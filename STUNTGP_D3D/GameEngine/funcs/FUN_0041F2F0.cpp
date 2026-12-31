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
extern int DAT_00576be0;
extern int _DAT_00571330;
extern int _DAT_00571334;
extern int _DAT_00571338;
extern int _DAT_0057133c;
extern int _DAT_00571340;
extern int _DAT_00571344;
extern int _DAT_00571348;
extern int _DAT_00571350;
extern int _DAT_00571354;
extern int _DAT_00571358;
extern int _DAT_0057135c;
extern int _DAT_00571370;
extern int _DAT_00571374;
extern int _DAT_00571378;
extern int _DAT_0057138c;
extern int _DAT_00571390;
extern int _DAT_00571394;
extern int _DAT_005713a8;
extern int _DAT_005713ac;
extern int _DAT_005713b0;
extern int _DAT_005713c4;
extern int _DAT_005713c8;
extern int _DAT_005713cc;

// Forward declarations for callees
int FUN_0041e760(int, int, int, int);
int FUN_0041ea20(int, int, int, int);
int FUN_0041ef90(int, int, int, int);
int FUN_0041f2f0(int, int, int, int, int, int);
void __fastcall FUN_004343f0(float *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041f2f0



void __fastcall

FUN_0041f2f0(int *param_1,int param_2,int param_3,uint param_4,float param_5,undefined4 param_6)



{

  float fVar1;

  bool bVar2;

  undefined4 *puVar3;

  int iVar4;

  int iVar5;

  int *local_14;

  uint local_10;

  float local_c;

  

  iVar5 = param_3;

  if ((param_1[0x3b] == 1) && ((float)param_1[0x42] != 0.0)) {

    _DAT_00571340 = param_5 * (float)param_1[0x40];

    _DAT_00571378 = param_1[0x3f];

    _DAT_00571344 = param_5 * (float)param_1[0x41];

    puVar3 = (undefined4 *)(param_1[1] * 0x10 + param_2);

    _DAT_00571330 = *puVar3;

    _DAT_00571334 = puVar3[1];

    _DAT_00571338 = puVar3[2];

    _DAT_00571348 = param_5 * (float)param_1[0x42];

    _DAT_0057133c = puVar3[3];

    _DAT_00571394 = _DAT_00571378;

    _DAT_005713b0 = _DAT_00571378;

    _DAT_005713cc = _DAT_00571378;

    _DAT_00571358 = __ftol(0);

    _DAT_00571350 = param_1[0x3d];

    _DAT_00571354 = param_1[0x3c];

    FUN_004343f0(0);

  }

  if (DAT_00576be0 == 0) {

    if (param_1[4] == 0) {

      FUN_0041ef90(param_3,param_4,param_5,param_6);

      return;

    }

    _DAT_00571350 = param_1[6];

    _DAT_00571354 = param_1[5];

    _DAT_0057135c = 4;

    bVar2 = true;

    if (1 < param_4) {

      local_10 = param_1[2];

      if (local_10 < param_4) {

        if (param_4 < (uint)param_1[1]) {

          local_10 = param_4 / local_10 + 1;

        }

        else {

          local_10 = param_4 / local_10;

        }

      }

      else {

        local_10 = 1;

      }

      param_3 = 0;

      if (0 < (int)local_10) {

        local_14 = param_1 + 0x1b;

        local_c = param_5 * (float)param_1[0xb];

        while( true ) {

          fVar1 = param_5 * (float)local_14[-0xf];

          _DAT_00571358 = __ftol(0);

          iVar5 = iVar5 - param_1[2];

          iVar4 = iVar5;

          if (param_4 < (uint)param_1[1]) {

            if (iVar5 < 1) {

              iVar4 = 1;

            }

          }

          else if (iVar5 < 0) {

            iVar4 = param_1[1] + iVar5;

          }

          iVar4 = iVar4 * 0x10 + param_2;

          if (*param_1 == 0) {

            if (bVar2) {

              _DAT_00571374 = param_1[8];

              bVar2 = false;

              _DAT_00571370 = param_1[7];

              _DAT_0057138c = param_1[9];

              _DAT_005713ac = param_1[10];

              _DAT_005713c4 = param_1[7];

              _DAT_00571390 = _DAT_00571374;

              _DAT_005713a8 = _DAT_0057138c;

              _DAT_005713c8 = _DAT_005713ac;

            }

            FUN_0041e760(fVar1,local_c,iVar4,param_3);

          }

          else if (*param_1 == 1) {

            if (bVar2) {

              _DAT_00571370 = param_1[7];

              bVar2 = false;

              _DAT_00571374 = param_1[8];

              _DAT_0057138c = param_1[9];

              _DAT_005713ac = param_1[10];

              _DAT_005713c4 = param_1[7];

              _DAT_00571390 = _DAT_00571374;

              _DAT_005713a8 = _DAT_0057138c;

              _DAT_005713c8 = _DAT_005713ac;

            }

            FUN_0041ea20(fVar1,local_c,iVar4,param_3);

          }

          param_3 = param_3 + 1;

          local_14 = local_14 + 1;

          if ((int)local_10 <= param_3) break;

          local_c = fVar1;

        }

      }

    }

  }

  return;

}
