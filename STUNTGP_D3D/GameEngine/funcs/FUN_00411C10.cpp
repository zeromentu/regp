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

// FUNCTION: STUNTGP_D3D 0x00411c10
int __fastcall FUN_00411c10(int param_1)



{

  char *pcVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  int *piVar5;

  int local_10;

  int local_c;

  int local_8;

  

  iVar3 = 0;

  local_c = 0;

  local_10 = 0;

  local_8 = 0;

  iVar4 = 1;

  if (*(char *)(param_1 + 0x18) == -1) {

    if (*(char *)(param_1 + 0x58) == -1) {

      return 0;

    }

    iVar4 = 1;

    if (*(int *)(DAT_004d5bb8 + 0x6db0) < 1) {

      return 0;

    }

    piVar5 = (int *)(DAT_004d5bb8 + 0x70b8);

    do {

      iVar2 = *piVar5;

      if (iVar2 == *(char *)(param_1 + 0x58 + iVar3)) {

        pcVar1 = (char *)(param_1 + 0x59 + iVar3);

        iVar3 = iVar3 + 1;

        local_10 = local_10 + 1;

        if (*pcVar1 == -1) {

          iVar3 = 1;

          local_8 = local_8 + 1;

        }

      }

      else {

        if (3 < iVar3) {

          return 0;

        }

        iVar3 = 0;

        if (iVar2 != *(char *)(param_1 + 0x58)) {

          do {

            if (3 < iVar3) {

              return 0;

            }

            pcVar1 = (char *)(param_1 + 0x59 + iVar3);

            iVar3 = iVar3 + 1;

          } while (iVar2 != *pcVar1);

          if (3 < iVar3) {

            return 0;

          }

        }

        iVar3 = iVar3 + 1;

      }

      iVar4 = iVar4 + 1;

      piVar5 = piVar5 + 1;

    } while (iVar4 <= *(int *)(DAT_004d5bb8 + 0x6db0));

    if ((local_10 != 0) && (local_10 <= *(int *)(DAT_004d5bb8 + 0x6dac))) {

      return 0;

    }

  }

  else {

    if (*(int *)(DAT_004d5bb8 + 0x6dac) < 1) {

      return 0;

    }

    piVar5 = (int *)(DAT_004d5bb8 + 0x6fb8);

    do {

      iVar2 = *piVar5;

      if (iVar2 == *(char *)(param_1 + 0x18 + iVar3)) {

        pcVar1 = (char *)(param_1 + 0x19 + iVar3);

        iVar3 = iVar3 + 1;

        local_c = local_c + 1;

        if (*pcVar1 == -1) {

          iVar3 = 1;

          local_8 = local_8 + 1;

        }

      }

      else {

        if (3 < iVar3) {

          return 0;

        }

        iVar3 = 0;

        if (iVar2 != *(char *)(param_1 + 0x18)) {

          do {

            if (3 < iVar3) {

              return 0;

            }

            pcVar1 = (char *)(param_1 + 0x19 + iVar3);

            iVar3 = iVar3 + 1;

          } while (iVar2 != *pcVar1);

          if (3 < iVar3) {

            return 0;

          }

        }

        iVar3 = iVar3 + 1;

      }

      iVar4 = iVar4 + 1;

      piVar5 = piVar5 + 1;

    } while (iVar4 <= *(int *)(DAT_004d5bb8 + 0x6dac));

    if ((local_c != 0) && (local_c <= *(int *)(DAT_004d5bb8 + 0x6db0))) {

      return 0;

    }

  }

  if (3 < local_8) {

    local_8 = 3;

  }

  return local_8;

}
