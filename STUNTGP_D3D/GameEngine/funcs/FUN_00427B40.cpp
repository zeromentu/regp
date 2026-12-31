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
extern char * PTR_DAT_004722d0;
extern int DAT_00577a90;
extern int DAT_0061c3e8;
extern int _DAT_00577a90;
extern int _DAT_00577a94;
extern int _DAT_00577a98;
extern int _DAT_00577aa0;
extern int _DAT_00577aa4;
extern int _DAT_00577aa8;
extern int _DAT_00577ab0;
extern int _DAT_00577ab4;
extern int _DAT_00577ab8;
extern int _DAT_00577ac0;
extern int _DAT_00577ac4;
extern int _DAT_00577ac8;
extern int _DAT_0061c3fc;
extern int _DAT_0061c410;
extern int _DAT_0061c420;

// Forward declarations for callees
int FUN_0044fbd0(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00427b40



char __fastcall FUN_00427b40(int param_1,int param_2)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  uint uVar6;

  undefined4 *puVar7;

  uint uVar8;

  uint uVar9;

  uint uVar10;

  

  FUN_0044fbd0((int)(&DAT_00577a90));

  uVar8 = 0;

  uVar10 = 0x3f;

  uVar9 = 0;

  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x40) + (uint)*(ushort *)(param_2 + 2) * 4);

  while( true ) {

    pfVar1 = (float *)*puVar7;

    uVar6 = 0x3f;

    fVar2 = _DAT_00577a98 * *pfVar1 + pfVar1[2] * _DAT_00577ab8 + pfVar1[1] * _DAT_00577aa8 +

            _DAT_00577ac8;

    fVar3 = (_DAT_00577a90 * *pfVar1 + pfVar1[2] * _DAT_00577ab0 + pfVar1[1] * _DAT_00577aa0 +

            _DAT_00577ac0) * DAT_0061c3e8;

    fVar5 = (_DAT_00577a94 * *pfVar1 + pfVar1[2] * _DAT_00577ab4 + pfVar1[1] * _DAT_00577aa4 +

            _DAT_00577ac4) * _DAT_0061c3fc;

    fVar4 = _DAT_0061c410 * fVar2 + _DAT_0061c420;

    if (fVar4 <= *(float *)(PTR_DAT_004722d0 + 0x198)) {

      uVar6 = 0x3e;

    }

    if (*(float *)(PTR_DAT_004722d0 + 0x19c) <= fVar4) {

      uVar6 = uVar6 & 0xfffffffd;

    }

    if (fVar3 <= -fVar2) {

      uVar6 = uVar6 & 0xfffffffb;

    }

    if (fVar2 <= fVar3) {

      uVar6 = uVar6 & 0xfffffff7;

    }

    if (fVar5 <= -fVar2) {

      uVar6 = uVar6 & 0xffffffef;

    }

    if (fVar2 <= fVar5) {

      uVar6 = uVar6 & 0xffffffdf;

    }

    if ((uVar6 == 0x3f) && (uVar10 != 0x3f)) break;

    uVar8 = uVar8 | uVar6;

    uVar10 = uVar10 & uVar6;

    puVar7 = puVar7 + 1;

    uVar9 = uVar9 + 1;

    if (7 < uVar9) {

      if (uVar10 == 0x3f) {

        return '\0';

      }

      return (uVar8 == 0x3f) + '\x01';

    }

  }

  return '\x02';

}
