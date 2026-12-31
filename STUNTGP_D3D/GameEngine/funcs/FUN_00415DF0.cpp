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
extern int DAT_00474af8;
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
extern int DAT_004980f4;
extern int DAT_0061297c;
extern int DAT_00612d98;
extern int DAT_00612da0;
extern int DAT_00612dbc;
extern int DAT_0061b5a4;
extern int DAT_0061b624;
extern int _DAT_0049814c;
extern int _DAT_00498150;
extern int _DAT_00498154;
extern int _DAT_00498158;

// Forward declarations for callees
void __fastcall FUN_00401d70(float *param_1,float param_2);
int FUN_0041e6e0(int, int, int);
undefined4 FUN_004215b0(void);
void FUN_00421c30(float param_1);
int FUN_0042f1c0(int);

#define SQRT(x) ((float)sqrt((double)(x)))
#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00415df0



void FUN_00415df0(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  uint uVar4;

  float *pfVar5;

  bool bVar6;

  float10 fVar7;

  int local_8;

  

  if (DAT_00612da0 != 0) {

    DAT_00612da0 = DAT_00612da0 + -1;

  }

  DAT_0061b624 =(int)( &DAT_0061b5a4);

  if (DAT_00612d98 != 0) {

    pfVar5 = (float *)&DAT_00612dbc;

    local_8 = 0x20;

    do {

      if (0 < (int)pfVar5[-6]) {

        fVar2 = (float)((int)pfVar5[-6] + -1);

        pfVar5[-6] = fVar2;

        if ((int)fVar2 < 1) {

          DAT_00612d98 = DAT_00612d98 + -1;

        }

        if (DAT_0061297c < 0x50) {

          pfVar5[-4] = *pfVar5 + pfVar5[-4];

          pfVar5[-3] = pfVar5[1] + pfVar5[-3];

          pfVar5[-2] = pfVar5[2] + pfVar5[-2];

        }

        else {

          DAT_004980c0 = 0x3f800000;

          _DAT_00498154 = 0x41c80000;

          _DAT_00498158 = 0x441c4000;

          _DAT_00498150 = 0x3f800000;

          DAT_004980c4 = pfVar5[-4];

          DAT_004980c8 = pfVar5[-3];

          DAT_004980cc = pfVar5[-2];

          DAT_004980d0 = pfVar5[-1];

          DAT_004980e8 = *pfVar5;

          DAT_004980ec = pfVar5[1];

          DAT_004980f0 = pfVar5[2];

          DAT_004980f4 = pfVar5[3];

          _DAT_0049814c =

               SQRT(DAT_004980e8 * DAT_004980e8 +

                    DAT_004980ec * DAT_004980ec + DAT_004980f0 * DAT_004980f0);

          uVar4 = 0;

          do {

            iVar3 = FUN_004215b0();

            if (iVar3 != 1) break;

            FUN_00421c30(0x3f800000);

            bVar6 = uVar4 < 8;

            uVar4 = uVar4 + 1;

          } while (bVar6);

          fVar2 = DAT_004980d8;

          pfVar5[-4] = DAT_004980d4;

          fVar1 = DAT_004980dc;

          pfVar5[-3] = fVar2;

          fVar2 = DAT_004980e0;

          pfVar5[-2] = fVar1;

          fVar1 = DAT_004980e8;

          pfVar5[-1] = fVar2;

          fVar2 = DAT_004980ec;

          *pfVar5 = fVar1;

          fVar1 = DAT_004980f0;

          pfVar5[1] = fVar2;

          fVar2 = DAT_004980f4;

          pfVar5[2] = fVar1;

          pfVar5[3] = fVar2;

        }

        FUN_00401d70((float *)(0x3f800000), 0);

        *pfVar5 = pfVar5[4] * *pfVar5;

        pfVar5[1] = pfVar5[4] * pfVar5[1];

        pfVar5[2] = pfVar5[4] * pfVar5[2];

        if (pfVar5[0x109] != 0.0) {

          fVar7 = (float10)FUN_0042f1c0(0x40400000);

          *pfVar5 = (float)(fVar7 * (float10)pfVar5[0x108] + (float10)*pfVar5);

          fVar7 = (float10)FUN_0042f1c0(0x40000000);

          pfVar5[1] = (float)(ABS(fVar7) * (float10)pfVar5[0x108] + (float10)pfVar5[1]);

          fVar7 = (float10)FUN_0042f1c0(0x40400000);

          pfVar5[2] = (float)(fVar7 * (float10)pfVar5[0x108] + (float10)pfVar5[2]);

        }

        FUN_0041e6e0((int)(pfVar5 + 0x107),(int)(pfVar5 + -4),(int)(&DAT_00474af8 + (int)pfVar5[-5] * 0x110));

        *(float *)DAT_0061b624 =(int)( pfVar5 + -6);

        DAT_0061b624 = DAT_0061b624 + 1;

      }

      pfVar5 = pfVar5 + 0x110;

      local_8 = local_8 + -1;

    } while (local_8 != 0);

  }

  return;

}
