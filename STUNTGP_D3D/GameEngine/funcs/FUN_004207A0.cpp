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
extern int DAT_004754a0;
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004980d0;
extern int DAT_004980d4;
extern int DAT_004980d8;
extern int DAT_004980dc;
extern int DAT_00498118;
extern int DAT_0049811c;
extern int DAT_00498120;
extern int DAT_0049815c;
extern int DAT_00498160;
extern int DAT_00498164;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981a4;
extern int DAT_004981a8;
extern int DAT_004981ac;
extern int DAT_004981b0;
extern int DAT_004981b4;
extern int DAT_004981b8;
extern int DAT_004981bc;
extern int DAT_004981c0;
extern int _DAT_00498154;
extern int _DAT_0049816c;
extern int _DAT_004981c8;

// Forward declarations for callees
undefined4 __fastcall FUN_0041ff30(float *param_1);
void __fastcall FUN_00420190(int param_1,uint *param_2);
void __fastcall FUN_004205f0(int param_1,uint *param_2);
int FUN_00420690(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004207a0



undefined4 __fastcall FUN_004207a0(undefined4 param_1)



{

  float fVar1;

  float fVar2;

  int iVar3;

  float local_1c;

  float local_18;

  float local_14;

  undefined4 local_10;

  undefined4 local_8;

  

  _DAT_004981c8 = _DAT_00498154 * 4.0 * _DAT_00498154 * 4.0;

  local_8 = 0;

  DAT_004981a8 = 0.0;

  DAT_004981ac = 0.0;

  DAT_004981b0 = 0.0;

  if (DAT_004754a0 != 2) {

    FUN_00420190(0, 0);

    FUN_004205f0(0, 0);

  }

  fVar1 = DAT_00498120 * ((int *)DAT_00498160)[2] +

          DAT_0049811c * ((int *)DAT_00498160)[1] + DAT_00498118 * *(float *)DAT_00498160;

  if (ABS(_DAT_0049816c + fVar1) < _DAT_00498154) {

    if (0.001 <= ABS(fVar1)) {

      fVar2 = (DAT_004980dc - ((int *)DAT_0049815c)[2]) * ((int *)DAT_00498160)[2] +

              (DAT_004980d8 - ((int *)DAT_0049815c)[1]) * ((int *)DAT_00498160)[1] +

              (DAT_004980d4 - *(float *)DAT_0049815c) * *(float *)DAT_00498160;

      if (0.0 <= _DAT_0049816c) {

        fVar1 = -((fVar2 - _DAT_00498154) / fVar1);

      }

      else {

        fVar1 = (-fVar2 - _DAT_00498154) / fVar1;

      }

      fVar1 = fVar1 - 0.0001;

      if (-1.0 <= fVar1) {

        if (0.0 < fVar1) {

          fVar1 = 0.0;

        }

      }

      else {

        fVar1 = -1.0;

      }

      local_1c = DAT_004980d4 + DAT_00498118 * fVar1;

      local_18 = DAT_004980d8 + DAT_0049811c * fVar1;

      local_14 = DAT_004980dc + fVar1 * DAT_00498120;

    }

    else {

      local_1c = DAT_004980c4;

      local_18 = DAT_004980c8;

      local_14 = DAT_004980cc;

      local_10 = DAT_004980d0;

    }

    iVar3 = FUN_00420690();

    if (iVar3 != 0) {

      iVar3 = FUN_0041ff30(0);

      if (iVar3 == 1) {

        DAT_00498198 = *(float *)DAT_00498160;

        DAT_0049819c = ((int *)DAT_00498160)[1];

        DAT_004981a0 = ((int *)DAT_00498160)[2];

        DAT_004981a4 = ((int *)DAT_00498160)[3];

        if (_DAT_0049816c < 0.0) {

          DAT_00498198 = -DAT_00498198;

          DAT_0049819c = -DAT_0049819c;

          DAT_004981a0 = -DAT_004981a0;

        }

        fVar1 = -_DAT_00498154;

        DAT_004981b0 = local_14;

        DAT_004981a8 = local_1c;

        DAT_004981ac = local_18;

        DAT_004981b4 = local_10;

        local_8 = 1;

        DAT_004981b8 = fVar1 * DAT_00498198 + local_1c;

        DAT_004981bc = fVar1 * DAT_0049819c + local_18;

        DAT_004981c0 = fVar1 * DAT_004981a0 + local_14;

        DAT_00498164 = param_1;

      }

    }

  }

  return local_8;

}
