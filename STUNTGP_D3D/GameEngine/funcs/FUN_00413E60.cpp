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
extern int _DAT_004d5b30;
extern int _DAT_004d5b34;
extern int _DAT_004d5b38;
extern int _DAT_004d5b40;
extern int _DAT_004d5b44;
extern int _DAT_004d5b48;
extern int _DAT_004d5b50;
extern int _DAT_004d5b54;
extern int _DAT_004d5b58;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00413e60



void FUN_00413e60(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  int iVar8;

  float *pfVar9;

  float *pfVar10;

  float local_28;

  float local_24;

  float local_20;

  float local_1c;

  int local_8;

  

  iVar8 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x3134) != 0) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x3138);

    fVar2 = *(float *)(DAT_004d5bb8 + 0x313c);

    local_8 = 6;

    fVar3 = *(float *)(DAT_004d5bb8 + 0x3140);

    local_20 = _DAT_004d5b38 * fVar1 + _DAT_004d5b48 * fVar2 + _DAT_004d5b58 * fVar3;

    local_24 = _DAT_004d5b34 * fVar1 + _DAT_004d5b44 * fVar2 + _DAT_004d5b54 * fVar3 +

               *(float *)(DAT_004d5bb8 + 0x288c);

    pfVar10 = *(float **)

               (*(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48 +

                        *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x5c) * 4) + 0x2c8);

    pfVar9 = (float *)(DAT_004d5bb8 + 0x317c);

    local_28 = _DAT_004d5b30 * fVar1 + _DAT_004d5b40 * fVar2 + _DAT_004d5b50 * fVar3;

    do {

      fVar4 = pfVar9[3];

      fVar1 = *pfVar9;

      fVar2 = pfVar9[1];

      fVar3 = pfVar9[2];

      fVar5 = _DAT_004d5b30 * fVar1 + _DAT_004d5b40 * fVar2 + _DAT_004d5b50 * fVar3;

      fVar6 = _DAT_004d5b54 * fVar3;

      fVar7 = _DAT_004d5b44 * fVar2;

      pfVar10[8] = fVar5;

      fVar6 = _DAT_004d5b34 * fVar1 + fVar7 + fVar6;

      fVar3 = _DAT_004d5b58 * fVar3;

      fVar2 = _DAT_004d5b48 * fVar2;

      pfVar10[9] = fVar6;

      fVar7 = _DAT_004d5b38 * fVar1 + fVar2 + fVar3;

      fVar1 = *(float *)(iVar8 + 0x3158);

      fVar2 = *(float *)(iVar8 + 0x3158);

      pfVar10[10] = fVar7;

      fVar3 = *(float *)(iVar8 + 0x3158);

      pfVar10[0xb] = fVar4;

      fVar1 = local_28 + fVar1 * fVar5;

      *pfVar10 = local_28;

      pfVar10[1] = local_24;

      pfVar10[2] = local_20;

      local_24 = local_24 + fVar2 * fVar6;

      pfVar10[3] = local_1c;

      local_20 = local_20 + fVar3 * fVar7;

      pfVar9 = pfVar9 + 0xc;

      pfVar10 = pfVar10 + 0x14;

      local_8 = local_8 + -1;

      local_28 = fVar1;

    } while (local_8 != 0);

    local_24 = 70.0 - local_24;

    *(float *)(iVar8 + 0x327c) =

         *(float *)(iVar8 + 0x1bac) -

         (-fVar1 * *(float *)(iVar8 + 0x1cbc) + local_24 * *(float *)(iVar8 + 0x1ccc) +

         local_20 * *(float *)(iVar8 + 0x1cdc));

    *(float *)(iVar8 + 0x3280) =

         *(float *)(iVar8 + 0x1bb0) -

         (local_20 * *(float *)(iVar8 + 0x1ce0) +

         -fVar1 * *(float *)(iVar8 + 0x1cc0) + local_24 * *(float *)(iVar8 + 0x1cd0));

    *(float *)(iVar8 + 0x3284) =

         *(float *)(iVar8 + 0x1bb4) -

         (local_20 * *(float *)(iVar8 + 0x1ce4) +

         -fVar1 * *(float *)(iVar8 + 0x1cc4) + local_24 * *(float *)(iVar8 + 0x1cd4));

  }

  return;

}
