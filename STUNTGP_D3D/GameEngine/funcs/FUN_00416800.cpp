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
extern int DAT_0048a5d8;
extern int DAT_004d5bb8;

// Forward declarations for callees
void FUN_00414d90(void);
void FUN_00416650(void);
void __fastcall FUN_004167a0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00416800
void FUN_00416800(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  int iVar4;

  int iVar5;

  uint uVar6;

  float local_8;

  

  if (*(int *)(DAT_004d5bb8 + 0x328c) == 1) {

    if ((*(float *)(DAT_004d5bb8 + 0x2254) == 0.0) && (*(int *)(DAT_004d5bb8 + 0x2260) == 0)) {

      *(undefined4 *)(DAT_004d5bb8 + 0x226c) = 0;

      return;

    }

    *(undefined4 *)(DAT_004d5bb8 + 0x226c) = 1;

    FUN_00414d90();

    FUN_00416650();

    iVar4 = DAT_004d5bb8;

    if (0.02 < *(float *)(DAT_004d5bb8 + 0x2264)) {

      *(float *)(DAT_004d5bb8 + 0x2264) = *(float *)(DAT_004d5bb8 + 0x2264) - 0.02;

    }

    if (*(float *)(iVar4 + 0x2254) <= 10.0) {

      iVar5 = *(int *)(iVar4 + 0x2260) + -2;

    }

    else {

      iVar5 = *(int *)(iVar4 + 0x2260) + 8;

    }

    *(int *)(iVar4 + 0x2260) = iVar5;

    if (iVar5 < 0x100) {

      if (iVar5 < 0) {

        *(undefined4 *)(iVar4 + 0x2260) = 0;

      }

    }

    else {

      *(undefined4 *)(iVar4 + 0x2260) = 0xff;

    }

    uVar6 = *(int *)(iVar4 + 0x225c) + 0x200U & 0x1fff;

    *(uint *)(iVar4 + 0x225c) = uVar6;

    local_8 = (float)*(int *)(iVar4 + 0x2260) * 0.003921569;

    if (1.0 < local_8) {

      local_8 = 1.0;

    }

    fVar1 = *(float *)(&DAT_0048a5d8 + uVar6 * 4);

    fVar2 = local_8 * fVar1 * 0.1;

    *(float *)(iVar4 + 0x32b0) =

         local_8 * *(float *)(iVar4 + 0x32a0) + *(float *)(iVar4 + 0x2264) + fVar2;

    *(float *)(iVar4 + 0x32b4) =

         local_8 * *(float *)(iVar4 + 0x32a4) + *(float *)(iVar4 + 0x2264) + fVar2;

    fVar1 = local_8 * fVar1 * 0.25;

    fVar3 = local_8 * *(float *)(iVar4 + 0x32a8);

    *(float *)(iVar4 + 0x32b8) = fVar3 + fVar3 + *(float *)(iVar4 + 0x2264) + fVar1;

    FUN_004167a0(0);

    iVar4 = DAT_004d5bb8;

    if (*(int *)(DAT_004d5bb8 + 0x33cc) != 0) {

      *(float *)(DAT_004d5bb8 + 0x33f0) =

           local_8 * *(float *)(DAT_004d5bb8 + 0x33e0) + *(float *)(DAT_004d5bb8 + 0x2264) + fVar2;

      *(float *)(iVar4 + 0x33f4) =

           local_8 * *(float *)(iVar4 + 0x33e4) + *(float *)(iVar4 + 0x2264) + fVar2;

      local_8 = local_8 * *(float *)(iVar4 + 0x33e8);

      *(float *)(iVar4 + 0x33f8) = local_8 + local_8 + *(float *)(iVar4 + 0x2264) + fVar1;

      FUN_004167a0(0);

    }

  }

  return;

}
