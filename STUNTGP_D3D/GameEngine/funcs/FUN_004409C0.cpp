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

// Forward declarations for callees
void FUN_00438910(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x004409c0
uint __fastcall FUN_004409c0(char *param_1,int param_2,undefined4 param_3,int param_4)



{

  char cVar1;

  char *pcVar2;

  uint uVar3;

  int iVar4;

  uint uVar5;

  int iVar6;

  char *pcVar7;

  uint local_10;

  int local_c;

  

  local_10 = 1;

  if (*param_1 != '\0') {

    pcVar2 = param_1;

    do {

      if (*pcVar2 == -1) {

        *pcVar2 = ' ';

      }

      pcVar7 = pcVar2 + 1;

      pcVar2 = pcVar2 + 1;

    } while (*pcVar7 != '\0');

  }

  local_c = 0;

  iVar6 = 0;

  while( true ) {

    while( true ) {

      for (; ((cVar1 = param_1[local_c], cVar1 != ' ' && (cVar1 != '|')) && (cVar1 != '\0'));

          local_c = local_c + 1) {

      }

      uVar3 = local_c - iVar6;

      pcVar2 = param_1 + iVar6;

      pcVar7 = (char *)&DAT_005ff8c4;

      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {

        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;

        pcVar2 = pcVar2 + 4;

        pcVar7 = pcVar7 + 4;

      }

      for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {

        *pcVar7 = *pcVar2;

        pcVar2 = pcVar2 + 1;

        pcVar7 = pcVar7 + 1;

      }

      *(undefined1 *)((int)&DAT_005ff8c4 + uVar3) = 0;

      FUN_00438910(param_3);

      iVar4 = __ftol(0);

      if (param_2 <= iVar4) break;

      if (cVar1 == '|') {

        local_10 = local_10 + 1;

        iVar6 = local_c + 1;

        local_c = local_c + 1;

      }

      else {

        if (cVar1 == '\0') {

          return local_10 & (param_4 < (int)local_10) - 1;

        }

        local_c = local_c + 1;

      }

    }

    do {

      iVar4 = local_c;

      local_c = iVar4 + -1;

      if (local_c <= iVar6) {

        return 0;

      }

    } while (param_1[local_c] != ' ');

    if (local_c <= iVar6) break;

    param_1[local_c] = -1;

    local_10 = local_10 + 1;

    iVar6 = iVar4;

    local_c = iVar4;

  }

  return 0;

}
