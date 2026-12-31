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

// FUNCTION: STUNTGP_D3D 0x00418580
void FUN_00418580(void)



{

  float fVar1;

  int iVar2;

  float *pfVar3;

  float *pfVar4;

  int iVar5;

  

  iVar2 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x261c) = *(undefined4 *)(DAT_004d5bb8 + 0x22c);

  *(float *)(iVar2 + 0x2618) =

       *(float *)(iVar2 + 0x2270) * *(float *)(iVar2 + 0xf7c) + *(float *)(iVar2 + 0x220);

  if (*(int *)(iVar2 + 0x762c) == 1) {

    *(undefined4 *)(iVar2 + 0x2618) = 0x447a0000;

    *(undefined4 *)(iVar2 + 0x261c) = 0x41f00001;

  }

  if ((*(int *)(iVar2 + 0x7648) == 1) && (10.0 < *(float *)(iVar2 + 0x261c))) {

    *(undefined4 *)(iVar2 + 0x261c) = 0x41200000;

  }

  if (*(int *)(iVar2 + 0x1f10) == 0) {

    fVar1 = 2.0;

  }

  else {

    fVar1 = *(float *)(iVar2 + 0x2634);

  }

  iVar5 = 4;

  pfVar3 = (float *)(iVar2 + 0xcc4);

  pfVar4 = (float *)(iVar2 + 0x2018);

  do {

    iVar5 = iVar5 + -1;

    pfVar4[-1] = fVar1 * pfVar3[-1];

    *pfVar4 = fVar1 * *pfVar3;

    pfVar3 = pfVar3 + 4;

    pfVar4 = pfVar4 + 0x26;

  } while (iVar5 != 0);

  *(float *)(iVar2 + 0x1f08) = *(float *)(iVar2 + 0x2634) * *(float *)(iVar2 + 0x1f08);

  return;

}
