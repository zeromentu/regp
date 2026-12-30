#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;
typedef unsigned char undefined;

// Extern globals used by this function
extern int DAT_005da370;
extern unsigned char DAT_005da374;
extern int DAT_005df514;

// FUNCTION: STUNTGP_D3D 0x438550
undefined * __fastcall FUN_00438550(int param_1)
{
    int iVar2;
    undefined *puVar1;

    iVar2 = (param_1 + 3U & 0xfffffffc) + DAT_005da370;
    puVar1 = &DAT_005da374 + DAT_005da370;
    if (20000 < iVar2) {
        return (undefined *)0x0;
    }
    DAT_005da370 = iVar2;
    if (DAT_005df514 < iVar2) {
        DAT_005df514 = iVar2;
    }
    return puVar1;
}
