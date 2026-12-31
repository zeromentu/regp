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

// FUNCTION: STUNTGP_D3D 0x00426cf0
void __fastcall FUN_00426cf0(int param_1,int param_2,int param_3)



{

  byte bVar1;

  byte bVar2;

  byte bVar3;

  undefined1 *puVar4;

  uint uVar5;

  

  bVar1 = *(byte *)(param_1 + 0x46);

  bVar2 = *(byte *)(param_1 + 0x45);

  bVar3 = *(byte *)(param_1 + 0x44);

  uVar5 = (uint)*(ushort *)(param_2 + 0x26);

  if (uVar5 != 0) {

    puVar4 = (undefined1 *)(*(int *)(param_2 + 0x2c) + 0xd);

    do {

      puVar4[1] = (char)((uint)bVar1 * param_3 >> 8);

      *puVar4 = (char)((uint)bVar2 * param_3 >> 8);

      puVar4[-1] = (char)((uint)bVar3 * param_3 >> 8);

      puVar4 = puVar4 + 0x10;

      uVar5 = uVar5 - 1;

    } while (uVar5 != 0);

  }

  return;

}
