#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
int FUN_00466f49(void);

// FUNCTION: STUNTGP_D3D 0x0046bc7b
int FUN_0046bc7b(int param_1, unsigned int param_2)
{
    if (( (unsigned short)(param_2 >> 16) & 0x7ff0) == 0x7ff0) {
        int iVar1 = FUN_00466f49();
        if (iVar1 == 1) {
            return 0x200;
        }
        int iStack_8;
        if (iVar1 == 2) {
            iStack_8 = 4;
        } else if (iVar1 == 3) {
            iStack_8 = 2;
        } else {
            iStack_8 = 1;
        }
        return iStack_8;
    }
    if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0) || (param_1 != 0))) {
        return (-(int)((param_2 & 0x80000000) != 0) & 0xffffff90) + 0x80;
    }
    union { double d; struct { unsigned int lo, hi; } u; } v;
    v.u.lo = (unsigned int)param_1;
    v.u.hi = param_2;
    if (v.d == 0.0) {
        return (-(int)((param_2 & 0x80000000) != 0) & 0xffffffe0) + 0x40;
    }
    return (-(int)((param_2 & 0x80000000) != 0) & 0xffffff08) + 0x100;
}
