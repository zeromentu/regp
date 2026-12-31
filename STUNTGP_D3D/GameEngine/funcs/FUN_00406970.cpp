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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_00499fac;
extern int DAT_004d5bb8;
extern int _DAT_00499fa8;
extern int _DAT_0060f2ec;
extern int _DAT_0060f2f0;

// Forward declarations for callees
void __fastcall FUN_00406870(float *param_1,float param_2,float param_3);
void __fastcall FUN_0044ed40(float *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00406970



void FUN_00406970(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  float local_48;

  float local_44;

  float local_40;

  float local_38;

  float local_34;

  float local_30;

  float local_18;

  float local_14;

  float local_10;

  float local_8;

  

  local_8 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.01;

  if (local_8 <= 1.0) {

    if (local_8 < 0.5) {

      local_8 = 0.5;

    }

  }

  else {

    local_8 = 1.0;

  }

  FUN_00406870(0,*(undefined4 *)(DAT_004d5bb8 + 0x266c), 0);

  FUN_00406870((float *)(int)(local_8 * 2500.0),*(undefined4 *)(DAT_004d5bb8 + 0x266c), 0);

  FUN_00406870((float *)(int)(local_8 * 5000.0),*(undefined4 *)(DAT_004d5bb8 + 0x266c), 0);

  fVar4 = DAT_00482690 * (local_14 - local_34);

  fVar5 = DAT_0048268c * (local_10 - local_30);

  fVar6 = DAT_00482688 * (local_10 - local_30);

  fVar1 = DAT_00482690 * (local_18 - local_38);

  fVar2 = DAT_0048268c * (local_18 - local_38);

  fVar3 = DAT_00482688 * (local_14 - local_34);

  FUN_0044ed40(0);

  iVar7 = DAT_004d5bb8;

  fVar1 = (local_48 - local_18) * (fVar4 - fVar5) +

          (local_44 - local_14) * (fVar6 - fVar1) + (local_40 - local_10) * (fVar2 - fVar3);

  *(float *)(DAT_004d5bb8 + 0x2668) = fVar1;

  _DAT_00499fa8 = (108.333336 - ABS(fVar1 * 0.0004) * 100.0) + 16.666666;

  if (*(int *)(iVar7 + 0x24e0) == 1) {

    DAT_00499fac = 1;

    _DAT_00499fa8 = _DAT_0060f2ec;

  }

  else if (*(int *)(iVar7 + 0x767c) == 1) {

    DAT_00499fac = 1;

    _DAT_00499fa8 = _DAT_0060f2f0;

  }

  else {

    DAT_00499fac = 0;

  }

  if (*(int *)(iVar7 + 0x762c) == 1) {

    _DAT_00499fa8 = 166.66667;

  }

  return;

}
