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
extern int DAT_00570acc;

// Forward declarations for callees
int FUN_00460d90(void);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041b2f0
void FUN_0041b2f0(void)



{

  float fVar1;

  int iVar2;

  undefined4 uVar3;

  undefined4 uVar4;

  int iVar5;

  undefined4 uVar6;

  undefined4 uVar7;

  

  iVar5 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x236c) == 0) {

    FUN_00460d90();

    iVar5 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x236c) = 0;

    *(undefined4 *)(iVar5 + 0x2370) = 0;

    return;

  }

  fVar1 = *(float *)(DAT_004d5bb8 + 0x2360);

  *(undefined4 *)(DAT_004d5bb8 + 0x2360) = 0;

  iVar2 = *(int *)(iVar5 + 0x236c) + -1;

  *(int *)(iVar5 + 0x236c) = iVar2;

  if ((*(float *)(iVar5 + 0x1cf0) <= 1.6666666) || (iVar2 == 0)) {

    if (1.6666666 <= *(float *)(iVar5 + 0x1cf0)) goto LAB_0041b475;

    FUN_00460d90();

  }

  else {

    iVar2 = iVar5 + 0x2380;

    if (*(int *)(iVar5 + 0x2380) == 0) {

      uVar7 = 0;

      iVar5 = iVar5 + 0x1bac;

      uVar6 = 0;

      uVar3 = __ftol(0);

      uVar4 = __ftol(0);

      FUN_004614a0(uVar4,uVar3,iVar5,uVar6,uVar7,iVar2);

    }

    else {

      iVar5 = iVar5 + 0x1bac;

      uVar4 = 0;

      uVar3 = __ftol(0);

      __ftol(0);

      FUN_00461850(uVar3,iVar5,uVar4);

    }

  }

  iVar5 = DAT_004d5bb8;

LAB_0041b475:

  if ((4.0 <= fVar1) && (iVar2 = iVar5 + 0x2370, *(int *)(iVar5 + 0x2370) == 0)) {

    uVar6 = 0;

    DAT_00570acc = DAT_00570acc + 1;

    iVar5 = iVar5 + 0x1bac;

    uVar4 = 0;

    uVar3 = __ftol(0);

    FUN_004614a0(0,uVar3,iVar5,uVar4,uVar6,iVar2);

    return;

  }

  return;

}
