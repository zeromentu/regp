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
void FUN_004166f0(void);

// FUNCTION: STUNTGP_D3D 0x00413da0
void FUN_00413da0(void)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  

  iVar3 = DAT_004d5bb8;

  piVar1 = (int *)(DAT_004d5bb8 + 0x26b0);

  *(undefined4 *)(DAT_004d5bb8 + 0x3134) = 1;

  iVar2 = *(int *)(*piVar1 + 0x48 + *(int *)(*piVar1 + 0x5c) * 4);

  *(undefined2 *)(iVar2 + 0x2c0) = 1;

  *(undefined2 *)(iVar2 + 0x300) = 1;

  *(undefined2 *)(iVar2 + 0x340) = 1;

  *(undefined2 *)(iVar2 + 0x380) = 1;

  *(undefined2 *)(iVar2 + 0x3c0) = 1;

  *(undefined2 *)(iVar2 + 0x400) = 1;

  *(undefined4 *)(iVar3 + 0x3928) = *(undefined4 *)(iVar3 + 0x3924);

  FUN_004166f0();

  iVar2 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x33c8) = 1;

  *(undefined4 *)(iVar2 + 0x3508) = 1;

  return;

}
