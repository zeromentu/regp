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
undefined4 __fastcall FUN_00437490(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x004375a0
undefined4 __fastcall FUN_004375a0(undefined4 *param_1,int param_2)



{

  undefined4 uVar1;

  undefined4 uVar2;

  int iVar3;

  int iVar4;

  undefined4 *puVar5;

  int local_c;

  int local_8;

  

  local_c = param_2 + -1;

  if (local_c < 0) {

    return 1;

  }

  do {

    if (0 < local_c) {

      puVar5 = param_1;

      local_8 = local_c;

      do {

        uVar1 = puVar5[1];

        uVar2 = *puVar5;

        iVar3 = FUN_00437490(0);

        iVar4 = FUN_00437490(0);

        if (iVar3 < iVar4) {

          *puVar5 = uVar1;

          puVar5[1] = uVar2;

        }

        puVar5 = puVar5 + 1;

        local_8 = local_8 + -1;

      } while (local_8 != 0);

    }

    local_c = local_c + -1;

  } while (-1 < local_c);

  return 1;

}
