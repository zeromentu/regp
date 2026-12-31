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
extern int DAT_004d5cb8;
extern int DAT_00570ac0;
extern int DAT_00570ac4;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x0041a000
void FUN_0041a000(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  undefined4 local_3c;

  undefined4 local_2c;

  undefined4 local_1c;

  

  fVar1 = (float)(int)*(char *)(DAT_004d5cb8 + 0x29) * 0.007874016;

  fVar2 = (float)(int)*(char *)(DAT_004d5cb8 + 0x2a) * 0.007874016;

  fVar3 = (float)(int)*(char *)(DAT_004d5cb8 + 0x2b) * 0.007874016;

  fVar4 = (float)(int)*(char *)(DAT_004d5cb8 + 0x26) * 0.007874016;

  fVar5 = (float)(int)*(char *)(DAT_004d5cb8 + 0x27) * 0.007874016;

  fVar6 = (float)(int)*(char *)(DAT_004d5cb8 + 0x28) * 0.007874016;

  fVar1 = ((float)(int)*(char *)(DAT_00570ac4 + 0x29) * 0.007874016 - fVar1) *

          *(float *)(DAT_00570ac0 + 8) + fVar1;

  fVar2 = *(float *)(DAT_00570ac0 + 8) *

          ((float)(int)*(char *)(DAT_00570ac4 + 0x2a) * 0.007874016 - fVar2) + fVar2;

  fVar3 = *(float *)(DAT_00570ac0 + 8) *

          ((float)(int)*(char *)(DAT_00570ac4 + 0x2b) * 0.007874016 - fVar3) + fVar3;

  fVar4 = ((float)(int)*(char *)(DAT_00570ac4 + 0x26) * 0.007874016 - fVar4) *

          *(float *)(DAT_00570ac0 + 8) + fVar4;

  fVar5 = *(float *)(DAT_00570ac0 + 8) *

          ((float)(int)*(char *)(DAT_00570ac4 + 0x27) * 0.007874016 - fVar5) + fVar5;

  fVar6 = *(float *)(DAT_00570ac0 + 8) *

          ((float)(int)*(char *)(DAT_00570ac4 + 0x28) * 0.007874016 - fVar6) + fVar6;

  FUN_0044ed40(0);

  FUN_0044ed40(0);

  FUN_0044ed40(0);

  iVar7 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x1cbc) = fVar5 * fVar3 - fVar6 * fVar2;

  *(float *)(iVar7 + 0x1cc0) = fVar6 * fVar1 - fVar4 * fVar3;

  *(float *)(iVar7 + 0x1cc4) = fVar4 * fVar2 - fVar5 * fVar1;

  *(undefined4 *)(iVar7 + 0x1cc8) = local_3c;

  *(float *)(iVar7 + 0x1ccc) = fVar1;

  *(float *)(iVar7 + 0x1cd0) = fVar2;

  *(float *)(iVar7 + 0x1cd4) = fVar3;

  *(undefined4 *)(iVar7 + 0x1cd8) = local_1c;

  *(float *)(iVar7 + 0x1cdc) = fVar4;

  *(float *)(iVar7 + 0x1ce0) = fVar5;

  *(float *)(iVar7 + 0x1ce4) = fVar6;

  *(undefined4 *)(iVar7 + 0x1ce8) = local_2c;

  return;

}
