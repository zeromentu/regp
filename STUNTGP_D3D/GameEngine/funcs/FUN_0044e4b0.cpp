#include "../Game.h"
#include "funcs.h"

typedef unsigned int uint;

// Extern globals used by this function
extern DWORD g_61c364;
extern void *g_61c368;
extern void *g_61c380;
extern HWND g_61c398;
extern int g_6244f4;

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_00422f30(void *param_1, int param_2, int param_3, int param_4);
void __cdecl FUN_0044e490(void);
BOOL __stdcall DrawMenuBar(HWND param_1);
BOOL __stdcall RedrawWindow(HWND param_1, const RECT *param_2, HRGN param_3, UINT param_4);
void __cdecl FUN_0044ea10(void);
void __cdecl FUN_004411c0(void);
void __cdecl FUN_004320c0(float param_1);

// FUNCTION: STUNTGP_D3D 0x44e4b0
void __fastcall FUN_0044e4b0(int param_1)
{
    uint local_14[4];

    if (param_1 == 1) {
        if (g_61c364 == 0) {
            g_61c364 = param_1;
            (**(void (__fastcall **)(void *, uint *))((int)g_61c368 + 0x38))(g_61c368, local_14);
            if ((local_14[0] & 0x200000) != 0) {
                FUN_00422f30(&g_61c3a0, 0x280, 0x1e0, 8);
            }
            (**(void (__fastcall **)(void *))((int)g_61c380 + 0x28))(g_61c380);
            DrawMenuBar(g_61c398);
            RedrawWindow(g_61c398, (const RECT *)0, (HRGN)0, 0x400);
            FUN_0044e490();
            return;
        }
    }
    else {
        g_61c364 = 0;
        FUN_0044ea10();
        FUN_004411c0();
        g_6244f4 = 0;
        FUN_004320c0(0x3f800000);
    }
    return;
}
