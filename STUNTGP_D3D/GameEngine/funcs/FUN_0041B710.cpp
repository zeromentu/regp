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
extern int DAT_004d5bb8;

// Forward declarations for callees
void FUN_00402580(void);
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00460d90(void);
int FUN_00461150(int, int, int, int, int);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

#define SQRT(x) ((float)sqrt((double)(x)))

// FUNCTION: STUNTGP_D3D 0x0041b710
void FUN_0041b710(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  int iVar4;

  undefined4 uVar5;

  undefined4 uVar6;

  undefined *puVar7;

  undefined4 uVar8;

  undefined4 uVar9;

  undefined4 uVar10;

  

  iVar4 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x2394) != 0) {

    uVar10 = 0;

    uVar9 = 0;

    iVar4 = DAT_004d5bb8 + 0x1bac;

    uVar8 = 0;

    uVar5 = __ftol(0);

    uVar6 = __ftol(0);

    FUN_004614a0(uVar6,uVar5,iVar4,uVar8,uVar9,uVar10);

    iVar4 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x2394) = 0;

  }

  if (*(char *)(iVar4 + 0x22b3) == '\0') {

    if (*(int *)(iVar4 + 0x2338) != 0) {

      FUN_00460d90();

    }

  }

  else if (*(int *)(iVar4 + 0x2338) == 0) {

    FUN_004614a0(0,0xe0,iVar4 + 0x1bac,iVar4 + 0x1c8c,0,iVar4 + 0x2338);

  }

  else {

    FUN_00461850(0xe0,iVar4 + 0x1bac,iVar4 + 0x1c8c);

  }

  puVar7 = (undefined *)FUN_00402590(0);

  iVar4 = DAT_004d5bb8;

  PTR_DAT_004722d0 = puVar7;

  if (((puVar7 != (undefined *)0x0) && (*(int *)(DAT_004d5bb8 + 0x23a0) == 1)) &&

     (fVar1 = *(float *)(puVar7 + 8), *(undefined4 *)(DAT_004d5bb8 + 0x23a0) = 0,

     fVar1 = fVar1 - *(float *)(iVar4 + 0x1bac),

     fVar3 = *(float *)(puVar7 + 0xc) - *(float *)(iVar4 + 0x1bb0),

     fVar2 = *(float *)(puVar7 + 0x10) - *(float *)(iVar4 + 0x1bb4),

     0.0 < (7500.0 - SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2)) * 0.00013333333)) {

    uVar9 = 0;

    uVar8 = 1;

    uVar6 = 0;

    uVar5 = __ftol(0);

    FUN_00461150(0,uVar5,uVar6,uVar8,uVar9);

    FUN_00402580();

    return;

  }

  FUN_00402580();

  return;

}
