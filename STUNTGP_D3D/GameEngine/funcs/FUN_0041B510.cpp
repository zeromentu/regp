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
void FUN_0041b2f0(void);
int FUN_004614a0(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041b510
void FUN_0041b510(void)



{

  float fVar1;

  undefined4 uVar2;

  int iVar3;

  undefined4 uVar4;

  undefined4 uVar5;

  undefined4 uVar6;

  

  if (*(int *)(DAT_004d5bb8 + 0x2368) != 0) {

    *(int *)(DAT_004d5bb8 + 0x2368) = *(int *)(DAT_004d5bb8 + 0x2368) + -1;

  }

  FUN_0041b2f0();

  iVar3 = DAT_004d5bb8;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x2364);

  *(undefined4 *)(DAT_004d5bb8 + 0x2364) = 0;

  if ((4.0 <= fVar1) && (*(int *)(iVar3 + 0x2368) == 0)) {

    uVar6 = 0;

    DAT_00570acc = DAT_00570acc + 1;

    uVar5 = 0;

    iVar3 = iVar3 + 0x1bac;

    uVar4 = 0;

    uVar2 = __ftol(0);

    FUN_004614a0(0,uVar2,iVar3,uVar4,uVar5,uVar6);

    *(undefined4 *)(DAT_004d5bb8 + 0x2368) = 4;

    return;

  }

  return;

}
