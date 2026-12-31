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
extern unsigned int DAT_0049c5a8;

// Forward declarations for callees
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x00407b20
undefined4 * __fastcall FUN_00407b20(undefined4 *param_1)



{

  undefined4 *puVar1;

  undefined4 *puVar2;

  int iVar3;

  float10 fVar4;

  undefined4 *local_14;

  float local_10;

  float local_c;

  float local_8;

  

  fVar4 = (long double)0;

  local_8 = (float)fVar4;

  if (fVar4 < (float10)0.0) {

    local_8 = local_8 + 100.0;

  }

  puVar1 = (undefined4 *)0x0;

  local_10 = 1000.0;

  local_14 = (undefined4 *)0x0;

  local_c = 1000.0;

  puVar2 = &DAT_0049c5a8;

  iVar3 = 6;

  do {

    if ((puVar2 + -0x8ec != param_1) && (puVar2[-0x202] == 1)) {

      fVar4 = (long double)0;

      fVar4 = (float10)local_8 - fVar4;

      if ((float10)0.0 <= fVar4) {

        if (fVar4 < (float10)local_10) {

          local_10 = (float)fVar4;

          puVar1 = puVar2 + -0x8ec;

        }

      }

      else if (fVar4 < (float10)local_c) {

        local_c = (float)fVar4;

        local_14 = puVar2 + -0x8ec;

      }

    }

    puVar2 = puVar2 + 0x1dc9;

    iVar3 = iVar3 + -1;

  } while (iVar3 != 0);

  if (puVar1 == (undefined4 *)0x0) {

    puVar1 = local_14;

  }

  return puVar1;

}
