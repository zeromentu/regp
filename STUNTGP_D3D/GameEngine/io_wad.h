#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "../globals.h"

void WAD_SplitFileName(char *path, char *dir, char *filename);
int WAD_CacheNewWadFile(char *wadName);
int bload(char *path, char *buffer, int maxSize);
int size_of_file(char *path);
int WAD_FindFile(unsigned char *wad, char *filename, unsigned int *size);
void WAD_FlushWadCache();
void tolower(char *out, char *in);
// int WAD_PrintDir(uchar *param_1);
