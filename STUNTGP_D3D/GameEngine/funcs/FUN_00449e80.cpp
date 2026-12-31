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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern int DAT_0061b740;

// FUNCTION: STUNTGP_D3D 0x00449e80



void FUN_00449e80(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0061b740;
  uVar3 = 0;
  *(undefined4 *)(DAT_0061b740 + 0x138) = 0;
  *(undefined4 *)(iVar1 + 0x13c) = 0;
  puVar4 = (undefined4 *)(iVar1 + 0x1c4);
  do {
    puVar4[-1] = 0x42cccccd;
    *puVar4 = 0x42cccccd;
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0x42c80000;
    uVar2 = __ftol(0);
    puVar4[4] = uVar2;
    puVar4[5] = 0;
    uVar3 = uVar3 + 0x50;
    puVar4 = puVar4 + 9;
  } while (uVar3 < 0x1e0);
  *(undefined4 *)(iVar1 + 0x154) = 0x414ccccd;
  *(undefined4 *)(iVar1 + 0x158) = 0x41cccccd;
  *(undefined4 *)(iVar1 + 0x15c) = 1;
  *(undefined4 *)(iVar1 + 0x164) = 0;
  *(undefined4 *)(iVar1 + 0x160) = 0x42c80000;
  *(undefined4 *)(iVar1 + 0x168) = 0xfffffee0;
  *(undefined4 *)(iVar1 + 0x16c) = 0;
  *(undefined4 *)(iVar1 + 0x178) = 0x441c0000;
  *(undefined4 *)(iVar1 + 0x17c) = 0x42000000;
  *(undefined4 *)(iVar1 + 0x180) = 1;
  *(undefined4 *)(iVar1 + 0x188) = 0;
  *(undefined4 *)(iVar1 + 0x184) = 0x42c80000;
  *(undefined4 *)(iVar1 + 0x18c) = 0xe6;
  *(undefined4 *)(iVar1 + 400) = 0;
  *(undefined4 *)(iVar1 + 0x19c) = 0x43a00000;
  *(undefined4 *)(iVar1 + 0x1a0) = 0x43dc0000;
  *(undefined4 *)(iVar1 + 0x1a4) = 1;
  *(undefined4 *)(iVar1 + 0x1ac) = 0;
  *(undefined4 *)(iVar1 + 0x1a8) = 0x42c80000;
  *(undefined4 *)(iVar1 + 0x1b0) = 0;
  *(undefined4 *)(iVar1 + 0x1b4) = 0x80;
  return;
}
