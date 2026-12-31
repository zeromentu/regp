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
extern int DAT_0058c800;

// FUNCTION: STUNTGP_D3D 0x0042eca0
void FUN_0042eca0(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  int *piVar5;

  int iVar6;

  int local_c;

  int *local_8;

  

  iVar4 = DAT_0058c800;

  local_c = *(int *)(DAT_0058c800 + 0x58) + 1;

  if (local_c != 0) {

    local_8 = (int *)(DAT_0058c800 + 0x48);

    do {

      iVar6 = *(int *)(iVar4 + 0x24);

      if (iVar6 != 0) {

        iVar1 = *(int *)(iVar4 + 0x3c);

        piVar5 = (int *)(*local_8 + 0x2c);

        do {

          iVar2 = *(int *)(iVar4 + 0x30);

          piVar5[-9] = piVar5[-9] * 0x50 + iVar1;

          iVar3 = *(int *)(iVar4 + 0x34);

          *piVar5 = *piVar5 * 0x10 + iVar2;

          piVar5[1] = piVar5[1] * 0x10 + iVar3;

          iVar6 = iVar6 + -1;

          piVar5[2] = *(int *)(iVar4 + 0x2c) + piVar5[2] * 8;

          piVar5 = piVar5 + 0x10;

        } while (iVar6 != 0);

      }

      local_8 = local_8 + 1;

      local_c = local_c + -1;

    } while (local_c != 0);

  }

  return;

}
