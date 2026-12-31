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

// Extern globals used by this function
extern int DAT_005723d4;
extern int DAT_0061c368;
extern int DAT_0061c378;
extern int DAT_0061c3a0;

// Forward declarations for callees
void __fastcall FUN_00423070(int param_1);

// FUNCTION: STUNTGP_D3D 0x004230b0
undefined4 __fastcall FUN_004230b0(undefined4 *param_1)



{

  HDC hdc;

  uint uVar1;

  int iVar2;

  undefined4 uVar3;

  

  uVar3 = 0;

  hdc = GetDC((HWND)0x0);

  uVar1 = GetDeviceCaps(hdc,0x26);

  if ((uVar1 & 0x100) != 0) {

    GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&DAT_005723d4);

    FUN_00423070(0);

    iVar2 = (**(code **)(int)(*(float *)DAT_0061c378 + 0x14))(DAT_0061c378,0xc,&DAT_005723d4,param_1,0);

    uVar3 = 0;

    if (iVar2 == 0) {

      uVar3 = *param_1;

      (**(code **)(int)(*(float *)DAT_0061c368 + 0x7c))(DAT_0061c368,uVar3);

      uVar3 = (**(code **)(int)(*(float *)DAT_0061c3a0 + 0x7c))(DAT_0061c3a0,uVar3);

    }

  }

  ReleaseDC((HWND)0x0,hdc);

  return uVar3;

}
