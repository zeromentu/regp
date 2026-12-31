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
extern int DAT_0061c5f0;
extern int DAT_0061c604;

// Forward declarations for callees
undefined4 __fastcall FUN_004255e0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00425830
void __fastcall FUN_00425830(undefined4 *param_1)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = (undefined4 *)(DAT_0061c604 * 0x110 + DAT_0061c5f0);

  for (iVar1 = 0x44; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = *param_1;

    param_1 = param_1 + 1;

    puVar2 = puVar2 + 1;

  }

  iVar1 = FUN_004255e0(0);

  if (iVar1 != 0) {

    DAT_0061c604 = DAT_0061c604 + 1;

  }

  return;

}
