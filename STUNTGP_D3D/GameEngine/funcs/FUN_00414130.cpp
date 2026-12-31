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
// FUNCTION: STUNTGP_D3D 0x00414130



void FUN_00414130(void)



{

  int iVar1;

  float *pfVar2;

  int iVar3;

  int iVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  int iVar10;

  float local_20;

  

  iVar10 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x328c) != 0) {

    iVar1 = *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48 +

                    *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x5c) * 4);

    pfVar2 = *(float **)(iVar1 + 0x4c8);

    iVar3 = *(int *)(iVar1 + 8);

    pfVar2[0xc] = *(float *)(iVar3 + 0x30);

    pfVar2[0xd] = *(float *)(iVar3 + 0x34);

    pfVar2[0xe] = *(float *)(iVar3 + 0x38);

    pfVar2[0xf] = *(float *)(iVar3 + 0x3c);

    iVar4 = *(int *)(iVar1 + 8);

    pfVar2[8] = *(float *)(iVar4 + 0x20);

    pfVar2[9] = *(float *)(iVar4 + 0x24);

    pfVar2[10] = *(float *)(iVar4 + 0x28);

    pfVar2[0xb] = *(float *)(iVar4 + 0x2c);

    fVar5 = *(float *)(iVar10 + 0x3290);

    fVar7 = *(float *)(iVar10 + 0x3294) + *(float *)(iVar10 + 0x288c);

    fVar6 = *(float *)(iVar10 + 0x3298);

    fVar8 = _DAT_004d5b54 * fVar6;

    fVar9 = _DAT_004d5b34 * fVar5;

    *pfVar2 = _DAT_004d5b40 * fVar7 + _DAT_004d5b30 * fVar5 + _DAT_004d5b50 * fVar6;

    fVar6 = _DAT_004d5b58 * fVar6;

    fVar5 = _DAT_004d5b38 * fVar5;

    pfVar2[1] = _DAT_004d5b44 * fVar7 + fVar9 + fVar8;

    pfVar2[2] = _DAT_004d5b48 * fVar7 + fVar5 + fVar6;

    pfVar2[3] = local_20;

    if (*(int *)(iVar10 + 0x33cc) != 0) {

      pfVar2 = *(float **)(iVar1 + 0x508);

      pfVar2[0xc] = *(float *)(iVar3 + 0x30);

      pfVar2[0xd] = *(float *)(iVar3 + 0x34);

      fVar5 = *(float *)(iVar3 + 0x3c);

      pfVar2[0xe] = *(float *)(iVar3 + 0x38);

      pfVar2[0xf] = fVar5;

      pfVar2[8] = *(float *)(iVar4 + 0x20);

      pfVar2[9] = *(float *)(iVar4 + 0x24);

      fVar5 = *(float *)(iVar4 + 0x2c);

      pfVar2[10] = *(float *)(iVar4 + 0x28);

      pfVar2[0xb] = fVar5;

      fVar5 = *(float *)(iVar10 + 0x33d0);

      fVar7 = *(float *)(iVar10 + 0x33d4) + *(float *)(iVar10 + 0x288c);

      fVar6 = *(float *)(iVar10 + 0x33d8);

      fVar8 = _DAT_004d5b54 * fVar6;

      fVar9 = _DAT_004d5b34 * fVar5;

      *pfVar2 = _DAT_004d5b40 * fVar7 + _DAT_004d5b30 * fVar5 + _DAT_004d5b50 * fVar6;

      fVar6 = _DAT_004d5b58 * fVar6;

      fVar5 = _DAT_004d5b38 * fVar5;

      pfVar2[1] = _DAT_004d5b44 * fVar7 + fVar9 + fVar8;

      pfVar2[2] = _DAT_004d5b48 * fVar7 + fVar5 + fVar6;

      pfVar2[3] = local_20;

    }

  }

  return;

}
