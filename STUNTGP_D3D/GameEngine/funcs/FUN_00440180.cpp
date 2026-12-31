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
int FUN_004401c0(void);
undefined * __fastcall FUN_004401e0(undefined4 param_1);
int FUN_00463aff(int);

// FUNCTION: STUNTGP_D3D 0x00440180
byte FUN_00440180(void)



{

  undefined4 uVar1;

  int iVar2;

  

  uVar1 =(unsigned int)( FUN_004401e0(0));

  iVar2 = FUN_004401c0();

  if (iVar2 == 0) {

    iVar2 = FUN_00463aff(uVar1);

    return (-1 < iVar2) - 1U & 8;

  }

  return 7;

}
