#define WIN32_LEAN_AND_MEAN

#include <cstdio>
#include <windows.h>

#include "../globals.h"
#include "Engine_Memory.h"
#include "io_wad.h"

void Script_BeginSection(void *data, char *name);
void Script_ParseGameSettings(void *data);
void Script_ParseGameConfig();
