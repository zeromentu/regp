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
int FUN_00438550(void);
int FUN_00438590(int);

// FUNCTION: STUNTGP_D3D 0x00438990
void FUN_00438990(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,

                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  char *pcVar5;

  

  uVar3 = 0xffffffff;

  pcVar5 = param_4;

  do {

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    cVar1 = *pcVar5;

    pcVar5 = pcVar5 + 1;

  } while (cVar1 != '\0');

  iVar2 = FUN_00438550();

  if (iVar2 != 0) {

    *(undefined4 *)(iVar2 + 8) = param_1;

    *(undefined4 *)(iVar2 + 0x10) = param_3;

    *(undefined4 *)(iVar2 + 0xc) = param_2;

    *(undefined4 *)(iVar2 + 4) = 0;

    pcVar5 = (char *)(iVar2 + 0x38);

    for (uVar4 = ~uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {

      *(undefined4 *)pcVar5 = *(undefined4 *)param_4;

      param_4 = param_4 + 4;

      pcVar5 = pcVar5 + 4;

    }

    for (uVar3 = ~uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

      *pcVar5 = *param_4;

      param_4 = param_4 + 1;

      pcVar5 = pcVar5 + 1;

    }

    *(undefined4 *)(iVar2 + 0x18) = param_6;

    *(undefined4 *)(iVar2 + 0x14) = param_5;

    *(undefined4 *)(iVar2 + 0x20) = param_8;

    *(undefined4 *)(iVar2 + 0x1c) = param_7;

    FUN_00438590(iVar2);

  }

  return;

}
