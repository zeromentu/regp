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
extern int _DAT_004d5b70;
extern int _DAT_004d5b74;
extern int _DAT_004d5b78;
extern int _DAT_004d5b80;
extern int _DAT_004d5b84;
extern int _DAT_004d5b88;
extern int _DAT_004d5b90;
extern int _DAT_004d5b94;
extern int _DAT_004d5b98;

// Forward declarations for callees
int FUN_0040f5b0(int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00419b80



void FUN_00419b80(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  int iVar5;

  int iVar6;

  int iVar7;

  

  iVar5 = DAT_004d5bb8;

  fVar2 = _DAT_004d5b70 * *(float *)(DAT_004d5bb8 + 0x1cbc) +

          *(float *)(DAT_004d5bb8 + 0x1cc0) * _DAT_004d5b80 +

          *(float *)(DAT_004d5bb8 + 0x1cc4) * _DAT_004d5b90;

  fVar3 = _DAT_004d5b74 * *(float *)(DAT_004d5bb8 + 0x1cbc) +

          *(float *)(DAT_004d5bb8 + 0x1cc0) * _DAT_004d5b84 +

          *(float *)(DAT_004d5bb8 + 0x1cc4) * _DAT_004d5b94;

  fVar4 = _DAT_004d5b78 * *(float *)(DAT_004d5bb8 + 0x1cbc) +

          *(float *)(DAT_004d5bb8 + 0x1cc0) * _DAT_004d5b88 +

          *(float *)(DAT_004d5bb8 + 0x1cc4) * _DAT_004d5b98;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1c90) * *(float *)(DAT_004d5bb8 + 0x1ce0) +

          *(float *)(DAT_004d5bb8 + 0x1c94) * *(float *)(DAT_004d5bb8 + 0x1ce4) +

          *(float *)(DAT_004d5bb8 + 0x1cdc) * *(float *)(DAT_004d5bb8 + 0x1c8c);

  fVar1 = -(fVar1 * *(float *)(DAT_004d5bb8 + 0x1cdc) * fVar2 +

           fVar1 * *(float *)(DAT_004d5bb8 + 0x1ce0) * fVar3 +

           fVar1 * *(float *)(DAT_004d5bb8 + 0x1ce4) * fVar4);

  fVar1 = -(fVar1 * fVar4 * *(float *)(DAT_004d5bb8 + 0x1cc4) +

           fVar1 * fVar3 * *(float *)(DAT_004d5bb8 + 0x1cc0) +

           fVar1 * fVar2 * *(float *)(DAT_004d5bb8 + 0x1cbc));

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1c8c) * *(float *)(DAT_004d5bb8 + 0x1cbc) +

          *(float *)(DAT_004d5bb8 + 0x1c90) * *(float *)(DAT_004d5bb8 + 0x1cc0) +

          *(float *)(DAT_004d5bb8 + 0x1cc4) * *(float *)(DAT_004d5bb8 + 0x1c94);

  fVar3 = (1.0 - *(float *)(DAT_004d5bb8 + 0x224)) * fVar1 + fVar2;

  fVar2 = (1.0 - *(float *)(DAT_004d5bb8 + 0x228)) * fVar1 + fVar2;

  *(float *)(DAT_004d5bb8 + 0x1ff4) = fVar2;

  *(float *)(iVar5 + 0x208c) = fVar2;

  *(float *)(iVar5 + 0x2124) = fVar3;

  *(float *)(iVar5 + 0x21bc) = fVar3;

  iVar7 = 0;

  iVar6 = 0;

  do {

    *(undefined4 *)(iVar6 + 0x2010 + iVar5) = 0;

    if (8.515625 < *(float *)(iVar6 + 0x1fec + iVar5)) {

      FUN_0040f5b0(*(undefined4 *)(iVar6 + 0x2014 + iVar5),*(undefined4 *)(iVar6 + 0x2018 + iVar5),

                   *(undefined4 *)(iVar6 + 0x1fec + iVar5),iVar7);

      iVar5 = DAT_004d5bb8;

    }

    iVar6 = iVar6 + 0x98;

    iVar7 = iVar7 + 1;

  } while (iVar6 < 0x260);

  return;

}
