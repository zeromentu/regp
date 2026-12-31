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
extern int DAT_00482670;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_00417b50(undefined4 *param_1,float *param_2,float param_3);

// FUNCTION: STUNTGP_D3D 0x00417ca0
void FUN_00417ca0(void)



{

  int iVar1;

  float *pfVar2;

  int iVar3;

  uint uVar4;

  float10 fVar5;

  float10 extraout_ST0;

  

  iVar1 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x1fd8) == 1) || (*(float *)(DAT_004d5bb8 + 0x1cf0) < 10.0)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x761c) = 0;

    return;

  }

  uVar4 = 0;

  pfVar2 = (float *)(DAT_004d5bb8 + 0x2060);

  iVar3 = 4;

  fVar5 = (float10)0.0;

  do {

    if ((pfVar2[-2] == 1.4013e-45) &&

       (DAT_00482670 * *(float *)(DAT_004d5bb8 + 0x2618) * 3.0 < *pfVar2)) {

      uVar4 = uVar4 + 1;

    }

    fVar5 = fVar5 + (float10)*pfVar2;

    pfVar2 = pfVar2 + 0x26;

    iVar3 = iVar3 + -1;

  } while (iVar3 != 0);

  if (1 < uVar4) {

    uVar4 = __ftol(0);

    if (8 < uVar4) {

      uVar4 = 8;

    }

    fVar5 = extraout_ST0;

    if (*(int *)(iVar1 + 0x761c) < 0xf) {

      *(uint *)(iVar1 + 0x761c) = *(int *)(iVar1 + 0x761c) + uVar4;

    }

  }

  if (*(int *)(iVar1 + 0x761c) < 1) {

    return;

  }

  iVar3 = 2;

  *(int *)(iVar1 + 0x761c) = *(int *)(iVar1 + 0x761c) + -1;

  do {

    FUN_00417b50((unsigned int *)(int)((float)(fVar5 * (float10)0.25)), 0, 0);

    iVar1 = DAT_004d5bb8;

    iVar3 = iVar3 + -1;

  } while (iVar3 != 0);

  *(undefined4 *)(DAT_004d5bb8 + 0x2354) = 1;

  *(float *)(iVar1 + 0x235c) = (float)(fVar5 * (float10)0.25);

  return;

}
