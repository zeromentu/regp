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
int FUN_00460d90(void);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041b5d0
void FUN_0041b5d0(void)



{

  int iVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  

  iVar1 = DAT_004d5bb8;

  if (*(float *)(DAT_004d5bb8 + 0x2254) == 0.0) {

    FUN_00460d90();

    return;

  }

  uVar2 = __ftol(0);

  uVar3 = __ftol(0);

  if (*(int *)(iVar1 + 0x2388) == 0) {

    FUN_004614a0(uVar2,uVar3,iVar1 + 0x1bac,0,0,iVar1 + 0x2388);

    return;

  }

  FUN_00461850(uVar3,iVar1 + 0x1bac,0);

  return;

}
