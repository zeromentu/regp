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
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x004138a0
void FUN_004138a0(void)



{

  int iVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  int iVar4;

  int iVar5;

  undefined4 local_18;

  undefined4 local_8;

  

  iVar1 = *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48 +

                  *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x5c) * 4);

  uVar2 = *(undefined4 *)(DAT_004d5bb8 + 0x2894);

  FUN_0044ed40(0);

  uVar3 = *(undefined4 *)(DAT_004d5bb8 + 0x2890);

  FUN_0044ed40(0);

  iVar4 = *(int *)(iVar1 + 8);

  *(undefined4 *)(iVar4 + 0x30) = uVar2;

  *(undefined4 *)(iVar4 + 0x34) = 0x3f800000;

  *(undefined4 *)(iVar4 + 0x38) = 0;

  *(undefined4 *)(iVar4 + 0x3c) = local_8;

  *(undefined4 *)(iVar4 + 0x20) = 0;

  *(undefined4 *)(iVar4 + 0x24) = uVar3;

  *(undefined4 *)(iVar4 + 0x28) = 0x3f800000;

  *(undefined4 *)(iVar4 + 0x2c) = local_18;

  iVar5 = DAT_004d5bb8;

  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(DAT_004d5bb8 + 0x288c);

  iVar4 = *(int *)(iVar1 + 0x148);

  *(undefined4 *)(iVar4 + 0x30) = uVar2;

  *(undefined4 *)(iVar4 + 0x34) = 0x3f800000;

  *(undefined4 *)(iVar4 + 0x38) = 0;

  *(undefined4 *)(iVar4 + 0x3c) = local_8;

  *(undefined4 *)(iVar4 + 0x20) = 0;

  *(undefined4 *)(iVar4 + 0x24) = uVar3;

  *(undefined4 *)(iVar4 + 0x28) = 0x3f800000;

  *(undefined4 *)(iVar4 + 0x2c) = local_18;

  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 0x288c);

  if (*(int *)(iVar5 + 0x28a0) == 1) {

    iVar1 = *(int *)(iVar1 + 0x288);

    *(undefined4 *)(iVar1 + 0x30) = uVar2;

    *(undefined4 *)(iVar1 + 0x34) = 0x3f800000;

    *(undefined4 *)(iVar1 + 0x38) = 0;

    *(undefined4 *)(iVar1 + 0x3c) = local_8;

    *(undefined4 *)(iVar1 + 0x20) = 0;

    *(undefined4 *)(iVar1 + 0x24) = uVar3;

    *(undefined4 *)(iVar1 + 0x28) = 0x3f800000;

    *(undefined4 *)(iVar1 + 0x2c) = local_18;

    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar5 + 0x288c);

  }

  return;

}
