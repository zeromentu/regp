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
extern int DAT_00576b84;
extern int DAT_00576c08;
extern int DAT_0057b310;
extern int DAT_0057b318;
extern int DAT_0057b338;
extern int _DAT_00576c04;
extern int _DAT_00576c0c;
extern int _DAT_00576c10;

// Forward declarations for callees
int FUN_004290d0(int);
int FUN_004291f0(int, int, int, int, int, int, int, int);
int FUN_00432300(int);
int FUN_00432380(void);
int FUN_004323f0(int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004291f0



void __fastcall

FUN_004291f0(char *param_1,int param_2,float param_3,float param_4,float param_5,undefined4 param_6,

            float param_7,char *param_8)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  uint uVar6;

  char *pcVar7;

  int iVar8;

  char cVar9;

  float10 fVar10;

  float local_8;

  

  uVar6 = (uint)param_8;

  fVar5 = DAT_00576c08;

  if (param_4 < _DAT_00576c0c) {

    return;

  }

  if (_DAT_00576c10 < param_4) {

    return;

  }

  local_8 = param_3;

  fVar4 = _DAT_00576c04 - (float)*(uint *)(DAT_0057b310 + 8) * param_7;

  if (param_2 == 1) {

    fVar10 = (float10)FUN_004290d0(param_7);

    fVar10 = fVar10 * (float10)0.5;

  }

  else {

    if (param_2 != 2) goto LAB_00429289;

    fVar10 = (float10)FUN_004290d0(param_7);

  }

  local_8 = (float)((float10)param_3 - fVar10);

LAB_00429289:

  fVar1 = (param_7 * 10240.0) / (float)(*(int *)(DAT_0057b310 + 8) * 0x280);

  fVar2 = (float)*(uint *)(DAT_0057b310 + 0x28 + (DAT_0057b338 & 0xff) * 0x2c) * fVar1 + 1.0;

  *(float *)(DAT_0057b310 + 0x18) = (float)DAT_00576b84 * 5.2083335e-05;

  if (((uint)param_8 & 4) != 0) {

    FUN_00432300((int)(param_8));

    cVar9 = *param_1;

    fVar3 = fVar1 * *(float *)(DAT_0057b310 + 0x1c);

    param_3 = local_8 + fVar3;

    pcVar7 = param_1;

    iVar8 = DAT_0057b310;

    while (((cVar9 != '\0' && (cVar9 != '\n')) && (param_3 <= fVar5))) {

      if (fVar4 <= param_3) {

        if (cVar9 == ' ') {

          param_3 = fVar2 + param_3;

        }

        else {

          fVar10 = (float10)FUN_004323f0(param_3,param_4 + fVar3,param_5 - 0.001,0xffffffff,fVar1,

                                         (int)(param_8));

          param_3 = (float)(fVar10 + (float10)param_3);

          iVar8 = DAT_0057b310;

        }

      }

      else {

        param_3 = (float)*(uint *)(iVar8 + 0x28 +

                                  (uint)*(byte *)((int)&DAT_0057b318 + (int)cVar9) * 0x2c) * fVar1 +

                  param_3 + 1.0;

      }

      pcVar7 = pcVar7 + 1;

      cVar9 = *pcVar7;

    }

  }

  FUN_00432300((uint)param_8 & 0xfffffffb);

  cVar9 = *param_1;

  param_3 = local_8;

  if (cVar9 != '\0') {

    iVar8 = DAT_0057b310;

    param_8 = param_1;

    do {

      if ((cVar9 == '\n') || (fVar5 < param_3)) break;

      if (fVar4 <= param_3) {

        if (cVar9 == ' ') {

          param_3 = fVar2 + param_3;

        }

        else {

          fVar10 = (float10)FUN_004323f0(param_3,param_4,param_5,param_6,fVar1,uVar6);

          param_3 = (float)(fVar10 + (float10)param_3);

          iVar8 = DAT_0057b310;

        }

      }

      else {

        param_3 = (float)*(uint *)(iVar8 + 0x28 +

                                  (uint)*(byte *)((int)&DAT_0057b318 + (int)cVar9) * 0x2c) * fVar1 +

                  param_3 + 1.0;

      }

      param_8 = param_8 + 1;

      cVar9 = *param_8;

    } while (cVar9 != '\0');

  }

  FUN_00432380();

  return;

}
