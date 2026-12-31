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
extern int DAT_00580aec;
extern int DAT_00582710;
extern int DAT_0058271c;

// FUNCTION: STUNTGP_D3D 0x0042be20
void __fastcall FUN_0042be20(char *param_1)



{

  char cVar1;

  undefined4 uVar2;

  uint uVar3;

  uint uVar4;

  char *pcVar5;

  char *pcVar6;

  

  uVar2 = DAT_0058271c;

  *(float *)DAT_00582710 = DAT_00580aec;

  ((int *)DAT_00582710)[1] = uVar2;

  DAT_00582710 = DAT_00582710 + 2;

  *(float *)DAT_00582710 = 0;

  uVar3 = 0xffffffff;

  pcVar5 = param_1;

  do {

    pcVar6 = pcVar5;

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    pcVar6 = pcVar5 + 1;

    cVar1 = *pcVar5;

    pcVar5 = pcVar6;

  } while (cVar1 != '\0');

  uVar3 = ~uVar3;

  pcVar5 = pcVar6 + -uVar3;

  pcVar6 =(char *)( DAT_00580aec);

  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {

    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;

    pcVar5 = pcVar5 + 4;

    pcVar6 = pcVar6 + 4;

  }

  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

    *pcVar6 = *pcVar5;

    pcVar5 = pcVar5 + 1;

    pcVar6 = pcVar6 + 1;

  }

  uVar3 = 0xffffffff;

  do {

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    cVar1 = *param_1;

    param_1 = param_1 + 1;

  } while (cVar1 != '\0');

  DAT_00580aec = DAT_00580aec + ~uVar3;

  return;

}
