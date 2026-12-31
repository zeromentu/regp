#include "../Game.h"
#include "funcs.h"

typedef int code(...);

// Extern globals used by this function
extern int *DAT_0062df08;
extern int DAT_0062e0a4;

// FUNCTION: STUNTGP_D3D 0x00460220
unsigned int FUN_00460220(void)
{
    (**(code **)(*DAT_0062df08 + 0x24))(DAT_0062df08, &DAT_0062e0a4);
    return DAT_0062e0a4 & 1;
}
