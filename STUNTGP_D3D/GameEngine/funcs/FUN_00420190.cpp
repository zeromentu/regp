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
extern int DAT_00498164;
extern int _DAT_005715cc;

// Forward declarations for callees
undefined4 __fastcall FUN_0041ffa0(float *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00420190



void __fastcall FUN_00420190(int param_1,uint *param_2)



{

  uint uVar1;

  uint local_8;

  

  local_8 = (uint)*(byte *)(param_1 + 1);

  if (local_8 != 0) {

    do {

      uVar1 = FUN_0041ffa0(0);

      *param_2 = *param_2 | uVar1;

      if (uVar1 == 1) {

        _DAT_005715cc = 3;

        DAT_00498164 = param_1;

      }

      local_8 = local_8 - 1;

    } while (local_8 != 0);

  }

  return;

}
