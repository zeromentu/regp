#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x4722d0
extern void *g_4722d0;

// Protótipos de funções chamadas que não estão em funcs.h
int FUN_00403800(void);
void FUN_004028f0(void);
void FUN_00403770(void);
void FUN_004038c0(void);
void FUN_0040d200(void);
void FUN_004028d0(void);
void FUN_0040d280(void);
void FUN_00402ab0(float param_1);

// FUNCTION: STUNTGP_D3D 0x4039b0
void FUN_004039b0(void)
{
    int iVar1;
    int iVar2;
    int *piVar3;

    iVar1 = *(int *)((char *)g_4722d0 + 0xac);
    switch (*(unsigned int *)((char *)g_4722d0 + 4)) {
        case 10:
            iVar2 = FUN_00403800();
            piVar3 = (int *)((char *)g_4722d0 + 0x1cc);
            if (iVar2 != *piVar3) {
                *(int *)(iVar1 + 0x22dc) = 0;
                *(int *)(iVar1 + 0x22e0) = 0;
                *(int *)(iVar1 + 0x22e4) = 0;
                FUN_004028f0();
                piVar3 = (int *)((char *)g_4722d0 + 0x1cc);
                *piVar3 = iVar2;
            }
            if (*(int *)(*piVar3 + 0x34) != 3) {
                FUN_00403770();
            }
            FUN_004038c0();
            return;
        case 0xb:
            if (*(int *)((char *)g_4722d0 + 0x1d4) == 1) {
                *(int *)((char *)g_4722d0 + 0x1d4) = 0;
                FUN_0040d200();
                FUN_004028d0();
                return;
            }
            break;
        case 0xc:
            if (*(int *)((char *)g_4722d0 + 0x1d4) == 1) {
                *(int *)((char *)g_4722d0 + 0x1d4) = 0;
                FUN_0040d280();
                *(int *)(iVar1 + 0x22ec) = 0x40c00000;
                *(int *)(iVar1 + 0x22f0) = 0x43480000;
                *(int *)(iVar1 + 0x22f4) = 0;
                *(int *)(iVar1 + 0x22fc) = 0x44a8c000;
                FUN_00402ab0(1.5f);
                FUN_004028d0();
                return;
            }
            break;
        case 0xd:
            if (*(int *)((char *)g_4722d0 + 0x1d4) == 1) {
                *(int *)((char *)g_4722d0 + 0x1d4) = 0;
                FUN_0040d280();
                *(int *)(iVar1 + 0x22ec) = 0x41a00000;
                *(int *)(iVar1 + 0x22f0) = 0x43820000;
                *(int *)(iVar1 + 0x22f4) = 0;
                *(int *)(iVar1 + 0x22fc) = 0x44fa0000;
                FUN_004028d0();
                return;
            }
            break;
        case 0xe:
            if (*(int *)((char *)g_4722d0 + 0x1d4) == 1) {
                *(int *)((char *)g_4722d0 + 0x1d4) = 0;
                FUN_0040d280();
                *(int *)(iVar1 + 0x22ec) = 0x41f00000;
                *(int *)(iVar1 + 0x22f0) = 0x42340000;
                *(int *)(iVar1 + 0x22f4) = 0;
                *(int *)(iVar1 + 0x22fc) = 0x44fa0000;
                FUN_004028d0();
                return;
            }
            break;
        case 0xf:
            if (*(int *)((char *)g_4722d0 + 0x1d4) == 1) {
                *(int *)((char *)g_4722d0 + 0x1d4) = 0;
                FUN_0040d280();
                FUN_004028d0();
                return;
            }
            break;
        case 0x10:
            if (*(int *)((char *)g_4722d0 + 0x1d4) == 1) {
                *(int *)((char *)g_4722d0 + 0x1d4) = 0;
                FUN_004028d0();
            }
            break;
    }
    return;
}
