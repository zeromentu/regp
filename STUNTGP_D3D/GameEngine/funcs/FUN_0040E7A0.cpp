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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0040d650(float *param_1);
void FUN_0040e3a0(float param_1);
int FUN_0040e470(void);
void FUN_0040e550(void);
int FUN_0040e710(int);
void FUN_0040ead0(void);
void FUN_0040eba0(void);
void FUN_0040ed30(void);

// FUNCTION: STUNTGP_D3D 0x0040e7a0
void FUN_0040e7a0(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  float fVar4;

  float fVar5;

  uint uVar6;

  int iVar7;

  float10 fVar8;

  float local_c;

  

  *(undefined4 *)(DAT_004d5bb8 + 0xc84) = 0x40000000;

  FUN_0040eba0();

  FUN_0040ed30();

  FUN_0040ead0();

  FUN_0040e550();

  FUN_0040e470();

  iVar7 = DAT_004d5bb8;

  fVar4 = *(float *)(DAT_004d5bb8 + 0xcb8) * 0.01;

  local_c = *(float *)(DAT_004d5bb8 + 0x1f14);

  iVar3 = *(int *)(DAT_004d5bb8 + 0x1f10);

  if (*(float *)(DAT_004d5bb8 + 0x1cf8) < 0.1) {

    *(float *)(DAT_004d5bb8 + 0x1cfc) =

         *(float *)(DAT_004d5bb8 + 0x468) * *(float *)(DAT_004d5bb8 + 0x1cfc);

  }

  if (iVar3 == 1) {

    local_c = 0.0;

  }

  fVar8 = (float10)FUN_0040e710(local_c * *(float *)(iVar7 + 0x2618));

  fVar1 = (float)(fVar8 + (float10)50.0);

  fVar2 = ((*(float *)(DAT_004d5bb8 + 0xc80 + iVar3 * 4) * *(float *)(DAT_004d5bb8 + 0x1f08) *

            *(float *)(DAT_004d5bb8 + 0xc7c) * *(float *)(DAT_004d5bb8 + 0xca4) *

           *(float *)(DAT_004d5bb8 + 0x1cf8)) / fVar1) * 100.0 * 0.00027777778 * 3.0;

  FUN_0040d650(0);

  fVar5 = fVar4 * 6.2831855;

  *(float *)(DAT_004d5bb8 + 0x1cfc) =

       (*(float *)(DAT_004d5bb8 + 0xc80 + iVar3 * 4) * *(float *)(DAT_004d5bb8 + 0xc7c) * fVar2 *

       60.0) / fVar5 + *(float *)(DAT_004d5bb8 + 0x1cfc);

  FUN_0040e3a0(fVar2 * local_c);

  iVar7 = DAT_004d5bb8;

  if (*(float *)(DAT_004d5bb8 + 0x464) < *(float *)(DAT_004d5bb8 + 0x1cfc)) {

    do {

      fVar2 = *(float *)(iVar7 + 0x1cfc) * 0.9;

      *(float *)(iVar7 + 0x1cfc) = fVar2;

    } while (*(float *)(iVar7 + 0x464) < fVar2);

  }

  if (*(float *)(iVar7 + 0x1cfc) < 100.0) {

    *(undefined4 *)(iVar7 + 0x1cfc) = 0x42c80000;

  }

  if (*(float *)(iVar7 + 0x1cfc) < *(float *)(iVar7 + 0x460)) {

    *(float *)(iVar7 + 0x1cfc) = *(float *)(iVar7 + 0x1cfc) * 1.05;

  }

  if (iVar3 != 1) {

    if (*(int *)(iVar7 + 0xc70) == 1) {

      fVar2 = *(float *)(iVar7 + 0x2114);

    }

    else if (*(int *)(iVar7 + 0xc70) == 0) {

      fVar2 = *(float *)(iVar7 + 0x1fe4);

    }

    else {

      fVar2 = (*(float *)(iVar7 + 0x2114) + *(float *)(iVar7 + 0x1fe4)) * 0.5;

    }

    local_c = ((fVar4 * *(float *)(iVar7 + 0x1cfc) * 6.2831855) /

               (*(float *)(iVar7 + 0xc80 + iVar3 * 4) * *(float *)(iVar7 + 0xc7c) * 60.0) -

              fVar2 * 0.6) * local_c;

    *(float *)(iVar7 + 0x1cfc) =

         *(float *)(iVar7 + 0x1cfc) -

         (fVar1 * 0.02 * *(float *)(iVar7 + 0xc80 + iVar3 * 4) * local_c * *(float *)(iVar7 + 0xc7c)

         ) / fVar5;

    FUN_0040e3a0((50.0 / fVar1) * local_c * 1.6666666);

    iVar7 = DAT_004d5bb8;

  }

  if (*(float *)(iVar7 + 0x464) < *(float *)(iVar7 + 0x1cfc)) {

    do {

      fVar4 = *(float *)(iVar7 + 0x1cfc) * 0.9;

      *(float *)(iVar7 + 0x1cfc) = fVar4;

    } while (*(float *)(iVar7 + 0x464) < fVar4);

  }

  uVar6 = __ftol(0);

  if (0x7f < uVar6) {

    uVar6 = 0x7f;

  }

  *(float *)(iVar7 + 0x1d00) = *(float *)(iVar7 + 0x1d08 + uVar6 * 4) * *(float *)(iVar7 + 0x1d04);

  iVar3 = *(int *)(iVar7 + 0x1f0c);

  uVar6 = __ftol(0);

  if (0x7f < uVar6) {

    uVar6 = 0x7f;

  }

  fVar4 = *(float *)(iVar7 + 0x470 + (iVar3 * 0x80 + uVar6) * 4) * *(float *)(iVar7 + 0x46c);

  *(float *)(iVar7 + 0x1f08) = fVar4;

  if (fVar4 < 250.0) {

    *(undefined4 *)(iVar7 + 0x1f08) = 0x437a0000;

  }

  return;

}
