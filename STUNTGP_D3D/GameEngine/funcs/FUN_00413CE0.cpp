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

// FUNCTION: STUNTGP_D3D 0x00413ce0
void FUN_00413ce0(void)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  int iVar4;

  

  iVar4 = DAT_004d5bb8;

  iVar1 = *(int *)(DAT_004d5bb8 + 0x26b0);

  *(undefined4 *)(DAT_004d5bb8 + 0x28a8) = 0;

  *(undefined4 *)(iVar4 + 0x2cf4) = 0;

  iVar2 = *(int *)(iVar1 + 0x5c);

  *(undefined4 *)(iVar4 + 0x2cf8) = 0;

  *(undefined4 *)(iVar4 + 0x2cfc) = 0;

  iVar2 = *(int *)(iVar1 + 0x48 + iVar2 * 4);

  uVar3 = *(uint *)(iVar1 + 0x24);

  *(undefined4 *)(iVar4 + 0x2d00) = 0;

  *(undefined2 *)(iVar2 + 0x140) = 0;

  *(undefined2 *)(iVar2 + 0x180) = 0;

  *(undefined2 *)(iVar2 + 0x1c0) = 0;

  *(undefined2 *)(iVar2 + 0x200) = 0;

  *(undefined2 *)(iVar2 + 0x240) = 0;

  *(undefined2 *)(iVar2 + 0x2c0) = 0;

  *(undefined2 *)(iVar2 + 0x300) = 0;

  *(undefined2 *)(iVar2 + 0x340) = 0;

  *(undefined2 *)(iVar2 + 0x380) = 0;

  *(undefined2 *)(iVar2 + 0x3c0) = 0;

  *(undefined2 *)(iVar2 + 0x400) = 0;

  if (0x13 < uVar3) {

    *(undefined2 *)(iVar2 + 0x4c0) = 0;

  }

  if (0x14 < uVar3) {

    *(undefined2 *)(iVar2 + 0x500) = 0;

  }

  *(undefined4 *)(iVar4 + 0x7628) = 0;

  *(undefined4 *)(iVar4 + 0x3928) = 0;

  *(undefined4 *)(iVar4 + 0x33c8) = 0;

  *(undefined4 *)(iVar4 + 0x3508) = 0;

  return;

}
