#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

extern int _DAT_0061c3a4;
extern int _DAT_0061c3b4;
extern int _DAT_0061c3c4;
extern int _DAT_0061c3a8;
extern int _DAT_0061c3b8;
extern int _DAT_0061c3c8;
extern int _DAT_0061c3ac;
extern int _DAT_0061c3bc;
extern int _DAT_0061c3cc;

// Stubs for callees
extern "C" void __fastcall FUN_0044fb00(unsigned int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x0044ec00
void __fastcall FUN_0044ec00(unsigned int param_1, float *param_2)
{
    int uVar4 = __ftol(0.0);
    int uVar5 = __ftol((double)uVar4);
    __ftol((double)uVar5);
    FUN_0044fb00((unsigned int)uVar5, (unsigned int)uVar4);
    float fVar1 = *param_2;
    float fVar2 = param_2[1];
    float fVar3 = param_2[2];
    *param_2 = _DAT_0061c3a4 * fVar1 + _DAT_0061c3b4 * fVar2 + _DAT_0061c3c4 * fVar3;
    param_2[1] = _DAT_0061c3a8 * fVar1 + _DAT_0061c3b8 * fVar2 + _DAT_0061c3c8 * fVar3;
    param_2[2] = _DAT_0061c3ac * fVar1 + _DAT_0061c3bc * fVar2 + _DAT_0061c3cc * fVar3;
    return;
}
