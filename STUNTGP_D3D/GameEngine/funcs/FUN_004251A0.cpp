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
extern int DAT_00576c08;
extern int _DAT_00576c04;
extern int _DAT_00576c0c;
extern int _DAT_00576c10;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004251a0



undefined4 __fastcall FUN_004251a0(byte *param_1)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float local_14;

  float local_c;

  float local_8;

  

  if ((*param_1 & 8) == 0) {

    local_14 = *(float *)(param_1 + 0x10);

    fVar1 = *(float *)(param_1 + 0x14);

  }

  else {

    fVar1 = *(float *)(param_1 + 0x38);

    fVar2 = *(float *)(param_1 + 0x38);

    param_1[0x38] = 0;

    param_1[0x39] = 0;

    param_1[0x3a] = 0;

    param_1[0x3b] = 0;

    *(float *)(param_1 + 4) = (*(float *)(param_1 + 4) - fVar1 * *(float *)(param_1 + 0x40)) + fVar2

    ;

    fVar1 = *(float *)(param_1 + 0x3c);

    fVar2 = *(float *)(param_1 + 0x3c);

    param_1[0x3c] = 0;

    param_1[0x3d] = 0;

    param_1[0x3e] = 0;

    param_1[0x3f] = 0;

    *(float *)(param_1 + 8) = (*(float *)(param_1 + 8) - fVar1 * *(float *)(param_1 + 0x44)) + fVar2

    ;

    local_14 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x40);

    fVar1 = *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x14);

  }

  local_8 = *(float *)(param_1 + 4);

  local_c = *(float *)(param_1 + 8);

  fVar2 = local_8 + local_14;

  fVar7 = local_c + fVar1;

  if ((int)(fVar2 - _DAT_00576c04) < 1) {

    return 0;

  }

  if (-1 < (int)(local_8 - DAT_00576c08)) {

    return 0;

  }

  if ((int)(fVar7 - _DAT_00576c0c) < 1) {

    return 0;

  }

  if (-1 < (int)(local_c - _DAT_00576c10)) {

    return 0;

  }

  if ((((_DAT_00576c04 <= local_8) && (fVar2 < DAT_00576c08)) && (_DAT_00576c0c <= local_c)) &&

     (fVar7 < _DAT_00576c10)) {

    return 1;

  }

  fVar3 = *(float *)(param_1 + 0x18);

  fVar4 = *(float *)(param_1 + 0x1c);

  fVar5 = *(float *)(param_1 + 0x24);

  fVar6 = *(float *)(param_1 + 0x20);

  if (local_8 < _DAT_00576c04) {

    fVar8 = _DAT_00576c04 - local_8;

    fVar3 = ((fVar6 - fVar3) * fVar8) / local_14 + fVar3;

    local_14 = local_14 - fVar8;

    local_8 = fVar8 + local_8;

  }

  if (DAT_00576c08 < fVar2) {

    fVar6 = fVar6 - ((fVar6 - fVar3) * (fVar2 - DAT_00576c08)) / local_14;

    local_14 = local_14 - (fVar2 - DAT_00576c08);

  }

  if (local_c < _DAT_00576c0c) {

    fVar2 = _DAT_00576c0c - local_c;

    fVar4 = ((fVar5 - fVar4) * fVar2) / fVar1 + fVar4;

    fVar1 = fVar1 - fVar2;

    local_c = fVar2 + local_c;

  }

  if (_DAT_00576c10 < fVar7) {

    fVar5 = fVar5 - ((fVar5 - fVar4) * (fVar7 - _DAT_00576c10)) / fVar1;

    fVar1 = fVar1 - (fVar7 - _DAT_00576c10);

  }

  *(float *)(param_1 + 0x10) = local_14;

  *(float *)(param_1 + 0x14) = fVar1;

  *(float *)(param_1 + 0x18) = fVar3;

  *(float *)(param_1 + 0x20) = fVar6;

  *(float *)(param_1 + 0x1c) = fVar4;

  *(float *)(param_1 + 8) = local_c;

  *(float *)(param_1 + 0x24) = fVar5;

  param_1[0x44] = 0;

  param_1[0x45] = 0;

  param_1[0x46] = 0x80;

  param_1[0x47] = 0x3f;

  param_1[0x40] = 0;

  param_1[0x41] = 0;

  param_1[0x42] = 0x80;

  param_1[0x43] = 0x3f;

  *(float *)(param_1 + 4) = local_8;

  return 1;

}
