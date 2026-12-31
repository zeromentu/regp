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
extern char * PTR_DAT_004722d0;
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int _DAT_00499f8c;

// Forward declarations for callees
void FUN_004032a0(void);
void FUN_00403340(void);
void FUN_00403420(void);
void FUN_00403460(void);
void __fastcall FUN_00403650(int param_1);
void __fastcall FUN_00403770(int param_1);
void FUN_00403bc0(void);
void FUN_00403e80(void);
void FUN_00404360(void);
void __fastcall FUN_00428520(int param_1,float *param_2,float param_3);
void __fastcall FUN_0044ed40(float *param_1);
void FUN_0046291a(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00404450



void FUN_00404450(void)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  int iVar14;

  uint uVar15;

  int iVar16;

  undefined *puVar17;

  float10 fVar18;

  float local_38;

  float local_34;

  float local_28;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  float local_14;

  float local_10;

  float local_8;

  

  puVar17 = PTR_DAT_004722d0;

  pfVar1 = (float *)(PTR_DAT_004722d0 + 0x28);

  *(float *)(PTR_DAT_004722d0 + 0x68) = *pfVar1;

  *(undefined4 *)(puVar17 + 0x6c) = *(undefined4 *)(puVar17 + 0x2c);

  *(undefined4 *)(puVar17 + 0x70) = *(undefined4 *)(puVar17 + 0x30);

  *(undefined4 *)(puVar17 + 0x74) = *(undefined4 *)(puVar17 + 0x34);

  switch(*(undefined4 *)(puVar17 + 4)) {

  case 4:

    FUN_00403770(0);

    FUN_00403460();

    FUN_00403340();

    return;

  case 5:

  case 0xb:

  case 0xc:

  case 0xd:

  case 0xe:

  case 0xf:

  case 0x10:

    FUN_00404360();

    FUN_00403420();

    if (*(int *)(PTR_DAT_004722d0 + 4) == 0x10) {

      FUN_00403e80();

    }

    FUN_00403bc0();

    FUN_004032a0();

    puVar17 = PTR_DAT_004722d0;

    fVar2 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22e0);

    fVar3 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb0);

    fVar4 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22e4);

    fVar5 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb4);

    pfVar1 = (float *)(PTR_DAT_004722d0 + 0x2c);

    fVar6 = *(float *)(PTR_DAT_004722d0 + 0x30);

    *(float *)(PTR_DAT_004722d0 + 0x28) =

         ((*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22dc) +

          *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bac)) -

         *(float *)(PTR_DAT_004722d0 + 0x28)) * 0.33333334 + *(float *)(PTR_DAT_004722d0 + 0x28);

    *(float *)(puVar17 + 0x2c) =

         ((fVar2 + fVar3) - *pfVar1) * 0.33333334 + *(float *)(puVar17 + 0x2c);

    *(float *)(puVar17 + 0x30) = ((fVar4 + fVar5) - fVar6) * 0.33333334 + *(float *)(puVar17 + 0x30)

    ;

    iVar14 = *(int *)(puVar17 + 0xac);

    fVar2 = *(float *)(iVar14 + 0x1cd0);

    fVar3 = *(float *)(iVar14 + 0x1cd4);

    *(float *)(puVar17 + 0x1ac) =

         *(float *)(puVar17 + 0x1ac) -

         (*(float *)(puVar17 + 0x1ac) - *(float *)(iVar14 + 0x1ccc)) * 0.1;

    *(float *)(puVar17 + 0x1b0) =

         *(float *)(puVar17 + 0x1b0) - (*(float *)(puVar17 + 0x1b0) - fVar2) * 0.1;

    *(float *)(puVar17 + 0x1b4) =

         *(float *)(puVar17 + 0x1b4) - (*(float *)(puVar17 + 0x1b4) - fVar3) * 0.1;

    fVar2 = *(float *)(puVar17 + 0x1ac);

    fVar3 = *(float *)(puVar17 + 0x1b0);

    fVar4 = *(float *)(puVar17 + 0x1b4);

    iVar14 = *(int *)(puVar17 + 0xac);

    fVar5 = fVar2 * *(float *)(iVar14 + 0x1cdc) +

            fVar3 * *(float *)(iVar14 + 0x1ce0) + fVar4 * *(float *)(iVar14 + 0x1ce4);

    fVar6 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1cdc) - fVar5 * fVar2;

    fVar7 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1ce0) - fVar5 * fVar3;

    fVar5 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1ce4) - fVar5 * fVar4;

    FUN_0044ed40(0);

    FUN_0044ed40(0);

    puVar17 = PTR_DAT_004722d0;

    iVar14 = *(int *)(PTR_DAT_004722d0 + 0xac);

    fVar8 = *(float *)(iVar14 + 0x22d0) * fVar2;

    local_14 = *(float *)(iVar14 + 0x22d0) * fVar3;

    local_10 = *(float *)(iVar14 + 0x22d0) * fVar4;

    fVar9 = DAT_00482688 * fVar2 + DAT_0048268c * fVar3 + DAT_00482690 * fVar4;

    if (0.0 <= fVar9) {

      fVar8 = -fVar8;

      local_14 = -local_14;

      local_10 = -local_10;

    }

    local_38 = fVar8 + *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22cc) *

                       (fVar7 * fVar4 - fVar5 * fVar3) + *(float *)(iVar14 + 0x22d4) * fVar6 +

               *(float *)(iVar14 + 0x1bac);

    local_34 = *(float *)(iVar14 + 0x22d4) * fVar7 +

               local_14 +

               *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22cc) *

               (fVar5 * fVar2 - fVar6 * fVar4) +

               *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb0);

    fVar2 = *(float *)(iVar14 + 0x22d4) * fVar5 +

            local_10 +

            *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22cc) * (fVar6 * fVar3 - fVar7 * fVar2)

            + *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb4);

    fVar3 = DAT_00482688 * (local_38 - *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bac)) +

            DAT_0048268c * (local_34 - *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb0)) +

            DAT_00482690 * (fVar2 - *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb4));

    if (fVar3 < 100.0) {

      fVar3 = -(fVar3 - 100.0);

      local_38 = local_38 + fVar3 * DAT_00482688;

      local_34 = local_34 + fVar3 * DAT_0048268c;

      fVar2 = fVar2 + fVar3 * DAT_00482690;

    }

    if (0.0 <= fVar9) {

      fVar3 = DAT_0048268c + DAT_0048268c;

      fVar4 = DAT_00482690 + DAT_00482690;

      *(float *)(PTR_DAT_004722d0 + 0xd8) =

           *(float *)(PTR_DAT_004722d0 + 0xd8) - (DAT_00482688 + DAT_00482688);

      *(float *)(puVar17 + 0xdc) = *(float *)(puVar17 + 0xdc) - fVar3;

      *(float *)(puVar17 + 0xe0) = *(float *)(puVar17 + 0xe0) - fVar4;

    }

    iVar14 = *(int *)(puVar17 + 0xac);

    fVar3 = *(float *)(iVar14 + 0x244) - 115.0;

    if (fVar3 < 0.0) {

      fVar3 = 0.0;

    }

    fVar4 = *(float *)(iVar14 + 0x1ccc);

    fVar5 = *(float *)(iVar14 + 0x1cd0);

    fVar6 = *(float *)(iVar14 + 0x1cd4);

    fVar7 = *(float *)(puVar17 + 0x1c4);

    fVar8 = *(float *)(puVar17 + 0x1c0);

    fVar9 = *(float *)(puVar17 + 8) - *(float *)(iVar14 + 0x1bac);

    fVar10 = *(float *)(puVar17 + 0xc) - *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb0);

    fVar11 = *(float *)(puVar17 + 0x10) - *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb4);

    if (fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11 < 9e+06) {

      iVar14 = *(int *)(puVar17 + 0xac);

      if ((*(int *)(iVar14 + 0x71ec) == 0) &&

         (50.0 < ABS(*(float *)(iVar14 + 0x1bb0) - *(float *)(iVar14 + 0x7238)))) {

        *(float *)(puVar17 + 0xd8) = *(float *)(puVar17 + 0xd8) * 0.9;

        *(float *)(puVar17 + 0xdc) = *(float *)(puVar17 + 0xdc) * 0.9;

        *(float *)(puVar17 + 0xe0) = *(float *)(puVar17 + 0xe0) * 0.9;

        fVar2 = DAT_0048268c + DAT_0048268c;

        fVar3 = DAT_00482690 + DAT_00482690;

        *(float *)(puVar17 + 0xd8) = *(float *)(puVar17 + 0xd8) - (DAT_00482688 + DAT_00482688);

        *(float *)(puVar17 + 0xdc) = *(float *)(puVar17 + 0xdc) - fVar2;

        *(float *)(puVar17 + 0xe0) = *(float *)(puVar17 + 0xe0) - fVar3;

        FUN_00403650(0);

        FUN_00403460();

        FUN_00403340();

        return;

      }

      if (*(int *)(iVar14 + 0x1fd8) == 2) {

        FUN_00403650(0);

        puVar17 = PTR_DAT_004722d0;

        if (*(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x71ec) < 4) {

LAB_00404af4:

          puVar17 = PTR_DAT_004722d0;

          *(float *)(PTR_DAT_004722d0 + 0xd8) = *(float *)(PTR_DAT_004722d0 + 0xd8) * 0.9;

          *(float *)(puVar17 + 0xdc) = *(float *)(puVar17 + 0xdc) * 0.9;

          *(float *)(puVar17 + 0xe0) = *(float *)(puVar17 + 0xe0) * 0.9;

          FUN_00403460();

          FUN_00403340();

          return;

        }

      }

      else if (*(int *)(iVar14 + 0x1fd8) == 1) {

        FUN_00403650(0);

        puVar17 = PTR_DAT_004722d0;

        if (1 < *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x71ec)) goto LAB_00404af4;

      }

    }

    *(undefined4 *)(puVar17 + 0xd8) = 0;

    *(undefined4 *)(puVar17 + 0xdc) = 0;

    *(undefined4 *)(puVar17 + 0xe0) = 0;

    *(undefined4 *)(puVar17 + 0xd8) = 0;

    *(undefined4 *)(puVar17 + 0xdc) = 0;

    *(undefined4 *)(puVar17 + 0xe0) = 0;

    fVar9 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1bac);

    fVar10 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb0);

    fVar11 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb4);

    FUN_0044ed40(0);

    fVar4 = (-*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22fc) *

             ((local_38 - fVar3 * fVar4) - fVar9) +

            *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bac)) -

            *(float *)(PTR_DAT_004722d0 + 8);

    fVar5 = (-*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22fc) *

             ((((local_34 - fVar3 * fVar5) - fVar7) + fVar8) - fVar10) +

            *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb0)) -

            *(float *)(PTR_DAT_004722d0 + 0xc);

    fVar2 = (-*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22fc) *

             ((fVar2 - fVar3 * fVar6) - fVar11) +

            *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x1bb4)) -

            *(float *)(PTR_DAT_004722d0 + 0x10);

    local_8 = SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar2 * fVar2) *

              *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x2300);

    uVar15 = *(uint *)(PTR_DAT_004722d0 + 0x1bc);

    fVar3 = 256.0;

    if (uVar15 != 0) {

      *(uint *)(PTR_DAT_004722d0 + 0x1bc) = uVar15 - 1;

      fVar3 = (30.0 - (float)uVar15) * 8.533334;

    }

    if (fVar3 < local_8) {

      local_8 = fVar3;

    }

    FUN_0044ed40(0);

    puVar17 = PTR_DAT_004722d0;

    *(float *)(PTR_DAT_004722d0 + 0xc4) = local_8 * fVar4;

    *(float *)(puVar17 + 200) = local_8 * fVar5;

    *(float *)(puVar17 + 0xcc) = local_8 * fVar2;

    *(undefined4 *)(puVar17 + 0xd8) = 0;

    *(undefined4 *)(puVar17 + 0xdc) = 0;

    *(undefined4 *)(puVar17 + 0xe0) = 0;

    FUN_00403460();

    FUN_00403340();

    return;

  case 6:

    iVar14 = *(int *)(puVar17 + 0xac);

    *(undefined4 *)(iVar14 + 0x22cc) = 0;

    *(undefined4 *)(iVar14 + 0x22d0) = 0x42c80000;

    *(undefined4 *)(iVar14 + 0x22d4) = 0;

    fVar2 = *(float *)(*(int *)(puVar17 + 0xac) + 0x22cc);

    fVar3 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1cc0);

    fVar4 = *(float *)(*(int *)(puVar17 + 0xac) + 0x22cc);

    fVar5 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1cc4);

    iVar16 = *(int *)(puVar17 + 0xac);

    fVar6 = *(float *)(iVar16 + 0x22d0);

    fVar7 = *(float *)(iVar16 + 0x1cd0);

    fVar8 = *(float *)(iVar16 + 0x22d0);

    fVar9 = *(float *)(iVar16 + 0x1cd4);

    fVar10 = *(float *)(iVar16 + 0x22d4);

    fVar11 = *(float *)(iVar16 + 0x1ce0);

    fVar12 = *(float *)(iVar16 + 0x22d4);

    fVar13 = *(float *)(iVar16 + 0x1ce4);

    *(float *)(puVar17 + 8) =

         *(float *)(iVar16 + 0x22d4) * *(float *)(iVar16 + 0x1cdc) +

         *(float *)(iVar16 + 0x22d0) * *(float *)(iVar16 + 0x1ccc) +

         *(float *)(iVar14 + 0x22cc) * *(float *)(iVar14 + 0x1cbc) +

         *(float *)(*(int *)(puVar17 + 0xac) + 0x1bac);

    *(float *)(puVar17 + 0xc) =

         fVar10 * fVar11 + fVar6 * fVar7 + fVar2 * fVar3 +

         *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb0);

    *(float *)(puVar17 + 0x10) =

         fVar12 * fVar13 + fVar8 * fVar9 + fVar4 * fVar5 +

         *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb4);

    iVar14 = *(int *)(*(int *)(*(int *)(*(int *)(puVar17 + 0xac) + 0x26b0) + 0x48) + 8);

    fVar2 = *(float *)(iVar14 + 0x34);

    fVar3 = *(float *)(iVar14 + 0x38);

    fVar4 = -*(float *)(iVar14 + 0x30);

    iVar14 = *(int *)(puVar17 + 0xac);

    *(float *)(puVar17 + 0x38) =

         fVar4 * *(float *)(iVar14 + 0x1bcc) +

         fVar2 * *(float *)(iVar14 + 0x1bdc) + fVar3 * *(float *)(iVar14 + 0x1bec);

    iVar14 = *(int *)(puVar17 + 0xac);

    *(float *)(puVar17 + 0x3c) =

         fVar4 * *(float *)(iVar14 + 0x1bd0) +

         fVar2 * *(float *)(iVar14 + 0x1be0) + fVar3 * *(float *)(iVar14 + 0x1bf0);

    iVar14 = *(int *)(puVar17 + 0xac);

    *(float *)(puVar17 + 0x40) =

         fVar4 * *(float *)(iVar14 + 0x1bd4) +

         fVar2 * *(float *)(iVar14 + 0x1be4) + fVar3 * *(float *)(iVar14 + 0x1bf4);

    iVar14 = *(int *)(*(int *)(*(int *)(*(int *)(puVar17 + 0xac) + 0x26b0) + 0x48) + 8);

    fVar8 = *(float *)(iVar14 + 0x20);

    fVar9 = *(float *)(iVar14 + 0x28);

    fVar10 = -*(float *)(iVar14 + 0x24);

    iVar14 = *(int *)(puVar17 + 0xac);

    fVar2 = *(float *)(iVar14 + 0x1bf0);

    fVar3 = *(float *)(iVar14 + 0x1be0);

    fVar4 = *(float *)(iVar14 + 0x1bd0);

    fVar5 = *(float *)(iVar14 + 0x1bf4);

    fVar6 = *(float *)(iVar14 + 0x1be4);

    fVar7 = *(float *)(iVar14 + 0x1bd4);

    *pfVar1 = (fVar8 * *(float *)(iVar14 + 0x1bcc) +

              fVar10 * *(float *)(iVar14 + 0x1bdc) + fVar9 * *(float *)(iVar14 + 0x1bec)) * 256.0 +

              *(float *)(puVar17 + 8);

    *(float *)(puVar17 + 0x2c) =

         (fVar8 * fVar4 + fVar10 * fVar3 + fVar9 * fVar2) * 256.0 + *(float *)(puVar17 + 0xc);

    *(float *)(puVar17 + 0x30) =

         (fVar8 * fVar7 + fVar10 * fVar6 + fVar9 * fVar5) * 256.0 + *(float *)(puVar17 + 0x10);

    *(undefined4 *)(puVar17 + 0x78) = 0;

    FUN_00403460();

    FUN_00403340();

    return;

  case 7:

    break;

  default:

    goto switchD_00404492_caseD_8;

  }

  FUN_00403770(0);

  puVar17 = PTR_DAT_004722d0;

  if (_DAT_00499f8c <= *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x23b0)) {

    fVar2 = 2.0;

  }

  else {

    fVar2 = -2.0;

  }

  fVar2 = (*(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x23b0) - _DAT_00499f8c) - fVar2;

  if (0.01 < ABS(fVar2)) {

    fVar2 = fVar2 * 0.02;

    if (0.2 < ABS(fVar2)) {

      if (fVar2 < 0.0) {

        _DAT_00499f8c = _DAT_00499f8c + -0.2;

        goto LAB_00405050;

      }

      fVar2 = 0.2;

    }

    _DAT_00499f8c = fVar2 + _DAT_00499f8c;

  }

LAB_00405050:

  if (0.0 <= _DAT_00499f8c * 0.01) {

    fVar18 = (long double)0;

  }

  else {

    fVar18 = (long double)0;

    fVar18 = (float10)1.0 - fVar18;

  }

  FUN_00428520((float)((float10)*(uint *)(*(int *)(puVar17 + 0x1a8) + 8) * fVar18), 0, 0);

  puVar17 = PTR_DAT_004722d0;

  pfVar1 = (float *)(PTR_DAT_004722d0 + 8);

  *pfVar1 = local_28;

  *(undefined4 *)(puVar17 + 0xc) = local_24;

  *(undefined4 *)(puVar17 + 0x10) = local_20;

  *(undefined4 *)(puVar17 + 0x14) = local_1c;

  fVar2 = *pfVar1 - *(float *)(*(int *)(puVar17 + 0xac) + 0x1bac);

  fVar3 = *(float *)(puVar17 + 0x10) - *(float *)(*(int *)(puVar17 + 0xac) + 0x1bb4);

  fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3) * 0.1 * 0.1;

  fVar2 = fVar2 * fVar2;

  if (1000.0 <= fVar2) {

    if (3000.0 < fVar2) {

      fVar2 = 3000.0;

    }

  }

  else {

    fVar2 = 1000.0;

  }

  fVar3 = DAT_0048268c * fVar2;

  fVar4 = fVar2 * DAT_00482690;

  *pfVar1 = *pfVar1 - DAT_00482688 * fVar2;

  *(float *)(puVar17 + 0xc) = *(float *)(puVar17 + 0xc) - fVar3;

  *(float *)(puVar17 + 0x10) = *(float *)(puVar17 + 0x10) - fVar4;

switchD_00404492_caseD_8:

  FUN_00403460();

  FUN_00403340();

  return;

}
