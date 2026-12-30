#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined1;

// Extern global used by this function
extern char DAT_005df568;

// FUNCTION: STUNTGP_D3D 0x437880
void FUN_00437880(int param_1)
{
    if (*(char *)((int)&DAT_005df568 + param_1) == '\0') {
        *(undefined1 *)((int)&DAT_005df568 + param_1) = 2;
    }
    return;
}
