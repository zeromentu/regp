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
extern int DAT_0049a1f8;

// Forward declarations for callees
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x00407a70
undefined4 * __fastcall FUN_00407a70(undefined4 *param_1)



{

  int iVar1;

  undefined4 *puVar2;

  float10 fVar3;

  float10 fVar4;

  undefined4 *local_14;

  undefined4 *local_10;

  float local_c;

  float local_8;

  

  fVar3 = (long double)0;

  puVar2 =(unsigned int *)( &DAT_0049a1f8);

  local_10 = (undefined4 *)0x0;

  local_c = 1000.0;

  local_14 = (undefined4 *)0x0;

  local_8 = 1000.0;

  iVar1 = 6;

  do {

    if ((puVar2 != param_1) && (puVar2[0x6ea] == 1)) {

      fVar4 = (long double)0;

      fVar4 = fVar4 - (float10)(float)fVar3;

      if ((float10)0.0 <= fVar4) {

        if (fVar4 < (float10)local_c) {

          local_c = (float)fVar4;

          local_10 = puVar2;

        }

      }

      else if (fVar4 < (float10)local_8) {

        local_8 = (float)fVar4;

        local_14 = puVar2;

      }

    }

    puVar2 = puVar2 + 0x1dc9;

    iVar1 = iVar1 + -1;

  } while (iVar1 != 0);

  if (local_10 == (undefined4 *)0x0) {

    local_10 = local_14;

  }

  return local_10;

}
