#include "Engine_LevelScript.h"

// STUB: STUNTGP_D3D 0x42d2e0
void Script_ParseGameSettings(void *data)
{
    if (false)
    {
        (void)data;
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
    sprintf(path, "Game.cfg");
    if (size_of_file(path) == 0)
    {
        sprintf(path, "D:\\Game\\Game.cfg");
        if (size_of_file(path) == 0)
        {
            sprintf(path, "C:\\Game\\Game.cfg");
            size_of_file(path);
        }
    }
    int size = size_of_file(path);
    void *data = Mem_Alloc(size + 0x20, MEM_NORMAL);
    bload(path, (char *)data, size);
    Script_BeginSection(data, "ClogMeister");
    Script_ParseGameSettings(data);
    Mem_Free(data);
}
