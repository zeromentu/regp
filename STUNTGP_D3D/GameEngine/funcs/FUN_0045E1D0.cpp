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
extern int DAT_0062a088;
extern int DAT_0062d478;

// Forward declarations for callees
void __fastcall FUN_00401d70(float *param_1,float param_2);
uint __fastcall FUN_00422620(uint param_1,uint param_2,int param_3);
void __fastcall FUN_0045e170(undefined4 *param_1);
void __fastcall FUN_0045e180(int param_1);

// FUNCTION: STUNTGP_D3D 0x0045e1d0
void FUN_0045e1d0(void)



{

  undefined4 uVar1;

  float fVar2;

  float *pfVar3;

  int local_c;

  

  if (DAT_0062d478 != 0) {

    DAT_0062d478 = 0;

    pfVar3 = (float *)&DAT_0062a088;

    local_c = 0x40;

    do {

      if (pfVar3[-4] == 1.4013e-45) {

        DAT_0062d478 = 1;

        pfVar3[-2] = pfVar3[0x12] + pfVar3[-2];

        pfVar3[-1] = pfVar3[0x13] + pfVar3[-1];

        *pfVar3 = pfVar3[0x14] + *pfVar3;

        if (pfVar3[0x13] < 166.66667) {

          FUN_00401d70((float *)(int)(pfVar3[0x17]), 0);

        }

        if (((uint)pfVar3[-3] & 2) == 0) {

          pfVar3[0x2a] = pfVar3[0x27];

        }

        else {

          fVar2 = (float)(uint)pfVar3[0x18];

          if (pfVar3[0x28] <= fVar2) {

            if (fVar2 <= (float)(uint)pfVar3[0x19] - pfVar3[0x29]) {

              pfVar3[0x2a] = pfVar3[0x27];

            }

            else {

              pfVar3[0x2a] = ((float)(uint)((int)pfVar3[0x19] - (int)pfVar3[0x18]) * pfVar3[0x27]) /

                             pfVar3[0x29];

            }

          }

          else {

            pfVar3[0x2a] = (fVar2 * pfVar3[0x27]) / pfVar3[0x28];

          }

        }

        if (((uint)pfVar3[-3] & 1) == 0) {

          pfVar3[0x26] = pfVar3[0x23];

        }

        else {

          fVar2 = (float)(uint)pfVar3[0x18];

          if (pfVar3[0x24] <= fVar2) {

            if (fVar2 <= (float)(uint)pfVar3[0x19] - pfVar3[0x25]) {

              pfVar3[0x26] = pfVar3[0x23];

            }

            else {

              pfVar3[0x26] = ((float)(uint)((int)pfVar3[0x19] - (int)pfVar3[0x18]) * pfVar3[0x23]) /

                             pfVar3[0x25];

            }

          }

          else {

            pfVar3[0x26] = (fVar2 * pfVar3[0x23]) / pfVar3[0x24];

          }

        }

        if (((uint)pfVar3[-3] & 4) != 0) {

          fVar2 = pfVar3[0x2c] + pfVar3[0x2b];

          pfVar3[0x2b] = fVar2;

          if (fVar2 < 360.0) {

            if (0.0 <= fVar2) goto LAB_0045e3ac;

            fVar2 = fVar2 + 360.0;

          }

          else {

            fVar2 = fVar2 - 360.0;

          }

          pfVar3[0x2b] = fVar2;

        }

LAB_0045e3ac:

        if (((uint)pfVar3[-3] & 8) == 0) {

          pfVar3[0x2f] = pfVar3[0x1f];

        }

        else if (pfVar3[0x2d] <= (float)(uint)pfVar3[0x18]) {

          if ((float)(uint)pfVar3[0x18] <= (float)(uint)pfVar3[0x19] - pfVar3[0x2e]) {

            pfVar3[0x2f] = pfVar3[0x20];

          }

          else {

            uVar1 = __ftol(0);

            fVar2 = (float)FUN_00422620(uVar1, 0, 0);

            pfVar3[0x2f] = fVar2;

          }

        }

        else {

          uVar1 = __ftol(0);

          fVar2 = (float)FUN_00422620(uVar1, 0, 0);

          pfVar3[0x2f] = fVar2;

        }

        if ((pfVar3[0x1a] == 2.8026e-45) &&

           (fVar2 = pfVar3[0x18], pfVar3[0x18] = (float)((int)fVar2 + 1),

           (uint)pfVar3[0x19] <= (uint)((int)fVar2 + 1))) {

          FUN_0045e170(0);

        }

        FUN_0045e180(0);

      }

      pfVar3 = pfVar3 + 0x34;

      local_c = local_c + -1;

    } while (local_c != 0);

  }

  return;

}
