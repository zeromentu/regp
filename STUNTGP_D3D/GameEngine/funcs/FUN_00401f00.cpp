#include "../Game.h"
#include "../Engine_Memory.h"
#include "../io_wad.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_0046280c(char *param_1, int *param_2, char *param_3, int param_4);
unsigned int *__cdecl FUN_00462890(unsigned int *param_1, char *param_2);
void __fastcall FUN_00434980(unsigned int *param_1, char *param_2, int *param_3);
void __fastcall FUN_00434a40(unsigned int *param_1, char *param_2, int *param_3);

// FUNCTION: STUNTGP_D3D 0x401f00
void FUN_00401f00(void)
{
    int iVar2;
    int *puVar3;
    unsigned char local_8c[128];
    void *base;
    unsigned int *parser;
    int local_8;
    int iVar3;

    if (g_612be8 != 1) {
        g_499f90 = 0;
        memset(g_4722d8, 0, 0x200 * 4);
        return;
    }
    FUN_0046280c((char *)local_8c, (int *)&g_4722d8[512], (char *)g_GameDirectory, *(int *)0x624460);
    iVar2 = size_of_file((char *)local_8c);
    if (iVar2 == 0) {
        FUN_401e50();
        return;
    }
    base = Mem_Alloc((size_t)(iVar2 + 0x20), MEM_NORMAL);
    bload((char *)local_8c, (char *)base, iVar2);
    parser = FUN_00462890((unsigned int *)base, (char *)&g_4722d8[518]);
    FUN_00434a40(parser, (char *)&g_4722d8[521], &g_499f90);
    local_8 = 0;
    if (0 < g_499f90) {
        puVar3 = (int *)&g_4722d8[1];
        do {
            parser = FUN_00462890(parser, (char *)&g_4722d8[525]);
            puVar3[-1] = 0;
            *puVar3 = 0;
            puVar3[1] = 0;
            FUN_00434980(parser, (char *)&g_4722d8[529], puVar3 - 1);
            FUN_00434980(parser, (char *)&g_4722d8[530], puVar3);
            FUN_00434980(parser, (char *)&g_4722d8[531], puVar3 + 1);
            parser = FUN_00462890(parser, (char *)&g_4722d8[532]);
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3[5] = 0;
            FUN_00434980(parser, (char *)&g_4722d8[535], puVar3 + 3);
            FUN_00434980(parser, (char *)&g_4722d8[536], puVar3 + 4);
            FUN_00434980(parser, (char *)&g_4722d8[537], puVar3 + 5);
            parser = FUN_00462890(parser, (char *)&g_4722d8[538]);
            puVar3[7] = 0;
            puVar3[8] = 0;
            puVar3[9] = 0;
            FUN_00434980(parser, (char *)&g_4722d8[540], puVar3 + 7);
            FUN_00434980(parser, (char *)&g_4722d8[541], puVar3 + 8);
            FUN_00434980(parser, (char *)&g_4722d8[542], puVar3 + 9);
            FUN_00434980(parser, (char *)&g_4722d8[543], puVar3 + 0xb);
            FUN_00434a40(parser, (char *)&g_4722d8[545], puVar3 + 0xc);
            FUN_00434980(parser, (char *)&g_4722d8[548], puVar3 + 0xd);
            parser = (unsigned int *)((char *)FUN_00462890(parser, (char *)&g_4722d8[550]) + 5);
            local_8 = local_8 + 1;
            puVar3 = puVar3 + 0x10;
        } while (local_8 < g_499f90);
    }
    Mem_Free(base);
    g_499f94 = 0;
    return;
}
