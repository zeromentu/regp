#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x5e379c
extern int DAT_005e379c;
// GLOBAL: STUNTGP_D3D 0x5e3c0c
extern int DAT_005e3c0c[4];

// FUNCTION: STUNTGP_D3D 0x456670
bool __fastcall FUN_00456670(int param_1)
{
    int i;
    int count;
    int *out;
    int *p;

    count = 0;
    out = DAT_005e3c0c;
    p = (int *)(param_1 + 0x4c);
    for (i = 1; i < 5; i++) {
        if (*p != 0) {
            *out = i;
            count++;
            out++;
        }
        p++;
    }
    DAT_005e379c = count;
    return count > 1;
}
