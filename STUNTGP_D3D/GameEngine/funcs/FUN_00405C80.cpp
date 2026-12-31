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
extern int DAT_00472b78;
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_0049a158;
extern int DAT_0049a15c;
extern int DAT_0049a16c;
extern int DAT_0049a170;
extern int DAT_004d5bb8;
extern int _DAT_0060f348;

// Forward declarations for callees
int FUN_00405370(int, int);
int FUN_00405be0(int);
int FUN_004288d0(int);
void __fastcall FUN_0044ed40(float *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00405c80



void FUN_00405c80(void)



{

  int iVar1;

  int iVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  float fVar14;

  float local_ac;

  float local_a8;

  float local_a4;

  float local_9c;

  float local_98;

  float local_94;

  float local_8c;

  float local_88;

  float local_84;

  float local_7c;

  float local_78;

  float local_74;

  float local_6c;

  float local_68;

  float local_64;

  float local_4c;

  float local_48;

  float local_44;

  float local_8;

  

  if ((((*(int *)(DAT_004d5bb8 + 0x2640) != 1) ||

       (*(float *)(DAT_004d5bb8 + 0x1b8c) < _DAT_0060f348)) &&

      (*(int *)(DAT_004d5bb8 + 0x771c) != 0)) &&

     (((*(int *)(DAT_004d5bb8 + 0x2250) != 1 && (*(int *)(DAT_004d5bb8 + 0x762c) != 1)) &&

      (*(int *)(DAT_004d5bb8 + 0x7648) != 1)))) {

    iVar1 = DAT_004d5bb8 + 0x2650;

    iVar2 = DAT_004d5bb8 + 0x264c;

    *(undefined4 *)(DAT_004d5bb8 + 0x265c) = 0x3f800000;

    FUN_00405370(iVar2,iVar1);

    FUN_00405370(DAT_004d5bb8 + 0x2644,DAT_004d5bb8 + 0x2648);

    DAT_0049a16c = *(float *)(DAT_004d5bb8 + 0x2648) * *(float *)(DAT_0049a158 + 0x18) * 0.01;

    DAT_0049a170 = *(float *)(DAT_004d5bb8 + 0x2650) * *(float *)(DAT_0049a15c + 0x18) * 0.01;

    local_8 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.01;

    if (local_8 <= 1.0) {

      if (local_8 < 0.5) {

        local_8 = 0.5;

      }

    }

    else {

      local_8 = 1.0;

    }

    FUN_004288d0(DAT_0049a170);

    FUN_004288d0(local_8 * 2500.0 + DAT_0049a170);

    FUN_004288d0(local_8 * 5000.0 + DAT_0049a170);

    FUN_004288d0(DAT_0049a16c);

    FUN_004288d0(local_8 * 2500.0 + DAT_0049a16c);

    FUN_004288d0(local_8 * 5000.0 + DAT_0049a16c);

    fVar6 = (local_9c - local_7c) * *(float *)(DAT_004d5bb8 + 0x265c) + local_7c;

    fVar7 = *(float *)(DAT_004d5bb8 + 0x265c) * (local_98 - local_78) + local_78;

    fVar8 = *(float *)(DAT_004d5bb8 + 0x265c) * (local_94 - local_74) + local_74;

    fVar3 = *(float *)(DAT_004d5bb8 + 0x265c);

    fVar4 = *(float *)(DAT_004d5bb8 + 0x265c);

    fVar5 = *(float *)(DAT_004d5bb8 + 0x265c);

    fVar9 = fVar6 - ((local_8c - local_4c) * *(float *)(DAT_004d5bb8 + 0x265c) + local_4c);

    fVar11 = fVar7 - (*(float *)(DAT_004d5bb8 + 0x265c) * (local_88 - local_48) + local_48);

    fVar14 = fVar8 - (*(float *)(DAT_004d5bb8 + 0x265c) * (local_84 - local_44) + local_44);

    fVar12 = fVar11 * DAT_00482690;

    fVar13 = fVar14 * DAT_0048268c;

    fVar14 = fVar14 * DAT_00482688;

    fVar10 = fVar9 * DAT_00482690;

    fVar9 = fVar9 * DAT_0048268c;

    fVar11 = fVar11 * DAT_00482688;

    FUN_0044ed40(0);

    fVar3 = ABS(((((local_ac - local_6c) * fVar3 + local_6c) - fVar6) * (fVar12 - fVar13) +

                ((fVar4 * (local_a8 - local_68) + local_68) - fVar7) * (fVar14 - fVar10) +

                ((fVar5 * (local_a4 - local_64) + local_64) - fVar8) * (fVar9 - fVar11)) * 0.0004);

    if (0.2 <= fVar3) {

      FUN_00405be0((*(float *)(&DAT_00472b78 + *(int *)(DAT_004d5bb8 + 0x771c) * 4) - fVar3 * 100.0)

                   + 16.666666);

      return;

    }

  }

  return;

}
