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
extern int DAT_00489714;
extern int DAT_0058332c;
extern int DAT_00583330;
extern int DAT_006249a0;

// Forward declarations for callees
int FUN_0042bc30(int);
int FUN_0042bcb0(int);

extern char s_D__Game_Graphics24__0048491c[];
extern char s_D__Game_Graphics24Max__0048499c[];

// FUNCTION: STUNTGP_D3D 0x0042bcf0
void __fastcall FUN_0042bcf0(undefined4 param_1,undefined4 param_2,int param_3)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  char *pcVar5;

  char *pcVar6;

  char local_10c [128];

  char local_8c [132];

  char *local_8;

  

  uVar3 = 0xffffffff;

  pcVar5 =(char *)( s_D__Game_Graphics24__0048491c);

  do {

    pcVar6 = pcVar5;

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    pcVar6 = pcVar5 + 1;

    cVar1 = *pcVar5;

    pcVar5 = pcVar6;

  } while (cVar1 != '\0');

  uVar3 = ~uVar3;

  DAT_00489714 = 0;

  DAT_00583330 = 0;

  pcVar5 = pcVar6 + -uVar3;

  pcVar6 = local_10c;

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

  pcVar5 =(char *)( s_D__Game_Graphics24Max__0048499c);

  do {

    pcVar6 = pcVar5;

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    pcVar6 = pcVar5 + 1;

    cVar1 = *pcVar5;

    pcVar5 = pcVar6;

  } while (cVar1 != '\0');

  uVar3 = ~uVar3;

  local_8 = local_8c;

  pcVar5 = pcVar6 + -uVar3;

  pcVar6 = local_8;

  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {

    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;

    pcVar5 = pcVar5 + 4;

    pcVar6 = pcVar6 + 4;

  }

  DAT_0058332c = 1;

  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

    *pcVar6 = *pcVar5;

    pcVar5 = pcVar5 + 1;

    pcVar6 = pcVar6 + 1;

  }

  if ((param_3 != 1) || (param_3 = 1, DAT_006249a0 != 1)) {

    param_3 = 0;

  }

  while( true ) {

    iVar2 = FUN_0042bc30(param_2);

    if (iVar2 == 1) {

      return;

    }

    iVar2 = FUN_0042bcb0(param_2);

    if (iVar2 == 1) break;

    param_3 = param_3 + -1;

    if (param_3 < 0) {

      return;

    }

  }

  return;

}
