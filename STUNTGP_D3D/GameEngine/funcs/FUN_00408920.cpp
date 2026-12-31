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

// FUNCTION: STUNTGP_D3D 0x00408920
void __fastcall FUN_00408920(undefined4 *param_1)



{

  undefined4 *puVar1;

  int iVar2;

  int iVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  

  iVar2 = DAT_004d5bb8;

  puVar1 = (undefined4 *)(DAT_004d5bb8 + 0x1bac);

  *(undefined4 *)(DAT_004d5bb8 + 0x1bbc) = *puVar1;

  *(undefined4 *)(iVar2 + 0x1bc0) = *(undefined4 *)(iVar2 + 0x1bb0);

  *(undefined4 *)(iVar2 + 0x1bc4) = *(undefined4 *)(iVar2 + 0x1bb4);

  *(undefined4 *)(iVar2 + 0x1bc8) = *(undefined4 *)(iVar2 + 0x1bb8);

  puVar4 = param_1 + 0x12;

  puVar5 = (undefined4 *)(iVar2 + 0x1bcc);

  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar5 = *puVar4;

    puVar4 = puVar4 + 1;

    puVar5 = puVar5 + 1;

  }

  puVar4 = param_1 + 0x22;

  puVar5 = (undefined4 *)(iVar2 + 0x1c0c);

  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar5 = *puVar4;

    puVar4 = puVar4 + 1;

    puVar5 = puVar5 + 1;

  }

  *puVar1 = *param_1;

  *(undefined4 *)(iVar2 + 0x1bb0) = param_1[1];

  *(undefined4 *)(iVar2 + 0x1bb4) = param_1[2];

  *(undefined4 *)(iVar2 + 0x1bb8) = param_1[3];

  *(undefined4 *)(iVar2 + 0x1c8c) = param_1[0xc];

  *(undefined4 *)(iVar2 + 0x1c90) = param_1[0xd];

  *(undefined4 *)(iVar2 + 0x1c94) = param_1[0xe];

  *(undefined4 *)(iVar2 + 0x1c98) = param_1[0xf];

  return;

}
