#include "io_wad.h"

static int get_file_size(char *path);
static int read_file(char *path, void *buffer, int size);
int write_file(char *path, void *buffer, int size);
static void remove_double_backslashes(char *out, char *in);
static int skip_game_directory(char *in);
static int prefix_match(char *str, char *prefix);
static int string_equal(char *a, char *b);
static unsigned int hash_filename(char *name);

// Maps relative directories to the WAD archives stored in <g_GameDirectory>\wads
// GLOBAL: STUNTGP_D3D 0x4858b8
const char *g_WadDirectoryTable[][2] = {
    {"sound\\sfx", "sfx.wad"},
    {"graphics24\\overlays", "overlay.wad"},
    {"graphics24\\misc", "misc.wad"},
    {"graphics24\\trackset00", "tset00.wad"},
    {"graphics24\\trackset01", "tset01.wad"},
    {"graphics24\\trackset02", "tset02.wad"},
    {"graphics24\\trackset03", "tset03.wad"},
    {"graphics24\\trackset04", "tset04.wad"},
    {"graphics24\\trackset05", "tset05.wad"},
    {"graphics24\\trackset06", "tset06.wad"},
    {"graphics24\\cars\\misc", "carmisc.wad"},
    {"graphics24\\cars\\car1", "car01.wad"},
    {"graphics24\\cars\\car2", "car02.wad"},
    {"graphics24\\cars\\car3", "car03.wad"},
    {"graphics24\\cars\\car4", "car04.wad"},
    {"graphics24\\cars\\car5", "car05.wad"},
    {"graphics24\\cars\\car6", "car06.wad"},
    {"graphics24\\cars\\car7", "car07.wad"},
    {"graphics24\\cars\\car8", "car08.wad"},
    {"graphics24\\cars\\car9", "car09.wad"},
    {"graphics24\\cars\\car10", "car10.wad"},
    {"graphics24\\cars\\car11", "car11.wad"},
    {"graphics24\\cars\\car12", "car12.wad"},
    {"graphics24\\cars\\car13", "car13.wad"},
    {"graphics24\\cars\\car14", "car14.wad"},
    {"graphics24\\cars\\car15", "car15.wad"},
    {"graphics24\\cars\\car16", "car16.wad"},
    {"graphics24\\cars\\car17", "car17.wad"},
    {"graphics24\\cars\\car18", "car18.wad"},
    {"graphics24\\cars\\car19", "car19.wad"},
    {"graphics24\\cars\\car20", "car20.wad"},
    {"graphics24\\level1", "level1.wad"},
    {"graphics24\\level2", "level2.wad"},
    {"graphics24\\level3", "level3.wad"},
    {"graphics24\\level4", "level4.wad"},
    {"graphics24\\level5", "level5.wad"},
    {"graphics24\\level6", "level6.wad"},
    {"graphics24\\level7", "level7.wad"},
    {"graphics24\\level8", "level8.wad"},
    {"graphics24\\challenge3", "chall3.wad"},
    {"graphics24\\frontend\\dialog", "dialog.wad"},
    {"graphics24\\frontend\\tiles", "tiles.wad"},
    {"graphics24\\frontend\\logos", "logos.wad"},
    {"graphics24\\frontend\\icons", "icons.wad"},
    {"graphics24\\frontend\\pads\\pc", "pads_pc.wad"},
    {"graphics24\\frontend\\pads\\dc", "pads_dc.wad"},
    {"graphics24\\frontend\\pads\\ps", "pads_ps.wad"},
    {"graphics24\\frontend\\pages\\cars\\a", "p_carsa.wad"},
    {"graphics24\\frontend\\pages\\cars\\b", "p_carsb.wad"},
    {"graphics24\\frontend\\pages\\catalog", "p_catal.wad"},
    {"graphics24\\frontend\\pages\\sponsor", "p_spons.wad"},
    {"graphics24\\frontend\\pages\\title", "p_title.wad"},
    {"graphics24\\frontend\\pages\\tracks\\a", "p_tracka.wad"},
    {"graphics24\\frontend\\pages\\tracks\\b", "p_trackb.wad"},
    {"graphics24\\frontend\\pages\\language", "p_lang.wad"},
    {"graphics24\\frontend\\pages\\single\\arcade", "p_single.wad"},
    {"graphics24\\fonts", "fonts.wad"},
    {"graphics24\\boot", "boot.wad"},
    {"graphics24\\loading", "loading.wad"},
    {"setup", "setup.wad"},
    {"replays", "replays.wad"},
    {"config", "config.wad"},
    {"config\\cams", "config.wad"},
    {"config\\levels", "config.wad"},
    {"config\\vehicles", "config.wad"},
    {NULL, NULL},
};

// Lowercased file name used when looking up files inside WAD archives
// GLOBAL: STUNTGP_D3D 0x61b758
char g_WadLookupName[128];

// Name of the currently cached WAD archive
// GLOBAL: STUNTGP_D3D 0x61b858
char g_WadFileName[32];

// GLOBAL: STUNTGP_D3D 0x61b878
void *g_WadData = NULL;

// GLOBAL: STUNTGP_D3D 0x61b87c
int g_WadDataSize = 0;

// FUNCTION: STUNTGP_D3D 0x44af60
int get_file_size(char *path)
{
    FILE *file = fopen(path, "rb");
    if (file != NULL)
    {
        fseek(file, 0, SEEK_END);
        int size = ftell(file);
        fclose(file);
        return size;
    }
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x44afa0
int read_file(char *path, void *buffer, int size)
{
    FILE *file = fopen(path, "rb");
    if (file != NULL)
    {
        if (size <= 0)
        {
            size = 0x200000;
        }
        int read = fread(buffer, 1, size, file);
        fclose(file);
        return read;
    }
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x44aff0
int write_file(char *path, void *buffer, int size)
{
    FILE *file = fopen(path, "wb");
    if ((file != NULL) && (size > 0) && (size < 0xa00000))
    {
        int written = fwrite(buffer, 1, size, file);
        fclose(file);
        return written;
    }
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x44b050
void WAD_SplitFileName(char *in, char *dir, char *filename)
{
    char buffer[128];
    strcpy(buffer, in);
    char len = strlen(buffer) - 1;
    while ((buffer[len] != '\\') && (len > 0))
    {
        len--;
    }
    char *slash = &buffer[len];
    char next = len;
    while (buffer[next] == '\\')
    {
        next++;
    }
    char afterGameDir = skip_game_directory(buffer);
    remove_double_backslashes(filename, buffer + afterGameDir);
    if (len < 0)
    {
        *dir = '\0';
    }
    else
    {
        *slash = '\0';
        remove_double_backslashes(dir, buffer + afterGameDir);
    }
    tolower(filename, filename);
    tolower(dir, dir);
}

// FUNCTION: STUNTGP_D3D 0x44b140
void remove_double_backslashes(char *out, char *in)
{
    char c = *in;
    while (c != '\0')
    {
        if ((c == '\\') && (in[1] == '\\'))
        {
            in++;
        }
        c = *in;
        in++;
        *out = c;
        out++;
        c = *in;
    }
    *out = '\0';
}

// FUNCTION: STUNTGP_D3D 0x44b170
int skip_game_directory(char *in)
{
    int len = strlen(g_GameDirectory);
    while (in[len] == '\\')
    {
        len++;
    }
    return len;
}

// FUNCTION: STUNTGP_D3D 0x44b1a0
void WAD_FlushWadCache()
{
    if (g_WadData != NULL)
    {
        free(g_WadData);
        g_WadData = NULL;
        g_WadFileName[0] = '\0';
        g_WadDataSize = 0;
    }
}

// FUNCTION: STUNTGP_D3D 0x44b1d0
int WAD_CacheNewWadFile(char *wadName)
{
    char path[64];
    WAD_FlushWadCache();
    sprintf(path, "%s\\wads\\%s", g_GameDirectory, wadName);
    int size = get_file_size(path);
    if (size == 0)
    {
        return 0;
    }
    strcpy(g_WadFileName, wadName);
    g_WadData = malloc(size);
    g_WadDataSize = size;
    read_file(path, g_WadData, size);
    return 1;
}

// FUNCTION: STUNTGP_D3D 0x44b260
int bload(char *path, char *buffer, int maxSize)
{
    char dir[64];
    char filename[64];
    int dirLen;
    unsigned int fileSize;
    const char **bestMatch = NULL;
    const char **entry = &g_WadDirectoryTable[0][0];
    WAD_SplitFileName(path, dir, filename);
    dirLen = strlen(dir);
    while (*entry != NULL)
    {
        if (prefix_match(dir, (char *)entry[0]) == 0)
        {
            if (strlen(entry[0]) == dirLen)
            {
                bestMatch = entry;
                break;
            }
            if ((bestMatch == NULL) || (strlen(entry[0]) > strlen(bestMatch[0])))
            {
                bestMatch = entry;
            }
        }
        entry += 2;
    }
    if (bestMatch != NULL)
    {
        if (_stricmp(g_WadFileName, bestMatch[1]) != 0)
        {
            WAD_CacheNewWadFile((char *)bestMatch[1]);
        }
        if (g_WadData != NULL)
        {
            int offset = WAD_FindFile((unsigned char *)g_WadData, filename, &fileSize);
            if (offset != 0)
            {
                unsigned int copySize = maxSize;
                if (fileSize < copySize)
                {
                    copySize = fileSize;
                }
                memcpy(buffer, (char *)g_WadData + offset, copySize);
                return fileSize;
            }
        }
    }
    return read_file(path, buffer, maxSize);
}

// FUNCTION: STUNTGP_D3D 0x44b380
int prefix_match(char *str, char *prefix)
{
    while ((*str != '\0') && (*prefix != '\0'))
    {
        if (*str != *prefix)
        {
            return 1;
        }
        str++;
        prefix++;
    }
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x44b3b0
int size_of_file(char *path)
{
    char pathCopy[128];
    char filename[64];
    char dir[64];
    WAD_SplitFileName(path, dir, filename);
    const char **entry = &g_WadDirectoryTable[0][0];
    while (*entry != NULL)
    {
        if (_stricmp(dir, entry[0]) == 0)
        {
            if (_stricmp(g_WadFileName, entry[1]) != 0)
            {
                WAD_CacheNewWadFile((char *)entry[1]);
            }
            if (g_WadData != NULL)
            {
                unsigned int size;
                WAD_FindFile((unsigned char *)g_WadData, filename, &size);
                return size;
            }
            break;
        }
        entry += 2;
    }
    strcpy(pathCopy, path);
    return get_file_size(pathCopy);
}

// FUNCTION: STUNTGP_D3D 0x44b470
void tolower(char *out, char *in)
{
    char tmp;

    tmp = *in;
    while (tmp != '\0')
    {
        in++;
        if ((tmp >= 'A') && (tmp <= 'Z'))
        {
            tmp += ' ';
        }
        *out = tmp;
        out++;
        tmp = *in;
    }
    *out = '\0';
}

// FUNCTION: STUNTGP_D3D 0x44b4e0
int WAD_FindFile(unsigned char *wad, char *filename, unsigned int *size)
{
    *size = 0;
    if ((wad != NULL) && (wad[0] == 'D') && (wad[1] == 'I') && (wad[2] == 'R') && (wad[3] == 0x1a))
    {
        int dirOffset = *(int *)(wad + 8);
        tolower(g_WadLookupName, filename);
        unsigned int hash = hash_filename(g_WadLookupName);
        int entryOffset = *(int *)(wad + dirOffset + 4 + hash * 4);
        while (entryOffset != 0)
        {
            unsigned char *dir = wad + dirOffset;
            if (string_equal((char *)(dir + entryOffset + 0xc), g_WadLookupName))
            {
                *size = *(unsigned int *)(dir + entryOffset + 8);
                return *(int *)(dir + entryOffset + 4);
            }
            entryOffset = *(int *)(dir + entryOffset);
        }
    }
    return 0;
}

// FUNCTION: STUNTGP_D3D 0x44b570
int string_equal(char *a, char *b)
{
    while ((*a != '\0') && (*b != '\0') && (*a == *b))
    {
        a++;
        b++;
    }
    return *a == *b;
}

// FUNCTION: STUNTGP_D3D 0x44b5a0
unsigned int hash_filename(char *name)
{
    unsigned int hash = 0;
    while (*name != '\0')
    {
        hash = ((hash & 0x1ff) << 1) | ((hash >> 9) & 1);
        hash += (unsigned char)*name++;
        hash &= 0x3ff;
    }
    return hash;
}
