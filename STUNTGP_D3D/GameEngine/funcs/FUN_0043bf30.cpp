#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined1;

// Extern globals used by this function
extern unsigned char DAT_005df683;
extern unsigned char DAT_005df8db;
extern unsigned char DAT_005dfbff;
extern unsigned char DAT_005e0f8b;
extern unsigned char DAT_005e12c3;
extern unsigned char DAT_005e1313;
extern unsigned char DAT_005e1363;

// FUNCTION: STUNTGP_D3D 0x43bf30
void FUN_0043bf30(void)
{
    undefined1 *puVar1;
    undefined1 *puVar2;
    int iVar3;

    puVar1 = &DAT_005df683;
    do {
        puVar1[-8] = 0;
        *puVar1 = 0;
        puVar1[8] = 0;
        puVar1[0x10] = 0;
        puVar1 = puVar1 + 0x20;
    } while ((int)puVar1 < 0x5df8e3);
    puVar1 = &DAT_005df8db;
    do {
        *puVar1 = 0;
        puVar1 = puVar1 + 8;
    } while ((int)puVar1 < 0x5dfbfb);
    puVar1 = &DAT_005e1363;
    do {
        *puVar1 = 0;
        puVar1 = puVar1 + 8;
    } while ((int)puVar1 < 0x5e1683);
    puVar1 = &DAT_005dfbff;
    do {
        iVar3 = 10;
        puVar2 = puVar1;
        do {
            *puVar2 = 0;
            puVar2 = puVar2 + 8;
            iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        puVar1 = puVar1 + 0x54;
    } while ((int)puVar1 < 0x5e0433);
    puVar1 = &DAT_005e0f8b;
    do {
        puVar1[-8] = 0;
        *puVar1 = 0;
        puVar1[8] = 0;
        puVar1[0x10] = 0;
        puVar1 = puVar1 + 0x20;
    } while ((int)puVar1 < 0x5e12ab);
    puVar1 = &DAT_005e12c3;
    do {
        *puVar1 = 0;
        puVar1 = puVar1 + 8;
    } while ((int)puVar1 < 0x5e1313);
    puVar1 = &DAT_005e1313;
    do {
        *puVar1 = 0;
        puVar1 = puVar1 + 8;
    } while ((int)puVar1 < 0x5e1363);
    return;
}
