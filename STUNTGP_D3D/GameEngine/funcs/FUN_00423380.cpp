#include "../Game.h"
#include "funcs.h"
#include "../../common.h"

// FUNCTION: STUNTGP_D3D 0x423380
void __fastcall FUN_00423380(int param_1, int *param_2, int param_3, int param_4, int param_5, int param_6)
{
    int buf[25];
    int s1[4];
    int s2[4];
    int iVar1;

    buf[0] = 100;
    s1[0] = 0;
    s1[1] = 0;
    s1[2] = param_5;
    s1[3] = param_6;
    s2[0] = 0;
    s2[1] = 0;
    s2[2] = param_5;
    s2[3] = param_6;
    iVar1 = (**(int (***)(int *, int *, int, int *, int, int *))(*param_2 + 0x14))(
        param_2, s2, param_1, s1, 0x10, buf);
    if (iVar1 != 0) {
        exitError((LPCTSTR)0x477614);
    }
    return;
}
