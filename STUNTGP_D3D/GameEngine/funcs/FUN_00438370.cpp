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
extern int _DAT_005da360;
extern int _DAT_005da364;
extern int _DAT_005da368;
extern int _DAT_005da36c;

// Forward declarations for callees
void FUN_00438500(undefined4 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00438370



void __fastcall FUN_00438370(float *param_1)



{

  float fVar1;

  int iVar2;

  float *pfVar3;

  float local_48 [4];

  float local_38;

  float local_34;

  float local_30;

  float local_2c;

  float local_28;

  float local_18;

  float local_14;

  float local_10;

  float local_c;

  float local_8;

  

  local_8 = (float)_DAT_005da360;

  if ((((local_8 <= param_1[3] + param_1[1]) &&

       (local_10 = (float)_DAT_005da364, local_10 <= param_1[4] + param_1[2])) &&

      (local_c = (float)_DAT_005da368, param_1[1] <= local_c)) &&

     (local_14 = (float)_DAT_005da36c, param_1[2] <= local_14)) {

    pfVar3 = local_48;

    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {

      *pfVar3 = *param_1;

      param_1 = param_1 + 1;

      pfVar3 = pfVar3 + 1;

    }

    if (local_48[1] < local_8) {

      fVar1 = local_8 - local_48[1];

      local_48[1] = local_8;

      local_18 = fVar1 / local_48[3];

      local_48[3] = local_48[3] - fVar1;

      local_34 = (local_2c - local_34) * local_18 + local_34;

    }

    if (local_c < local_48[3] + local_48[1]) {

      fVar1 = ((local_48[3] + local_48[1]) - local_c) / local_48[3];

      local_48[3] = local_c - local_48[1];

      local_2c = (local_34 - local_2c) * fVar1 + local_2c;

    }

    if (local_48[2] < local_10) {

      fVar1 = local_10 - local_48[2];

      local_48[2] = local_10;

      local_18 = fVar1 / local_38;

      local_38 = local_38 - fVar1;

      local_30 = (local_28 - local_30) * local_18 + local_30;

    }

    if (local_14 < local_38 + local_48[2]) {

      fVar1 = ((local_38 + local_48[2]) - local_14) / local_38;

      local_38 = local_14 - local_48[2];

      local_28 = (local_30 - local_28) * fVar1 + local_28;

    }

    if ((1.0 < local_48[3]) && (1.0 < local_38)) {

      FUN_00438500((unsigned int *)(local_48));

    }

  }

  return;

}
