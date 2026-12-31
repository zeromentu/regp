#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined1;

// Extern globals used by this function
extern LPDIRECTDRAWPALETTE g_61c384;
extern HINSTANCE g_61c38c;
extern HWND g_61c398;

// String constants
extern char *s_AppMenu_00486474;
extern char *s_Stunt_GP_0048647c;
extern char *s_Stunt_GP_00486488;

// Forward declarations
void __fastcall FUN_0044e6d0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4);

// Protótipos de funções chamadas que não estão em funcs.h
HWND __stdcall FUN_00422700(const char *param_1);
void __cdecl FUN_004227e0(HWND param_1);
void __cdecl FUN_00422820(HWND param_1);
void __cdecl FUN_00422950(undefined1 *param_1, undefined1 *param_2);
void __cdecl FUN_004229e0(void);
void __fastcall FUN_00422f30(void *param_1, int param_2, int param_3, int param_4);
void __cdecl FUN_0044e870(void);
int __cdecl FUN_004230b0(void);

// FUNCTION: STUNTGP_D3D 0x44e890
bool __fastcall FUN_0044e890(HINSTANCE param_1, int param_2)
{
    ATOM AVar1;
    int iVar2;
    WNDCLASSA local_38;
    undefined1 local_c[4];
    undefined1 local_8[4];

    g_61c384 = NULL;
    g_61c38c = param_1;
    if (param_2 == 0) {
        local_38.style = 0x20;
        local_38.lpfnWndProc = (WNDPROC)((long)FUN_0044e6d0);
        local_38.cbClsExtra = 0;
        local_38.cbWndExtra = 0;
        local_38.hInstance = param_1;
        local_38.hIcon = LoadIconA(param_1, (LPCSTR)0x7f00);
        local_38.hCursor = (HCURSOR)0;
        local_38.hbrBackground = (HBRUSH)((long)GetStockObject(5));
        local_38.lpszMenuName = s_AppMenu_00486474;
        local_38.lpszClassName = s_Stunt_GP_0048647c;
        AVar1 = RegisterClassA(&local_38);
        if (AVar1 == 0) {
            return false;
        }
    }
    g_61c398 = FUN_00422700(s_Stunt_GP_00486488);
    if (g_61c398 == 0) {
        return false;
    }
    FUN_004227e0(g_61c398);
    FUN_00422820(g_61c398);
    FUN_00422950(local_c, local_8);
    FUN_004229e0();
    FUN_00422f30(&g_61c3a0, 0x280, 0x1e0, 8);
    FUN_0044e870();
    iVar2 = FUN_004230b0();
    return iVar2 == 0;
}
