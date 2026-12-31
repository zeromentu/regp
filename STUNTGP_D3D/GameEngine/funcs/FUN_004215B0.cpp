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
extern int DAT_004980f4;
extern int DAT_00498118;
extern int DAT_0049811c;
extern int DAT_00498120;
extern int DAT_00498148;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981e4;
extern int DAT_0049823c;
extern int DAT_00624480;
extern int _DAT_00498128;
extern int _DAT_0049812c;
extern int _DAT_00498130;
extern int _DAT_00498134;
extern int _DAT_00498154;

// Forward declarations for callees
undefined4 __fastcall FUN_00420c40(int param_1);
void FUN_00420f80(void);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);
int FUN_00462ad6(int);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004215b0



undefined4 FUN_004215b0(void)



{

  short sVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  uint uVar5;

  int iVar6;

  short *psVar7;

  

  DAT_004980d8 = DAT_004980c8;

  DAT_004980d4 = DAT_004980c4;

  DAT_004980dc = DAT_004980cc;

  _DAT_00498128 = DAT_004980e8;

  DAT_004980e0 = DAT_004980d0;

  _DAT_0049812c = DAT_004980ec;

  _DAT_00498134 = DAT_004980f4;

  DAT_004754a0 = 2;

  DAT_004981e4 = 0;

  DAT_00498198 = 0;

  DAT_0049819c = 0;

  DAT_004981a0 = 0;

  _DAT_00498130 = DAT_004980f0;

  FUN_0044eda0(0, 0);

  FUN_00462ad6((double)(DAT_00498148 / (_DAT_00498154 + _DAT_00498154)));

  uVar5 = __ftol(0);

  fVar2 = 1.0 / (float)uVar5;

  fVar3 = fVar2 * DAT_004980e8;

  fVar4 = fVar2 * DAT_004980ec;

  fVar2 = fVar2 * DAT_004980f0;

  DAT_004980c4 = DAT_004980d4;

  DAT_004980c8 = DAT_004980d8;

  DAT_004980cc = DAT_004980dc;

  DAT_004980d0 = DAT_004980e0;

  do {

    if (uVar5 == 0) {

      DAT_004980d4 = DAT_004980c4;

      DAT_004980d8 = DAT_004980c8;

      DAT_004980dc = DAT_004980cc;

      DAT_004980e0 = DAT_004980d0;

      DAT_004754a0 = 1;

      return 0;

    }

    DAT_004980d4 = DAT_004980c4 + fVar3;

    DAT_004980d8 = DAT_004980c8 + fVar4;

    DAT_004980dc = DAT_004980cc + fVar2;

    DAT_00498118 = DAT_004980d4 - DAT_004980c4;

    DAT_0049811c = DAT_004980d8 - DAT_004980c8;

    DAT_00498120 = DAT_004980dc - DAT_004980cc;

    DAT_00498148 = SQRT(DAT_00498118 * DAT_00498118 +

                        DAT_0049811c * DAT_0049811c + DAT_00498120 * DAT_00498120);

    DAT_004980e0 = DAT_004980d0;

    FUN_00420f80();

    psVar7 = (short *)(int)(*(float *)DAT_00624480 + DAT_0049823c * 2);

    sVar1 = *(short *)(int)(*(float *)DAT_00624480 + DAT_0049823c * 2);

    while (sVar1 != -1) {

      psVar7 = psVar7 + 1;

      iVar6 = FUN_00420c40(0);

      if (iVar6 == 1) {

        DAT_004980d4 = DAT_004980c4;

        DAT_004980e0 = DAT_004980d0;

        DAT_004980d8 = DAT_004980c8;

        DAT_004980dc = DAT_004980cc;

        DAT_004754a0 = 1;

        return 1;

      }

      sVar1 = *psVar7;

    }

    uVar5 = uVar5 - 1;

    DAT_004980c4 = DAT_004980d4;

    DAT_004980c8 = DAT_004980d8;

    DAT_004980cc = DAT_004980dc;

    DAT_004980d0 = DAT_004980e0;

  } while( true );

}
