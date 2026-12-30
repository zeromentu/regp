#include "../Game.h"
#include "funcs.h"

typedef void (__fastcall *__code)(int *);

// Extern global used by this function
extern int *DAT_005da1dc;

// FUNCTION: STUNTGP_D3D 0x4320a0
void FUN_004320a0(void)
{
    if (DAT_005da1dc != (int *)0x0) {
        ((__code)(*(*(int **)DAT_005da1dc + 8)))(DAT_005da1dc);
        DAT_005da1dc = (int *)0x0;
    }
    return;
}
