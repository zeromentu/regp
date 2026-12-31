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
extern int DAT_005ff8c4;

// FUNCTION: STUNTGP_D3D 0x00440920
int __fastcall FUN_00440920(char *param_1)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  char *pcVar5;

  char *pcVar6;

  char *local_10;

  int local_c;

  int local_8;

  

  iVar2 = 1;

  pcVar5 = (char *)0x0;

  local_c = 1;

  local_8 = 0;

  if (*param_1 == '\0') {

    return 1;

  }

  local_10 = param_1;

  do {

    cVar1 = *local_10;

    if (((cVar1 == -1) || (cVar1 == '|')) || (cVar1 == '\0')) {

      uVar4 = local_8 - (int)pcVar5;

      pcVar5 = pcVar5 + (int)param_1;

      pcVar6 = (char *)&DAT_005ff8c4;

      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {

        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;

        pcVar5 = pcVar5 + 4;

        pcVar6 = pcVar6 + 4;

      }

      for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

        *pcVar6 = *pcVar5;

        pcVar5 = pcVar5 + 1;

        pcVar6 = pcVar6 + 1;

      }

      *(undefined1 *)((int)&DAT_005ff8c4 + uVar4) = 0;

      if (cVar1 == '\0') {

        return local_c;

      }

      iVar2 = local_c + 1;

      pcVar5 = local_10 + (1 - (int)param_1);

      local_c = iVar2;

    }

    local_8 = local_8 + 1;

    local_10 = local_10 + 1;

    if (pcVar5[(int)param_1] == '\0') {

      return iVar2;

    }

  } while( true );

}
