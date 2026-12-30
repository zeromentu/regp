#include "../Game.h"
#include "funcs.h"
#include <string.h>

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_00404310(int param_1);
void __fastcall FUN_00402580(void);

// FUNCTION: STUNTGP_D3D 0x4025d0
void FUN_004025d0(void)
{
    int *puVar2;
    int *local_8;
    int mode;

    puVar2 = (int *)0x498994;
    local_8 = (int *)0x4a191c;
    do {
        *(int **)0x4722d0 = puVar2;
        memcpy(puVar2, (void *)0x498248, 0x1d3 * 4);
        puVar2[0] = 0;
        puVar2[0x2b] = (int)local_8;
        FUN_00404310((int)local_8);
        puVar2 = (int *)((char *)puVar2 + 0x74c);
        local_8 = (int *)((char *)local_8 + 0x7724);
    } while ((int)local_8 < 0x4b7e88);

    mode = *(int *)0x576be0;
    if (mode == 2 || mode == 1) {
        if (*(int *)(*(int *)0x498a40 + 0x1ba8) == 1) {
            *(int *)0x498994 = 1;
        }
    } else if (mode == 3) {
        if (*(int *)(*(int *)0x498a40 + 0x1ba8) == 1) {
            *(int *)0x498994 = 1;
        }
        if (*(int *)(*(int *)0x49918c + 0x1ba8) == 1) {
            *(int *)0x4990e0 = 1;
        }
    } else if (mode == 4) {
        if (*(int *)(*(int *)0x498a40 + 0x1ba8) == 1) {
            *(int *)0x498994 = 1;
        }
        if (*(int *)(*(int *)0x49918c + 0x1ba8) == 1) {
            *(int *)0x4990e0 = 1;
        }
        if (*(int *)(*(int *)0x4998d8 + 0x1ba8) == 1) {
            *(int *)0x49982c = 1;
        }
    }
    FUN_00402580();
    return;
}
