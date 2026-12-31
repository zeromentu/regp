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
int FUN_0044b140(void);
int FUN_0044b170(void);
int FUN_0044b470(void);

// FUNCTION: STUNTGP_D3D 0x0044b050
void __fastcall FUN_0044b050(char *param_1,undefined1 *param_2)



{

  char cVar1;

  char cVar2;

  uint uVar3;

  uint uVar4;

  int iVar5;

  char cVar6;

  char *pcVar7;

  char *pcVar8;

  char local_88 [128];

  undefined1 *local_8;

  

  uVar3 = 0xffffffff;

  do {

    pcVar7 = param_1;

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    pcVar7 = param_1 + 1;

    cVar1 = *param_1;

    param_1 = pcVar7;

  } while (cVar1 != '\0');

  uVar3 = ~uVar3;

  local_8 = param_2;

  pcVar7 = pcVar7 + -uVar3;

  pcVar8 = local_88;

  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {

    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;

    pcVar7 = pcVar7 + 4;

    pcVar8 = pcVar8 + 4;

  }

  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

    *pcVar8 = *pcVar7;

    pcVar7 = pcVar7 + 1;

    pcVar8 = pcVar8 + 1;

  }

  iVar5 = -1;

  pcVar7 = local_88;

  do {

    if (iVar5 == 0) break;

    iVar5 = iVar5 + -1;

    cVar1 = *pcVar7;

    pcVar7 = pcVar7 + 1;

  } while (cVar1 != '\0');

  cVar6 = ~(byte)iVar5 - 2;

  cVar1 = local_88[cVar6];

  while ((cVar1 != '\\' && ('\0' < cVar6))) {

    cVar6 = cVar6 + -1;

    cVar1 = local_88[cVar6];

  }

  cVar1 = local_88[cVar6];

  cVar2 = cVar6;

  while (cVar1 == '\\') {

    cVar2 = cVar2 + '\x01';

    cVar1 = local_88[cVar2];

  }

  FUN_0044b170();

  FUN_0044b140();

  if (cVar6 < '\0') {

    *local_8 = 0;

  }

  else {

    local_88[cVar6] = '\0';

    FUN_0044b140();

  }

  FUN_0044b470();

  FUN_0044b470();

  return;

}
