#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_004754a0;
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004980d0;
extern int DAT_004980d4;
extern int DAT_004980d8;
extern int DAT_004980dc;
extern int DAT_004980e0;
extern int DAT_004980e8;
extern int DAT_004980ec;
extern int DAT_004980f0;
extern int DAT_00498118;
extern int DAT_0049811c;
extern int DAT_00498120;
extern int DAT_00498148;
extern int DAT_004981e4;
extern int _DAT_00498128;
extern int _DAT_0049812c;
extern int _DAT_00498130;
extern int _DAT_00498134;
extern int _DAT_00498150;
extern int _DAT_00498154;

// Forward declarations for callees
void __fastcall FUN_00420ca0(short *param_1,uint *param_2);
void FUN_00420f80(void);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);
int FUN_00462ad6(int);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Removing unreachable block (ram,0x004214d7)
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004212a0




undefined4 FUN_004212a0(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float10 fVar11;

  undefined4 local_18;

  float local_14;

  float local_8;

  

  fVar10 = DAT_004980cc;

  fVar9 = DAT_004980c8;

  fVar8 = DAT_004980c4;

  DAT_004754a0 = 2;

  if ((0.0 <= _DAT_00498150) && (_DAT_00498150 <= 1.0)) {

    fVar5 = DAT_004980e8 * _DAT_00498150;

    DAT_004980d4 = DAT_004980c4;

    fVar6 = DAT_004980ec * _DAT_00498150;

    DAT_004980d8 = DAT_004980c8;

    DAT_004980dc = DAT_004980cc;

    fVar7 = DAT_004980f0 * _DAT_00498150;

    DAT_004980e0 = DAT_004980d0;

    DAT_004981e4 = 0;

    _DAT_00498134 = local_18;

    _DAT_00498128 = fVar5;

    _DAT_0049812c = fVar6;

    _DAT_00498130 = fVar7;

    FUN_0044eda0(0, 0);

    fVar11 = (float10)FUN_00462ad6((double)(local_14 / (_DAT_00498154 + _DAT_00498154)));

    fVar1 = (float)fVar11;

    local_8 = 0.0;

    if (0.0 < fVar1) {

      do {

        local_8 = local_8 + 1.0;

        DAT_004980c4 = DAT_004980d4;

        DAT_004980c8 = DAT_004980d8;

        DAT_004980cc = DAT_004980dc;

        fVar2 = local_8 / fVar1;

        DAT_004980d0 = DAT_004980e0;

        fVar3 = fVar8 + fVar2 * fVar5;

        fVar4 = fVar9 + fVar2 * fVar6;

        fVar2 = fVar10 + fVar2 * fVar7;

        DAT_00498118 = fVar3 - DAT_004980d4;

        DAT_0049811c = fVar4 - DAT_004980d8;

        DAT_00498120 = fVar2 - DAT_004980dc;

        DAT_00498148 = SQRT(DAT_00498118 * DAT_00498118 +

                            DAT_0049811c * DAT_0049811c + DAT_00498120 * DAT_00498120);

        DAT_004980d4 = fVar3;

        DAT_004980d8 = fVar4;

        DAT_004980dc = fVar2;

        FUN_00420f80();

        FUN_00420ca0(0, 0);

      } while (local_8 < fVar1);

    }

    DAT_004754a0 = 1;

  }

  return 0;

}
