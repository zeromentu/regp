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
extern int DAT_004777c0;
extern int DAT_004777c4;
extern int DAT_0060dfac;

// Forward declarations for callees
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__s__s_004777cc[];

// FUNCTION: STUNTGP_D3D 0x0042bb70
undefined4 __fastcall FUN_0042bb70(char *param_1,undefined4 param_2)



{

  char cVar1;

  uint uVar2;

  int iVar3;

  uint uVar4;

  char *pcVar5;

  undefined1 local_44 [64];

  

  if ((char)DAT_0060dfac != '\0') {

    uVar4 = 0xffffffff;

    pcVar5 = param_1;

    do {

      if (uVar4 == 0) break;

      uVar4 = uVar4 - 1;

      cVar1 = *pcVar5;

      pcVar5 = pcVar5 + 1;

    } while (cVar1 != '\0');

    uVar4 = ~uVar4;

    do {

      uVar2 = uVar4;

      uVar4 = uVar2 - 1;

      if ((int)uVar4 < 1) break;

    } while (param_1[uVar4] != '\\');

    if (uVar4 != 0) {

      uVar4 = uVar2;

    }

    FUN_0046280c(local_44,(unsigned int)(&DAT_004777c0),(unsigned char)(param_1 + uVar4));

    iVar3 =(int)( FUN_00462890((unsigned int *)(param_1),(char *)(&DAT_004777c4)));

    if (iVar3 != 0) {

      FUN_0046280c((unsigned char *)(param_2),(unsigned int)(s__s__s_004777cc),(unsigned char)(&DAT_0060dfac));

      return 1;

    }

  }

  return 0;

}
