#include "../Game.h"
#include "../Engine_Memory.h"
#include "../io_wad.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
unsigned int FUN_0046280c(unsigned char *param_1, int *param_2, int *param_3, int param_4);
unsigned int *FUN_00462890(unsigned int *param_1, char *param_2);
void __fastcall FUN_00434980(int param_1);
void __fastcall FUN_00434a40(int param_1);

// s__ struct instances (located inside g_4722d8)
int *s_cam = &g_4722d8[512];             // s__s_Config_Cams__s_cam_00472ad8
char *s_CAMERA = (char *)&g_4722d8[518]; // s__CAMERA_____00472af0
char *s_Position = (char *)&g_4722d8[525]; // s__Position_____00472b0c
char *s_OFP = (char *)&g_4722d8[532];   // s__OFP_____00472b28
char *s_UP = (char *)&g_4722d8[538];    // s__UP_____00472b40
char *s_Twist = (char *)&g_4722d8[550]; // s_Twist_00472b70

// FUNCTION: STUNTGP_D3D 0x401f00
void FUN_00401f00(void)
{
    int iVar2;
    int *puVar3;
    unsigned char local_8c[128];
    void *iVar1;
    int local_c;
    int local_8;

    if (g_612be8 != 1) {
        g_499f90 = 0;
        puVar3 = (int *)g_4722d8;
        for (iVar2 = 0x200; iVar2 != 0; iVar2 = iVar2 - 1) {
            *puVar3 = 0;
            puVar3 = (int *)((char *)puVar3 + 4);
        }
        return;
    }
    FUN_0046280c(local_8c, s_cam, (int *)g_GameDirectory, 0);
    iVar2 = size_of_file((char *)local_8c);
    if (iVar2 == 0) {
        FUN_401e50();
        return;
    }
    iVar1 = Mem_Alloc((size_t)(iVar2 + 0x20), MEM_NORMAL);
    local_c = (int)iVar1;
    bload((char *)local_8c, (char *)local_8c, local_c);
    FUN_00462890((unsigned int *)iVar1, s_CAMERA);
    FUN_00434a40((int)(&g_499f90));
    local_8 = 0;
    if (0 < g_499f90) {
        puVar3 = (int *)g_4722d8 + 1;
        do {
            FUN_00462890((unsigned int *)iVar1, s_Position);
            puVar3[-1] = 0;
            *puVar3 = 0;
            puVar3[1] = 0;
            FUN_00434980((int)(puVar3 - 1));
            FUN_00434980((int)puVar3);
            FUN_00434980((int)(puVar3 + 1));
            FUN_00462890((unsigned int *)iVar1, s_OFP);
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3[5] = 0;
            FUN_00434980((int)(puVar3 + 3));
            FUN_00434980((int)(puVar3 + 4));
            FUN_00434980((int)(puVar3 + 5));
            FUN_00462890((unsigned int *)iVar1, s_UP);
            puVar3[7] = 0;
            puVar3[8] = 0;
            puVar3[9] = 0;
            FUN_00434980((int)(puVar3 + 7));
            FUN_00434980((int)(puVar3 + 8));
            FUN_00434980((int)(puVar3 + 9));
            FUN_00434980((int)(puVar3 + 0xb));
            FUN_00434a40((int)(puVar3 + 0xc));
            FUN_00434980((int)(puVar3 + 0xd));
            iVar1 = FUN_00462890((unsigned int *)iVar1, s_Twist);
            local_8 = local_8 + 1;
            puVar3 = puVar3 + 0x10;
        } while (local_8 < g_499f90);
    }
    Mem_Free(iVar1);
    g_499f94 = 0;
    return;
}
