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
void __fastcall FUN_00405800(int param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0040ec00
void FUN_0040ec00(void)



{

  float fVar1;

  uint uVar2;

  int iVar3;

  

  iVar3 = DAT_004d5bb8;

  uVar2 = __ftol(0);

  if (0x7f < uVar2) {

    uVar2 = 0x7f;

  }

  fVar1 = *(float *)(iVar3 + 0xf84 + uVar2 * 4) * *(float *)(iVar3 + 0xf80);

  if (*(int *)(iVar3 + 0x2640) == 1) {

    FUN_00405800(0, 0);

    iVar3 = DAT_004d5bb8;

  }

  *(float *)(iVar3 + 0x2270) = *(float *)(iVar3 + 0x2270) - fVar1;

  fVar1 = *(float *)(iVar3 + 0x2570) -

          (fVar1 * *(float *)(iVar3 + 0x2574)) / *(float *)(iVar3 + 0xf78);

  *(float *)(iVar3 + 0x2570) = fVar1;

  if (fVar1 < 0.0) {

    *(undefined4 *)(iVar3 + 0x2570) = 0;

  }

  return;

}
