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
extern int DAT_00472c20;
extern int DAT_00482670;
extern int DAT_004980c0;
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
extern int DAT_004981cc;
extern int DAT_004981e4;
extern int DAT_0049a178;
extern int DAT_0049a18c;
extern int DAT_0049a190;
extern int DAT_0049a194;
extern int DAT_0049a198;
extern int DAT_0049a1dc;
extern int DAT_0049a1ec;
extern int DAT_0049a1f0;
extern int DAT_004d5bb8;
extern int _DAT_004980e4;
extern int _DAT_0049814c;
extern int _DAT_00498150;
extern int _DAT_00498154;
extern int _DAT_00498158;
extern int _DAT_004981d0;
extern int _DAT_00498228;
extern int _DAT_0049a17c;
extern int _DAT_0049a180;
extern int _DAT_0049a184;
extern int _DAT_0049a1e0;
extern int _DAT_0049a1e4;

// Forward declarations for callees
void __fastcall FUN_004088b0(undefined4 *param_1);
void __fastcall FUN_00408920(undefined4 *param_1);
void __fastcall FUN_004092d0(int param_1);
void __fastcall FUN_004093e0(uint param_1);
void FUN_004098a0(void);
void __fastcall FUN_00415ac0(undefined4 *param_1,float *param_2,float param_3);
void FUN_0041d2c0(void);
undefined4 FUN_00420fe0(void);
undefined4 FUN_00421b80(void);
void __fastcall FUN_00421cc0(float *param_1,int param_2);
void __fastcall FUN_00421d90(float *param_1,int param_2);
void __fastcall FUN_00421e70(int param_1);
void __fastcall FUN_00421fa0(int param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044f8e0(void);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00409b60



undefined4 FUN_00409b60(void)



{

  float *pfVar1;

  float fVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  float *pfVar6;

  int local_10;

  uint local_c;

  uint local_8;

  

  if ((*(int *)(DAT_004d5bb8 + 0x7640) == 0) && (iVar3 = FUN_00421b80(), iVar3 == 1)) {

    FUN_004098a0();

  }

  FUN_0041d2c0();

  iVar3 = DAT_004d5bb8;

  pfVar1 = (float *)(DAT_004d5bb8 + 0x7270);

  DAT_0049a178 =(int)( pfVar1);

  FUN_004088b0(0);

  FUN_0044ee10(0);

  *(undefined4 *)(iVar3 + 0x72b0) = *(undefined4 *)(DAT_004d5bb8 + 0x2618);

  _DAT_0049a1e0 = 1.0 / (float)*(uint *)(iVar3 + 0x73ac);

  *(float *)(iVar3 + 0x7280) = *pfVar1;

  _DAT_0049a17c = 0.0;

  _DAT_0049a180 = 0.0;

  *(undefined4 *)(iVar3 + 0x7284) = *(undefined4 *)(iVar3 + 0x7274);

  _DAT_0049a184 = 0.0;

  DAT_0049a18c = 0.0;

  *(undefined4 *)(iVar3 + 0x7288) = *(undefined4 *)(iVar3 + 0x7278);

  DAT_0049a190 = 0.0;

  *(undefined4 *)(iVar3 + 0x728c) = *(undefined4 *)(iVar3 + 0x727c);

  DAT_0049a194 = 0.0;

  *pfVar1 = *pfVar1 + *(float *)(iVar3 + 0x72a0);

  *(float *)(iVar3 + 0x7274) = *(float *)(iVar3 + 0x7274) + *(float *)(iVar3 + 0x72a4);

  *(float *)(iVar3 + 0x7278) = *(float *)(iVar3 + 0x7278) + *(float *)(iVar3 + 0x72a8);

  FUN_0044ef40(0, 0);

  FUN_0044f8e0();

  *(undefined **)(iVar3 + 0x7378) =(char *)( &DAT_00472c20);

  DAT_0049a1f0 = 0;

  local_8 = 0;

  *(undefined4 *)(iVar3 + 0x737c) = *(undefined4 *)(iVar3 + 0x72b8);

  *(undefined4 *)(iVar3 + 0x7380) = *(undefined4 *)(iVar3 + 0x72bc);

  *(undefined4 *)(iVar3 + 0x7384) = *(undefined4 *)(iVar3 + 0x72c0);

  *(undefined4 *)(iVar3 + 0x7388) = *(undefined4 *)(iVar3 + 0x72c4);

  *(undefined4 *)(iVar3 + 0x738c) = *(undefined4 *)(iVar3 + 0x72c8);

  *(undefined4 *)(iVar3 + 0x7390) = *(undefined4 *)(iVar3 + 0x72cc);

  *(undefined4 *)(iVar3 + 0x7394) = *(undefined4 *)(iVar3 + 0x72d0);

  *(undefined4 *)(iVar3 + 0x7398) = *(undefined4 *)(iVar3 + 0x72d4);

  *(undefined4 *)(iVar3 + 0x739c) = *(undefined4 *)(iVar3 + 0x72d8);

  *(undefined4 *)(iVar3 + 0x73a0) = *(undefined4 *)(iVar3 + 0x72dc);

  *(undefined4 *)(iVar3 + 0x73a4) = *(undefined4 *)(iVar3 + 0x72e0);

  *(undefined4 *)(iVar3 + 0x73a8) = *(undefined4 *)(iVar3 + 0x72e4);

  if (*(int *)(iVar3 + 0x73ac) == 0) {

    iVar5 = DAT_004d5bb8;

  }

  else {

    local_10 = 0;

    pfVar6 = (float *)(iVar3 + 0x73d4);

    do {

      FUN_00421cc0(0, 0);

      FUN_00421d90(0, 0);

      _DAT_00498154 = pfVar6[10];

      _DAT_004980e4 = iVar3 + 0x72f8;

      _DAT_00498158 = _DAT_00498154 * _DAT_00498154;

      DAT_004980c0 = *(undefined4 *)(iVar3 + 0x72b0);

      _DAT_00498150 = 0x3f800000;

      DAT_004980e8 = pfVar6[-4] - *pfVar6;

      DAT_004980c4 = *pfVar6;

      DAT_004980c8 = pfVar6[1];

      DAT_004980ec = pfVar6[-3] - pfVar6[1];

      DAT_004980cc = pfVar6[2];

      _DAT_004981d0 =(int)( pfVar6 + -8);

      DAT_004980d0 = pfVar6[3];

      DAT_004980f0 = pfVar6[-2] - pfVar6[2];

      _DAT_00498228 = DAT_004d5bb8;

      DAT_0049a1ec = 0;

      _DAT_0049a1e4 = 0.0;

      local_c = 0;

      _DAT_0049814c =

           SQRT(DAT_004980e8 * DAT_004980e8 +

                DAT_004980ec * DAT_004980ec + DAT_004980f0 * DAT_004980f0);

      DAT_004981cc =(int)( pfVar1);

      do {

        iVar4 = FUN_00420fe0();

        if (iVar4 == 1) {

          if (DAT_004981e4 == 1) {

            FUN_004093e0(0);

          }

        }

        else if ((local_c == 0) && (iVar4 == 0)) {

          pfVar6[8] = 0.0;

        }

        iVar5 = DAT_004d5bb8;

        local_c = local_c + 1;

        if (0x40 < local_c) {

          *(undefined4 *)(DAT_004d5bb8 + 0x763c) = 1;

          return 1;

        }

      } while (iVar4 == 1);

      if (local_10 < 0x1c9) {

        fVar2 = *(float *)(local_10 + 0x1fec + DAT_004d5bb8) - _DAT_0049a1e4;

        *(float *)(local_10 + 0x2060 + DAT_004d5bb8) = _DAT_0049a1e4;

        if ((fVar2 < 0.0) && (fVar2 < -6000.0)) {

          fVar2 = -6000.0;

        }

        *(float *)(local_10 + 0x1fec + iVar5) =

             *(float *)(local_10 + 0x1fec + iVar5) - fVar2 * 0.125;

        iVar4 = *(int *)(local_10 + 0x2050 + iVar5) + -1;

        *(int *)(local_10 + 0x2050 + iVar5) = iVar4;

        if (iVar4 < 0) {

          *(undefined4 *)(local_10 + 0x1fec + iVar5) = 0;

        }

      }

      if (DAT_0049a1ec == 1) {

        if ((24.0 < _DAT_0049814c) && (DAT_0049a1dc <= DAT_00482670 * _DAT_0049a1e0 * -0.25)) {

          FUN_00415ac0((unsigned int *)(DAT_0049a1dc), 0, 0);

          iVar5 = DAT_004d5bb8;

        }

        if (DAT_0049a1dc < 0.0) {

          *(undefined4 *)(iVar5 + 0x236c) = 0x10;

          *(float *)(iVar5 + 0x2360) = (*(float *)(iVar5 + 0x2360) - DAT_0049a1dc) * 0.5;

        }

      }

      DAT_0049a18c = DAT_004980d4 + DAT_0049a18c;

      local_10 = local_10 + 0x98;

      pfVar6[-4] = DAT_004980d4;

      pfVar6[-3] = DAT_004980d8;

      DAT_0049a190 = DAT_004980d8 + DAT_0049a190;

      pfVar6[-2] = DAT_004980dc;

      pfVar6[-1] = DAT_004980e0;

      DAT_0049a194 = DAT_004980dc + DAT_0049a194;

      local_8 = local_8 + 1;

      pfVar6 = pfVar6 + 0x13;

    } while (local_8 < *(uint *)(iVar3 + 0x73ac));

    if (DAT_0049a1f0 == 1) {

      DAT_0049a18c = _DAT_0049a1e0 * DAT_0049a18c;

      DAT_0049a190 = _DAT_0049a1e0 * DAT_0049a190;

      *pfVar1 = DAT_0049a18c;

      DAT_0049a194 = _DAT_0049a1e0 * DAT_0049a194;

      *(float *)(iVar3 + 0x7274) = DAT_0049a190;

      *(float *)(iVar3 + 0x7278) = DAT_0049a194;

      *(undefined4 *)(iVar3 + 0x727c) = DAT_0049a198;

    }

  }

  if (250.0 < SQRT(_DAT_0049a17c * _DAT_0049a17c +

                   _DAT_0049a180 * _DAT_0049a180 + _DAT_0049a184 * _DAT_0049a184)) {

    *(undefined4 *)(iVar5 + 0x763c) = 1;

  }

  *(float *)(iVar3 + 0x72a0) = _DAT_0049a17c + *(float *)(iVar3 + 0x72a0);

  *(float *)(iVar3 + 0x72a4) = _DAT_0049a180 + *(float *)(iVar3 + 0x72a4);

  *(float *)(iVar3 + 0x72a8) = _DAT_0049a184 + *(float *)(iVar3 + 0x72a8);

  FUN_0044ef40(0, 0);

  FUN_00421e70(0);

  FUN_00421fa0(0);

  FUN_004092d0(0);

  FUN_00408920(0);

  return 0;

}
