#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x00422700
HWND __fastcall FUN_00422700(undefined4 param_1,LPCSTR param_2,LPCSTR param_3)



{

  int nHeight;

  int nWidth;

  HWND pHVar1;

  HMENU hMenu;

  HINSTANCE extraout_var;

  HINSTANCE hInstance;

  LPVOID lpParam;

  

  lpParam = (LPVOID)0x0;

  hMenu = (HMENU)0x0;

  pHVar1 = (HWND)0x0;

  nHeight = GetSystemMetrics(0x11);

  hInstance = extraout_var;

  nWidth = GetSystemMetrics(0x10);

  pHVar1 = CreateWindowExA(0x40000,param_2,param_3,0x80000000,0,0,nWidth,nHeight,pHVar1,hMenu,

                           hInstance,lpParam);

  if (pHVar1 == (HWND)0x0) {

    return (HWND)0x0;

  }

  ShowWindow(pHVar1,1);

  UpdateWindow(pHVar1);

  return pHVar1;

}
