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

// Forward declarations for callees
undefined1 __fastcall FUN_0043b3b0(int param_1);
uint __fastcall FUN_0043b3f0(undefined4 param_1,uint param_2);
int FUN_0043d9b0(void);

// FUNCTION: STUNTGP_D3D 0x0043bb00
int __fastcall FUN_0043bb00(byte param_1,int param_2)



{

  byte bVar1;

  int iVar2;

  int iVar3;

  

  if (param_2 != 0) {

    iVar2 = FUN_0043b3b0(0);

    if (iVar2 == 0) {

      return 0;

    }

  }

  iVar2 = FUN_0043b3f0(0, 0);

  iVar3 = (1 << (param_1 & 0x1f)) / 2;

  if (iVar2 == iVar3) {

    return 0;

  }

  if (iVar2 - iVar3 < 0) {

    bVar1 = FUN_0043d9b0();

    return (-1 << (bVar1 & 0x1f)) / 2;

  }

  bVar1 = FUN_0043d9b0();

  return (1 << (bVar1 & 0x1f)) / 2;

}
