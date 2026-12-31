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
void FUN_0042bf00(void);
undefined4 FUN_00431510(void);
void __fastcall FUN_0044e4b0(int param_1);
undefined4 __fastcall FUN_0044e9c0(int *param_1);

// FUNCTION: STUNTGP_D3D 0x0044ea10
void FUN_0044ea10(void)



{

  int iVar1;

  

  iVar1 = FUN_0044e9c0(0);

  if (iVar1 == 0) {

    iVar1 = FUN_0044e9c0(0);

    if (iVar1 == 0) {

      iVar1 = FUN_00431510();

      if (iVar1 == 1) {

        FUN_0042bf00();

        return;

      }

    }

  }

  FUN_0044e4b0(0);

  return;

}
