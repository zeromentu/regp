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
void __fastcall FUN_0041ee10(int param_1,float *param_2,float param_3);
int FUN_0041ef90(int, int, int, int, int);
void __fastcall FUN_00425830(undefined4 *param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0041ef90
void __fastcall

FUN_0041ef90(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)



{

  uint uVar1;

  uint local_60;

  

  if (*(int *)(param_1 + 0xec) == 1) {

    FUN_0041ee10(param_4,(float *)(param_5), 0);

  }

  uVar1 = 0;

  local_60 = 0;

  if (*(int *)(param_1 + 0xc) != 0) {

    while( true ) {

      __ftol(0);

      local_60 = local_60 + *(int *)(param_1 + 8);

      if (param_3 <= local_60) break;

      param_2 = param_2 - *(int *)(param_1 + 8);

      if (param_2 < 0) {

        param_2 = param_2 + *(int *)(param_1 + 4);

      }

      if (uVar1 == 0) {

        FUN_0044eda0(0, 0);

      }

      FUN_0044eda0(0, 0);

      FUN_00425830(0);

      uVar1 = uVar1 + 1;

      if (*(uint *)(param_1 + 0xc) <= uVar1) {

        return;

      }

    }

  }

  return;

}
