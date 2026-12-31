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
extern int DAT_00571328;

// Forward declarations for callees
void __fastcall FUN_00412940(int param_1);
void __fastcall FUN_004289a0(int param_1,float *param_2,undefined4 param_3,uint *param_4);
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00412b10
void __fastcall FUN_00412b10(int param_1,undefined4 param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  uint uVar8;

  int iVar9;

  uint uVar10;

  int iVar11;

  int iVar12;

  undefined4 local_8;

  

  iVar9 = DAT_00571328;

  FUN_004289a0(param_2,(float *)((int *)(param_1 + 0x24a4)), 0, 0);

  iVar7 = *(int *)(param_1 + 0x24a4);

  uVar8 = *(uint *)(iVar9 + 8);

  uVar10 = (uint)(iVar7 * 100) / uVar8;

  *(uint *)(param_1 + 0x23ac) = uVar10;

  *(uint *)(param_1 + 0x23a8) = uVar10 - 1;

  *(float *)(param_1 + 0x23b0) = (float)(int)uVar10;

  iVar11 = iVar7 * 0x10;

  iVar12 = ((iVar7 + 1U) % uVar8) * 0x10;

  fVar1 = *(float *)(*(int *)(iVar9 + 4) + iVar12);

  fVar2 = *(float *)(iVar11 + *(int *)(iVar9 + 4));

  fVar3 = *(float *)(*(int *)(iVar9 + 4) + 4 + iVar12);

  fVar4 = *(float *)(iVar11 + 4 + *(int *)(iVar9 + 4));

  fVar5 = *(float *)(*(int *)(iVar9 + 4) + 8 + iVar12);

  fVar6 = *(float *)(iVar11 + 8 + *(int *)(iVar9 + 4));

  FUN_0044ed40(0);

  *(int *)(param_1 + 0x2644) = iVar7;

  *(int *)(param_1 + 0x264c) = iVar7;

  *(int *)(param_1 + 0x2654) = iVar7;

  *(float *)(param_1 + 0x24c0) = fVar1 - fVar2;

  *(float *)(param_1 + 0x24c4) = fVar3 - fVar4;

  *(float *)(param_1 + 0x24c8) = fVar5 - fVar6;

  *(undefined4 *)(param_1 + 0x24cc) = local_8;

  FUN_00412940(0);

  return;

}
