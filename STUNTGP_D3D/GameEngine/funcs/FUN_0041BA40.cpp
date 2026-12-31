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
extern int DAT_004746c0;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_00460d90(void);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041ba40
void FUN_0041ba40(void)



{

  undefined4 uVar1;

  undefined4 uVar2;

  int iVar3;

  int iVar4;

  undefined4 uVar5;

  int iVar6;

  

  if ((DAT_004746c0 != 100) || (4096.0 <= *(float *)(DAT_004d5bb8 + 0x1cfc))) {

    FUN_00460d90();

  }

  else {

    iVar6 = DAT_004d5bb8 + 0x238c;

    if (*(int *)(DAT_004d5bb8 + 0x238c) == 0) {

      iVar3 = DAT_004d5bb8 + 0x1c8c;

      uVar5 = 0;

      iVar4 = DAT_004d5bb8 + 0x1bac;

      uVar1 = __ftol(0);

      uVar2 = __ftol(0);

      FUN_004614a0(uVar2,uVar1,iVar4,iVar3,uVar5,iVar6);

    }

    else {

      iVar6 = DAT_004d5bb8 + 0x1c8c;

      iVar3 = DAT_004d5bb8 + 0x1bac;

      uVar1 = __ftol(0);

      __ftol(0);

      FUN_00461850(uVar1,iVar3,iVar6);

    }

  }

  iVar6 = DAT_004d5bb8 + 0x2390;

  if (*(int *)(DAT_004d5bb8 + 0x2390) == 0) {

    iVar3 = DAT_004d5bb8 + 0x1c8c;

    uVar5 = 0;

    iVar4 = DAT_004d5bb8 + 0x1bac;

    uVar1 = __ftol(0);

    uVar2 = __ftol(0);

    FUN_004614a0(uVar2,uVar1,iVar4,iVar3,uVar5,iVar6);

    return;

  }

  iVar6 = DAT_004d5bb8 + 0x1c8c;

  iVar3 = DAT_004d5bb8 + 0x1bac;

  uVar1 = __ftol(0);

  __ftol(0);

  FUN_00461850(uVar1,iVar3,iVar6);

  return;

}
