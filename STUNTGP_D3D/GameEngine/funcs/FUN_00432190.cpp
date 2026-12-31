#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x432190
void __fastcall FUN_00432190(unsigned int param_1)
{
    int iVar1;
    unsigned int uVar2;
    int *obj;

    obj = *(int **)0x5da1c4;
    switch (param_1) {
    default:
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x1b, 0);
        uVar2 = 2;
        iVar1 = *obj;
        goto LAB_0043225b;
    case 0x48:
    case 0x50:
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x1b, 1);
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x13, 5);
        uVar2 = 6;
        iVar1 = *obj;
        break;
    case 0x58:
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x1b, 1);
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x13, 2);
        uVar2 = 2;
        iVar1 = *obj;
        break;
    case 0x60:
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x1b, 1);
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x13, 5);
        uVar2 = 2;
        iVar1 = *obj;
        break;
    case 0x70:
        (*(void (**)(int *, int, int))(*(int *)obj + 0x58))(obj, 0x1b, 1);
        uVar2 = 9;
        iVar1 = *obj;
LAB_0043225b:
        (*(void (**)(int *, int, unsigned int))(iVar1 + 0x58))(obj, 0x13, uVar2);
        uVar2 = 1;
        iVar1 = *obj;
    }
    (*(void (**)(int *, int, unsigned int))(iVar1 + 0x58))(obj, 0x14, uVar2);
    (*(void (**)(int *, int, int, int))(*(int *)obj + 0xa0))(obj, 0, 2, 2);
    return;
}
