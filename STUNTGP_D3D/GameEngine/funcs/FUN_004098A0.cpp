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
extern int DAT_0049a1dc;
extern int DAT_0049a1f4;
extern int DAT_004d5bb8;

// Forward declarations for callees
void FUN_00408cb0(float param_1);
void FUN_00408d10(float param_1);
void FUN_00408dc0(float param_1);
void __fastcall FUN_00410b00(undefined4 param_1);
void __fastcall FUN_00415ac0(undefined4 *param_1,float *param_2,float param_3);
int __fastcall FUN_0041d270(int param_1,int param_2);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004098a0
void FUN_004098a0(void)



{

  undefined4 uVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  int iVar9;

  int iVar10;

  float local_c;

  

  iVar10 = DAT_004d5bb8;

  iVar9 = DAT_0049a1f4;

  fVar2 = *(float *)(DAT_004d5bb8 + 0x7270) - *(float *)(DAT_0049a1f4 + 0x7270);

  fVar3 = *(float *)(DAT_004d5bb8 + 0x7274) - *(float *)(DAT_0049a1f4 + 0x7274);

  fVar4 = *(float *)(DAT_004d5bb8 + 0x7278) - *(float *)(DAT_0049a1f4 + 0x7278);

  FUN_0044eda0(0, 0);

  fVar5 = (*(float *)(iVar9 + 0x72a0) - *(float *)(iVar10 + 0x72a0)) * fVar2 +

          (*(float *)(iVar9 + 0x72a4) - *(float *)(iVar10 + 0x72a4)) * fVar3 +

          (*(float *)(iVar9 + 0x72a8) - *(float *)(iVar10 + 0x72a8)) * fVar4;

  fVar6 = 1.0 / (*(float *)(iVar9 + 0x72b0) + *(float *)(iVar10 + 0x72b0));

  fVar7 = (300.0 - local_c) * 0.0033333334;

  fVar8 = fVar7 * *(float *)(iVar9 + 0x72b0) * fVar6 * 25.0;

  *(float *)(iVar10 + 0x72a0) = fVar8 * fVar2 + *(float *)(iVar10 + 0x72a0);

  *(float *)(iVar10 + 0x72a4) = fVar8 * fVar3 * 0.5 + *(float *)(iVar10 + 0x72a4);

  *(float *)(iVar10 + 0x72a8) = fVar8 * fVar4 + *(float *)(iVar10 + 0x72a8);

  fVar6 = fVar7 * fVar6 * *(float *)(iVar10 + 0x72b0) * -25.0;

  *(float *)(iVar9 + 0x72a0) = fVar6 * fVar2 + *(float *)(iVar9 + 0x72a0);

  *(float *)(iVar9 + 0x72a4) = fVar6 * fVar3 * 0.5 + *(float *)(iVar9 + 0x72a4);

  uVar1 = *(undefined4 *)(iVar10 + 0x72a0);

  *(float *)(iVar9 + 0x72a8) = fVar6 * fVar4 + *(float *)(iVar9 + 0x72a8);

  *(undefined4 *)(iVar10 + 0x1c8c) = uVar1;

  *(undefined4 *)(iVar10 + 0x1c90) = *(undefined4 *)(iVar10 + 0x72a4);

  *(undefined4 *)(iVar10 + 0x1c94) = *(undefined4 *)(iVar10 + 0x72a8);

  *(undefined4 *)(iVar10 + 0x1c98) = *(undefined4 *)(iVar10 + 0x72ac);

  *(undefined4 *)(iVar9 + 0x1c8c) = *(undefined4 *)(iVar9 + 0x72a0);

  *(undefined4 *)(iVar9 + 0x1c90) = *(undefined4 *)(iVar9 + 0x72a4);

  *(undefined4 *)(iVar9 + 0x1c94) = *(undefined4 *)(iVar9 + 0x72a8);

  *(undefined4 *)(iVar9 + 0x1c98) = *(undefined4 *)(iVar9 + 0x72ac);

  if (5.0 < ABS(fVar5)) {

    FUN_00415ac0((unsigned int *)(int)(fVar5), 0, 0);

    FUN_00415ac0((unsigned int *)(int)(fVar5), 0, 0);

  }

  *(float *)(DAT_004d5bb8 + 0x2364) = (ABS(fVar5 * 8.0) + *(float *)(DAT_004d5bb8 + 0x2364)) * 0.5;

  FUN_00408d10(fVar5);

  FUN_00408dc0(fVar5);

  if (DAT_0049a1dc < -DAT_00482670) {

    FUN_00408cb0(fVar5);

  }

  FUN_0041d270(0, 0);

  FUN_00410b00(0);

  *(undefined4 *)(DAT_004d5bb8 + 0x2670) = 0x3c;

  return;

}
