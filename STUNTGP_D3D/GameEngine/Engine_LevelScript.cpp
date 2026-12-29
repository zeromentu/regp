#include "Engine_LevelScript.h"

// FUNCTION: STUNTGP_D3D 0x460bc0
void FUN_460bc0(void)
{
    int x = g_489790;
    int a = g_62e0a8;
    int b = g_62e0f0;
    g_60d734 = a;
    g_62e0f8 = (unsigned int)(x * a * 0xff) / 10000;
    g_489798 = (unsigned int)(x * b * 0xff) / 10000;
    g_60d738 = b;
    g_48979c = g_489798;
}

// FUNCTION: STUNTGP_D3D 0x460c20
void FUN_460c20(unsigned int param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    if (param_4 > 0xac44)
    {
        param_4 = 0xac44;
    }
    else if (param_4 < 0x1588)
    {
        param_4 = 0x1588;
    }
    g_489794 = param_4;
    if (param_1 <= 0x64)
    {
        g_489790 = param_1;
    }
    if (param_2 <= 0x64)
    {
        g_489798 = param_2;
    }
    if (param_3 <= 0x64)
    {
        g_62e0f8 = param_3;
    }
    g_62e0f0 = g_489798;
    g_62e0a8 = g_62e0f8;
    FUN_460bc0();
}

// FUNCTION: STUNTGP_D3D 0x42c580
int FUN_42c580(char *data, char **out, char *name)
{
    char *found = strstr(data, name);
    if ((g_589624 != NULL) && ((found > g_589624) || (found == NULL)))
    {
        return 0;
    }
    // STRING: STUNTGP_D3D 0x4777f0
    char *p = strstr(found, "=");
    if (out != NULL)
    {
        while (*p != ' ')
        {
            p++;
        }
        *out = p;
    }
    return 1;
}

// FUNCTION: STUNTGP_D3D 0x42c5e0
void FUN_42c5e0(char *param_1, int *param_2, char *param_3)
{
    int *outNext = param_2;
    int iVar3;
    char *pcVar1;
    char cVar2;

    for (; ((cVar2 = *param_1, cVar2 == ' ') || (cVar2 == '\r')) || (cVar2 == '\n'); param_1 = param_1 + 1)
    {
    }
    cVar2 = *param_1;
    iVar3 = 0;
    if (cVar2 != ' ')
    {
        pcVar1 = param_1;
        do
        {
            if ((cVar2 == '\r') || (*pcVar1 == '\n'))
            {
                break;
            }
            pcVar1[(char *)param_3 - param_1] = *pcVar1;
            cVar2 = pcVar1[1];
            iVar3 = iVar3 + 1;
            pcVar1 = pcVar1 + 1;
        } while (cVar2 != ' ');
    }
    *((char *)(iVar3 + (int)param_3)) = 0;
    if (outNext != 0)
    {
        *outNext = (int)(param_1 + iVar3 + 1);
    }
}

// FUNCTION: STUNTGP_D3D 0x42c6a0
void FUN_42c6a0(char *line, char **outNext, int *outValue)
{
    while ((*line == ' ') || (*line == '\r') || (*line == '\n'))
    {
        line++;
    }
    *outValue = atoi(line);
    if (outNext != NULL)
    {
        int i = 0;
        char c = *line;
        while (c != ' ')
        {
            c = line[i + 1];
            i++;
        }
        *outNext = line + i + 1;
    }
}

// FUNCTION: STUNTGP_D3D 0x42d2e0
void Script_ParseGameSettings(void *data)
{
    char *line;
    int width;
    int height;
    int depth;
    int soundQuality;
    int musVolume;
    int sfxVolume;
    int masterVolume;
    char controlMethod[64];

    // STRING: STUNTGP_D3D 0x4779c8
    FUN_42c580((char *)data, NULL, "-GAMESETTINGS");
    // STRING: STUNTGP_D3D 0x4779d8
    g_589624 = strstr((char *)data, "-END");
    // STRING: STUNTGP_D3D 0x4779e0
    if (FUN_42c580((char *)data, &line, "GAMELOCATION") == 1)
    {
        FUN_42c5e0(line, NULL, g_61b640);
    }
    // STRING: STUNTGP_D3D 0x4779f0
    sprintf(g_GameDirectory, "%s\\", g_61b640);
    // STRING: STUNTGP_D3D 0x4779f4
    sprintf(g_GraphicsDirectory, "%s\\Graphics\\", g_61b640);
    // STRING: STUNTGP_D3D 0x477a04
    sprintf(g_SoundDirectory, "%s\\Sound", g_61b640);
    // STRING: STUNTGP_D3D 0x477a10
    if (FUN_42c580((char *)data, &line, "CONTROLMETHOD") == 1)
    {
        FUN_42c5e0(line, NULL, controlMethod);
        g_60f018 = 2;
        // STRING: STUNTGP_D3D 0x477a20
        if (_stricmp(controlMethod, "Steering_Analog") == 0)
        {
            g_60f018 = 0;
        }
        // STRING: STUNTGP_D3D 0x477a30
        else if (_stricmp(controlMethod, "Joystick_Analog") == 0)
        {
            g_60f018 = 1;
        }
        // STRING: STUNTGP_D3D 0x477a40
        else if (_stricmp(controlMethod, "Keyboard") == 0)
        {
            g_60f018 = 2;
        }
        // STRING: STUNTGP_D3D 0x477a4c
        else if (_stricmp(controlMethod, "Pad_Digital") == 0)
        {
            g_60f018 = 4;
        }
        // STRING: STUNTGP_D3D 0x477a58
        else if (_stricmp(controlMethod, "Pad_Analog") == 0)
        {
            g_60f018 = 3;
        }
    }
    // STRING: STUNTGP_D3D 0x477a64
    if (FUN_42c580((char *)data, &line, "DISPLAYRESWIDTH") == 1)
    {
        FUN_42c6a0(line, NULL, &width);
    }
    // STRING: STUNTGP_D3D 0x477a74
    if (FUN_42c580((char *)data, &line, "DISPLAYRESHEIGHT") == 1)
    {
        FUN_42c6a0(line, NULL, &height);
    }
    // STRING: STUNTGP_D3D 0x477a88
    if (FUN_42c580((char *)data, &line, "DISPLAYRESDEPTH") == 1)
    {
        FUN_42c6a0(line, NULL, &depth);
    }
    if ((width >= 0x140) && (width <= 0x800) && (height >= 0xc8) && (height <= 0x800))
    {
        g_DISPLAYRESHEIGHT = height;
        g_DISPLAYRESWIDTH = width;
        g_DISPLAYRESDEPTH = depth;
    }
    // STRING: STUNTGP_D3D 0x477a98
    FUN_42c580((char *)data, &line, "SOUNDQUALITY");
    FUN_42c6a0(line, NULL, &soundQuality);
    // STRING: STUNTGP_D3D 0x477aa8
    FUN_42c580((char *)data, &line, "MASTERVOLUME");
    FUN_42c6a0(line, NULL, &masterVolume);
    // STRING: STUNTGP_D3D 0x477ab8
    FUN_42c580((char *)data, &line, "SFXVOLUME");
    FUN_42c6a0(line, NULL, &sfxVolume);
    // STRING: STUNTGP_D3D 0x477ac4
    FUN_42c580((char *)data, &line, "MUSVOLUME");
    FUN_42c6a0(line, NULL, &musVolume);
    FUN_460c20(masterVolume, sfxVolume, musVolume, soundQuality);
    // STRING: STUNTGP_D3D 0x477ad0
    FUN_42c580((char *)data, &line, "LEVELSCRIPT");
    FUN_42c5e0(line, NULL, g_589604);
    g_60f2a0 = 0;
    g_60f2a4 = 1;
    g_60f2a8 = 0;
    // STRING: STUNTGP_D3D 0x477adc
    if (FUN_42c580((char *)data, &line, "D3D_DEVICEINDEX") == 1)
    {
        FUN_42c6a0(line, NULL, &g_60f2a0);
    }
    // STRING: STUNTGP_D3D 0x477aec
    if (FUN_42c580((char *)data, &line, "D3D_DRIVERINDEX") == 1)
    {
        FUN_42c6a0(line, NULL, &g_60f2a4);
    }
    // STRING: STUNTGP_D3D 0x477afc
    if (FUN_42c580((char *)data, &line, "D3D_UVFIX") == 1)
    {
        FUN_42c6a0(line, NULL, &g_60f2a8);
    }
    g_60f2ac = 0;
    // STRING: STUNTGP_D3D 0x477b08
    if (FUN_42c580((char *)data, &line, "DISABLE_FRAMERATE_CORRECTION") == 1)
    {
        FUN_42c6a0(line, NULL, &g_60f2ac);
    }
    g_60dfa0 = 0;
    // STRING: STUNTGP_D3D 0x477b28
    if (FUN_42c580((char *)data, &line, "DISPLAY_BOOT_GFX") == 1)
    {
        FUN_42c6a0(line, NULL, &g_60dfa0);
    }
}

// FUNCTION: STUNTGP_D3D 0x42d060
void Script_BeginSection(void *data, char *name)
{
    (void)data;
    (void)name;
}

// FUNCTION: STUNTGP_D3D 0x42d660
void Script_ParseGameConfig()
{
    char path[128];
    // STRING: STUNTGP_D3D 0x477b3c
    sprintf(path, "Game.cfg");
    if (size_of_file(path) == 0)
    {
        // STRING: STUNTGP_D3D 0x477b48
        sprintf(path, "D:\\Game\\Game.cfg");
        if (size_of_file(path) == 0)
        {
            // STRING: STUNTGP_D3D 0x477b5c
            sprintf(path, "C:\\Game\\Game.cfg");
            size_of_file(path);
        }
    }
    int size = size_of_file(path);
    void *data = Mem_Alloc(size + 0x20, MEM_NORMAL);
    bload(path, (char *)data, size);
    // STRING: STUNTGP_D3D 0x477b70
    Script_BeginSection(data, "ClogMeister");
    Script_ParseGameSettings(data);
    Mem_Free(data);
}
