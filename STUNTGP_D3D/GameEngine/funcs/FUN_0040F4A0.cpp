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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_00405860(int param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0040f4a0
void __fastcall FUN_0040f4a0(float *param_1,float *param_2)



{

  float fVar1;

  int iVar2;

  

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.6;

  fVar1 = fVar1 * fVar1 * *(float *)(DAT_004d5bb8 + 0x1fd0) * *(float *)(DAT_004d5bb8 + 0xcb4) *

          *(float *)(DAT_004d5bb8 + 0xcac) * 0.6128368;

  if (*(int *)(DAT_004d5bb8 + 0x2640) == 1) {

    FUN_00405860(0, 0);

  }

  iVar2 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x1f20) = fVar1;

  fVar1 = (fVar1 / *(float *)(iVar2 + 0x2618)) * 100.0 * 0.00027777778;

  *(float *)(iVar2 + 0x1f28) = *(float *)(iVar2 + 0x1f28) - fVar1;

  *param_1 = *param_1 - fVar1;

  *param_2 = *param_2 - fVar1;

  *(float *)(iVar2 + 0x1fe4) = *(float *)(iVar2 + 0x1fe4) - fVar1;

  *(float *)(iVar2 + 0x207c) = *(float *)(iVar2 + 0x207c) - fVar1;

  *(float *)(iVar2 + 0x2114) = *(float *)(iVar2 + 0x2114) - fVar1;

  *(float *)(iVar2 + 0x21ac) = *(float *)(iVar2 + 0x21ac) - fVar1;

  return;

}
