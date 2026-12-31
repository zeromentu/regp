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

// FUNCTION: STUNTGP_D3D 0x004088b0
void __fastcall FUN_004088b0(undefined4 *param_1)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  

  iVar1 = DAT_004d5bb8;

  puVar3 = (undefined4 *)(DAT_004d5bb8 + 0x1bcc);

  puVar4 = param_1 + 0x12;

  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar4 = *puVar3;

    puVar3 = puVar3 + 1;

    puVar4 = puVar4 + 1;

  }

  puVar3 = (undefined4 *)(iVar1 + 0x1c0c);

  puVar4 = param_1 + 0x22;

  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar4 = *puVar3;

    puVar3 = puVar3 + 1;

    puVar4 = puVar4 + 1;

  }

  *param_1 = *(undefined4 *)(iVar1 + 0x1bac);

  param_1[1] = *(undefined4 *)(iVar1 + 0x1bb0);

  param_1[2] = *(undefined4 *)(iVar1 + 0x1bb4);

  param_1[3] = *(undefined4 *)(iVar1 + 0x1bb8);

  param_1[0xc] = *(undefined4 *)(iVar1 + 0x1c8c);

  param_1[0xd] = *(undefined4 *)(iVar1 + 0x1c90);

  param_1[0xe] = *(undefined4 *)(iVar1 + 0x1c94);

  param_1[0xf] = *(undefined4 *)(iVar1 + 0x1c98);

  return;

}
