#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;
typedef unsigned short undefined2;

// Extern globals used by this function
extern unsigned short DAT_004d5cc0;
extern unsigned int DAT_004a1460;

// FUNCTION: STUNTGP_D3D 0x4199a0
void FUN_004199a0(void)
{
    undefined2 *puVar1;
    undefined4 *puVar2;

    puVar1 = (undefined2 *)&DAT_004d5cc0;
    do {
        *puVar1 = 0;
        puVar1 = (undefined2 *)((int)puVar1 + 0xce80);
    } while ((int)puVar1 < 0x570ac0);
    puVar2 = (undefined4 *)&DAT_004a1460;
    do {
        *puVar2 = 0;
        puVar2 = (undefined4 *)((int)puVar2 + 0x1dc9);
    } while ((int)puVar2 < 0x4cdf38);
    return;
}
