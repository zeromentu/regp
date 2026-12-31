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
extern int DAT_0060dff0;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x004127e0
void __fastcall FUN_004127e0(int param_1,int param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  uint uVar7;

  int iVar8;

  undefined4 uVar9;

  uint uVar10;

  float *pfVar11;

  undefined4 local_c;

  int local_8;

  

  local_8 = 0;

  uVar10 = *(uint *)(param_2 + 0x24a4);

  while( true ) {

    uVar7 = *(uint *)(param_1 + 8);

    if ((int)uVar10 < 0) {

      uVar10 = uVar7 - -uVar10 % uVar7;

    }

    else {

      uVar10 = uVar10 % uVar7;

    }

    if (*(float *)(&DAT_0060dff0 + ((uVar10 * 0x7f) / uVar7) * 4) == 1.0) break;

    uVar10 = uVar10 + 1;

    local_8 = local_8 + 1;

  }

  iVar8 = *(int *)(param_1 + 4);

  pfVar11 = (float *)(uVar10 * 0x10 + iVar8);

  *(int *)(param_2 + 0x24a4) = *(int *)(param_2 + 0x24a4) + local_8;

  *(float *)(param_2 + 0x24b0) = *pfVar11;

  *(float *)(param_2 + 0x24b4) = pfVar11[1];

  *(float *)(param_2 + 0x24b8) = pfVar11[2];

  *(float *)(param_2 + 0x24bc) = pfVar11[3];

  fVar1 = *(float *)((uVar10 + 1) * 0x10 + iVar8);

  fVar2 = *pfVar11;

  fVar3 = pfVar11[5];

  fVar4 = pfVar11[1];

  fVar5 = pfVar11[6];

  fVar6 = pfVar11[2];

  FUN_0044ed40(0);

  *(float *)(param_2 + 0x24c0) = fVar1 - fVar2;

  *(float *)(param_2 + 0x24c4) = fVar3 - fVar4;

  *(float *)(param_2 + 0x24c8) = fVar5 - fVar6;

  uVar9 = *(undefined4 *)(param_2 + 0x24a4);

  *(undefined4 *)(param_2 + 0x2644) = uVar9;

  *(undefined4 *)(param_2 + 0x264c) = uVar9;

  *(undefined4 *)(param_2 + 0x2654) = uVar9;

  *(undefined4 *)(param_2 + 0x24cc) = local_c;

  return;

}
