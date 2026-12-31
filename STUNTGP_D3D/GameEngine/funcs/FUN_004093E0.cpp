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
extern int DAT_00482670;
extern int DAT_00497d20;
extern int DAT_004980e8;
extern int DAT_004980ec;
extern int DAT_004980f0;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981a4;
extern int DAT_0049a178;
extern int DAT_0049a19c;
extern int DAT_0049a1dc;
extern int DAT_0049a1e8;
extern int DAT_0049a1ec;
extern int DAT_0049a1f0;
extern int DAT_004d5bb8;
extern int _DAT_0049a17c;
extern int _DAT_0049a180;
extern int _DAT_0049a184;
extern int _DAT_0049a1e0;
extern int _DAT_0049a1e4;

// Forward declarations for callees
void __fastcall FUN_004089b0(int param_1,undefined4 param_2,float param_3,float param_4);
void __fastcall FUN_00408bc0(int param_1,float *param_2,undefined4 param_3,float param_4);
void FUN_00408cb0(float param_1);
void FUN_00408d10(float param_1);
void FUN_00408dc0(float param_1);
void FUN_00408fc0(float param_1);
int FUN_004091e0(void);
void __fastcall FUN_00410b00(undefined4 param_1);
void FUN_00421c30(float param_1);
void __fastcall FUN_00422020(float *param_1,int param_2,float param_3);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

#define SQRT(x) ((float)sqrt((double)(x)))
#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004093e0



void __fastcall FUN_004093e0(uint param_1)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float *pfVar9;

  int iVar10;

  uint uVar11;

  float local_10;

  float local_8;

  

  pfVar9 =(float *)( DAT_0049a178);

  local_8 = 0.05;

  DAT_0049a1dc = DAT_00498198 * DAT_004980e8 +

                 DAT_0049819c * DAT_004980ec + DAT_004981a0 * DAT_004980f0;

  fVar3 = ((int *)DAT_0049a178)[param_1 * 0x13 + 0x62] * *(float *)(DAT_004d5bb8 + 0x2618);

  uVar11 = __ftol(0);

  if (uVar11 < 0x80) {

    local_8 = *(float *)(&DAT_00497d20 + uVar11 * 4) * 0.05;

  }

  fVar2 = *pfVar9 - pfVar9[param_1 * 0x13 + 0x55];

  fVar4 = pfVar9[1] - pfVar9[param_1 * 0x13 + 0x56];

  fVar5 = pfVar9[2] - pfVar9[param_1 * 0x13 + 0x57];

  FUN_0044eda0(0, 0);

  if (1e-05 <= local_10) {

    fVar7 = DAT_0049a1dc * DAT_00498198 * fVar2 +

            DAT_0049a1dc * DAT_0049819c * fVar4 + DAT_0049a1dc * DAT_004981a0 * fVar5;

    fVar6 = DAT_0049a1dc * DAT_00498198 - fVar7 * fVar2;

    fVar8 = DAT_0049a1dc * DAT_0049819c - fVar7 * fVar4;

    fVar7 = DAT_0049a1dc * DAT_004981a0 - fVar7 * fVar5;

    FUN_00422020((float *)(int)(-((2.0 - (1.0 - local_8)) * SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7)) /

                 fVar3),(int)(&DAT_0049a19c), 0);

    uVar11 = __ftol(0);

    if (uVar11 < 0x80) {

      local_8 = local_8 * *(float *)(&DAT_00497d20 + uVar11 * 4);

    }

    fVar2 = (1.0 - (DAT_00498198 * fVar2 + DAT_0049819c * fVar4 + DAT_004981a0 * fVar5)) * local_8;

  }

  else {

    fVar2 = local_8;

  }

  DAT_0049a1f0 = 1;

  fVar2 = -((2.0 - (1.0 - fVar2)) * DAT_0049a1dc) * _DAT_0049a1e0;

  _DAT_0049a17c = _DAT_0049a17c + fVar2 * DAT_00498198;

  _DAT_0049a180 = _DAT_0049a180 + fVar2 * DAT_0049819c;

  _DAT_0049a184 = _DAT_0049a184 + fVar2 * DAT_004981a0;

  if ((uint)pfVar9[param_1 * 0x13 + 0x61] < 0x80) {

    pfVar9[param_1 * 0x13 + 0x61] = (float)((int)pfVar9[param_1 * 0x13 + 0x61] + 1);

  }

  FUN_00421c30(local_8);

  if (*(uint *)(DAT_004d5bb8 + 0x71ec) < 8) {

    *(uint *)(DAT_004d5bb8 + 0x71ec) = *(uint *)(DAT_004d5bb8 + 0x71ec) + 1;

  }

  fVar4 = DAT_004981a0;

  fVar2 = DAT_0049819c;

  if (param_1 < 4) {

    DAT_0049a1e8 = DAT_00498198 * pfVar9[0x47] +

                   DAT_0049819c * pfVar9[0x48] + DAT_004981a0 * pfVar9[0x49];

    if (0.7071068 < DAT_0049a1e8) {

      FUN_004091e0();

      iVar10 = DAT_004d5bb8;

      fVar5 = DAT_004981a0;

      iVar1 = DAT_004d5bb8 + param_1 * 0x98;

      *(float *)(iVar1 + 0x202c) = DAT_00498198;

      *(float *)(iVar1 + 0x2030) = DAT_0049819c;

      *(float *)(iVar1 + 0x2034) = DAT_004981a0;

      *(undefined4 *)(iVar1 + 0x2038) = DAT_004981a4;

      fVar2 = pfVar9[param_1 * 0x13 + 0x5f];

      fVar4 = DAT_0049819c * pfVar9[param_1 * 0x13 + 0x5e];

      *(undefined4 *)(iVar1 + 0x2050) = 8;

      *(undefined4 *)(iVar10 + 0x2378) = 1;

      _DAT_0049a1e4 =

           -((DAT_00498198 * pfVar9[param_1 * 0x13 + 0x5d] + fVar4 + fVar5 * fVar2) * fVar3);

      *(float *)(iVar10 + 0x2360) = (*(float *)(iVar10 + 0x2360) - DAT_0049a1dc) * 0.5;

      local_8 = DAT_0049a1dc * 0.25;

      goto LAB_0040985a;

    }

  }

  else {

    DAT_0049a1e8 = 0.7071068;

  }

  if (ABS(DAT_0049819c) < 0.5) {

    pfVar9[0xc] = DAT_00498198 + pfVar9[0xc];

    pfVar9[0xd] = fVar2 + pfVar9[0xd];

    pfVar9[0xe] = fVar4 + pfVar9[0xe];

  }

  FUN_00410b00(0);

  local_8 = ABS(DAT_0049a1dc);

  if (50.0 < local_8) {

    local_8 = 50.0;

  }

  FUN_00408bc0(param_1,(float *)(int)(local_8), 0, 0);

  local_8 = DAT_0049a1dc;

  if ((5.0 < ABS(DAT_0049a1dc)) && (local_8 = -5.0, 0.0 <= DAT_0049a1dc)) {

    local_8 = 5.0;

  }

  FUN_004089b0(param_1,local_8, 0, 0);

  DAT_0049a1ec = 1;

  local_8 = DAT_0049a1dc;

LAB_0040985a:

  FUN_00408d10(local_8);

  FUN_00408dc0(local_8);

  FUN_00408fc0(DAT_0049a1e8);

  if (DAT_0049a1dc < -DAT_00482670) {

    FUN_00408cb0(DAT_0049a1dc);

  }

  return;

}
