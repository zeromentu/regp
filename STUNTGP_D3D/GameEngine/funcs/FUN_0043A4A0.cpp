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

// Forward declarations for callees
int FUN_0043a4a0(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0043a4a0
void __fastcall

FUN_0043a4a0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5)



{

  undefined4 uVar1;

  int iVar2;

  undefined4 *puVar3;

  

  puVar3 = param_2;

  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  *param_2 = 1;

  param_2[1] = *(undefined4 *)(param_3 + 4);

  param_2[2] = *(undefined4 *)(param_3 + 8);

  param_2[3] = *(undefined4 *)(param_3 + 0xc);

  param_2[4] = *(undefined4 *)(param_3 + 0x10);

  param_2[5] = *(undefined4 *)(param_3 + 0x14);

  param_2[6] = *(undefined4 *)(param_3 + 0x18);

  param_2[7] = *(undefined4 *)(param_3 + 0x1c);

  param_2[8] = *(undefined4 *)(param_3 + 0x20);

  param_2[9] = *(undefined4 *)(param_3 + 0x24);

  param_2[10] = *(undefined4 *)(param_3 + 0x28);

  param_2[0xb] = *(undefined4 *)(param_3 + 0x2c);

  param_2[0xc] = *(undefined4 *)(param_3 + 0xb4);

  param_2[0xd] = *(undefined4 *)(param_3 + 0x30);

  param_2[0xe] = *(undefined4 *)(param_3 + 0x34);

  param_2[0xf] = *(undefined4 *)(param_3 + 0x38);

  param_2[0x10] = *(undefined4 *)(param_3 + 0x3c);

  param_2[0x11] = *(undefined4 *)(param_3 + 0x44);

  param_2[0x12] = *(undefined4 *)(param_3 + 0x40);

  param_2[0x13] = *(undefined4 *)(param_3 + 0x48);

  param_2[0x14] = *(undefined4 *)(param_3 + 0x4c);

  param_2[0x15] = *(undefined4 *)(param_3 + 0x50);

  param_2[0x16] = *(undefined4 *)(param_3 + 0x54);

  param_2[0x17] = *(undefined4 *)(param_3 + 0x58);

  param_2[0x18] = *(undefined4 *)(param_3 + 0x5c);

  param_2[0x19] = *(undefined4 *)(param_3 + 0x60);

  param_2[0x1a] = *(undefined4 *)(param_3 + 100);

  param_2[0x1b] = *(undefined4 *)(param_3 + 0x68);

  param_2[0x1c] = *(undefined4 *)(param_3 + 0x6c);

  param_2[0x1d] = *(undefined4 *)(param_3 + 0x70);

  param_2[0x1e] = *(undefined4 *)(param_3 + 0x74);

  param_2[0x1f] = *(undefined4 *)(param_3 + 0x78);

  param_2[0x20] = *(undefined4 *)(param_3 + 0x7c);

  param_2[0x21] = *(undefined4 *)(param_3 + 0x80);

  param_2[0x22] = *(undefined4 *)(param_3 + 0x84);

  param_2[0x23] = *(undefined4 *)(param_3 + 0x88);

  param_2[0x24] = *(undefined4 *)(param_3 + 0x90);

  uVar1 = *(undefined4 *)(param_3 + 0x94);

  param_2[0x3e] = 0;

  param_2[0x25] = uVar1;

  param_2[0x26] = *(undefined4 *)(param_3 + 0x98);

  param_2[0x27] = *(undefined4 *)(param_3 + 0x9c);

  param_2[0x28] = *(undefined4 *)(param_3 + 0xa0);

  param_2[0x2a] = *(undefined4 *)(param_3 + 0xa4);

  param_2[0x2b] = *(undefined4 *)(param_3 + 0xa8);

  param_2[0x29] = *(undefined4 *)(param_3 + 0xac);

  param_2[0x2c] = *(undefined4 *)(param_3 + 0xb0);

  param_2[0x2d] = *(undefined4 *)(param_3 + 0xb4);

  param_2[0x2e] = *(undefined4 *)(param_3 + 0xb8);

  param_2[0x2f] = *(undefined4 *)(param_3 + 0xbc);

  param_2[0x30] = *(undefined4 *)(param_3 + 0xc0);

  param_2[0x31] = *(undefined4 *)(param_3 + 0xc4);

  param_2[0x32] = *(undefined4 *)(param_3 + 200);

  param_2[0x33] = *(undefined4 *)(param_3 + 0xcc);

  param_2[0x34] = *(undefined4 *)(param_3 + 0xd0);

  param_2[0x35] = *(undefined4 *)(param_3 + 0xd4);

  param_2[0x36] = *(undefined4 *)(param_3 + 0xd8);

  param_2[0x37] = *(undefined4 *)(param_3 + 0xdc);

  param_2[0x38] = *(undefined4 *)(param_3 + 0xe0);

  param_2[0x39] = *(undefined4 *)(param_3 + 0xe4);

  param_2[0x3a] = *(undefined4 *)(param_3 + 0xe8);

  param_2[0x3b] = *(undefined4 *)(param_3 + 0xec);

  param_2[0x3c] = *(undefined4 *)(param_3 + 0xf0);

  param_2[0x3d] = *(undefined4 *)(param_3 + 0xf4);

  param_2[0x3f] = *(undefined4 *)(param_3 + 0xf8);

  param_2[0x40] = *(undefined4 *)(param_3 + 0xfc);

  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 0x8c);

  *(undefined4 *)(param_1 + 0x24) = param_4;

  *(undefined4 *)(param_1 + 0x28) = param_4;

  *(undefined4 *)(param_1 + 0x2c) = param_5;

  return;

}
