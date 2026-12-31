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
extern char DAT_0060f6a0;
extern int DAT_004835dc;

// FUNCTION: STUNTGP_D3D 0x00445f10
char * __fastcall FUN_00445f10(char *param_1)



{

  char cVar1;

  uint uVar2;

  uint uVar3;

  char *pcVar4;

  char *pcVar5;

  char *pcVar6;

  

  uVar2 = 0xffffffff;

  pcVar5 = param_1;

  do {

    if (uVar2 == 0) break;

    uVar2 = uVar2 - 1;

    cVar1 = *pcVar5;

    pcVar5 = pcVar5 + 1;

  } while (cVar1 != '\0');

  DAT_004835dc = DAT_004835dc + (-1 - (~uVar2 - 1));

  if (DAT_004835dc < 0) {

    return (char *)0x0;

  }

  pcVar5 = &DAT_0060f6a0 + DAT_004835dc;

  uVar2 = 0xffffffff;

  do {

    pcVar4 = param_1;

    if (uVar2 == 0) break;

    uVar2 = uVar2 - 1;

    pcVar4 = param_1 + 1;

    cVar1 = *param_1;

    param_1 = pcVar4;

  } while (cVar1 != '\0');

  uVar2 = ~uVar2;

  pcVar4 = pcVar4 + -uVar2;

  pcVar6 = pcVar5;

  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {

    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;

    pcVar4 = pcVar4 + 4;

    pcVar6 = pcVar6 + 4;

  }

  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {

    *pcVar6 = *pcVar4;

    pcVar4 = pcVar4 + 1;

    pcVar6 = pcVar6 + 1;

  }

  return pcVar5;

}
