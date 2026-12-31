#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern char g_62ddfc;
extern WPARAM g_61c374;
extern DWORD g_61c364;

// Protótipos de funções chamadas que não estão em funcs.h
BOOL __stdcall IsIconic(HWND param_1);
void __fastcall FUN_0044e4b0(int param_1);

// FUNCTION: STUNTGP_D3D 0x44e6d0
void FUN_0044e6d0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
{
    BOOL BVar1;

    if (param_2 < 6) {
        if (param_2 != 5) {
            if (param_2 == 2) {
                PostQuitMessage(0);
                DefWindowProcA(param_1, 2, param_3, param_4);
                return;
            }
            if (param_2 != 3) {
                DefWindowProcA(param_1, param_2, param_3, param_4);
                return;
            }
        }
        BVar1 = IsIconic(param_1);
        if (BVar1 == 0) {
            goto LAB_0044e77f;
        }
    }
    else {
        if (param_2 != 0x1c) {
            if ((param_2 == 0x102) && (g_62ddfc == '\0')) {
                g_62ddfc = (char)param_3;
                DefWindowProcA(param_1, 0x102, param_3, param_4);
                return;
            }
            goto LAB_0044e77f;
        }
        g_61c374 = param_3;
        if ((param_3 == 0) || (g_61c364 != 1)) {
            goto LAB_0044e77f;
        }
    }
    FUN_0044e4b0(1);
LAB_0044e77f:
    DefWindowProcA(param_1, param_2, param_3, param_4);

}
