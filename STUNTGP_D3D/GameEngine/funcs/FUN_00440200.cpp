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
int __fastcall FUN_00440250(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x00440200
undefined4 __fastcall FUN_00440200(int *param_1)



{

  int iVar1;

  

  FUN_004401e0(0);

  *param_1 = 0;

  iVar1 = FUN_004401c0();

  if (iVar1 == 0) {

    return 1;

  }

  iVar1 = FUN_00440250(0);

  if (iVar1 < 0) {

    return 9;

  }

  *param_1 = 0x40000 - iVar1;

  return 0;

}
