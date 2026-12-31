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
undefined4 __fastcall FUN_00420200(float *param_1,float *param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004205f0



void __fastcall FUN_004205f0(int param_1,uint *param_2)



{

  byte bVar1;

  uint uVar2;

  uint uVar3;

  

  uVar3 = 0;

  bVar1 = *(byte *)(param_1 + 1);

  if (bVar1 != 0) {

    do {

      uVar3 = uVar3 + 1;

      uVar2 = FUN_00420200(0, 0);

      *param_2 = *param_2 | uVar2;

      if (uVar2 == 1) {

        _DAT_005715cc = 2;

        DAT_00498164 = param_1;

      }

    } while (uVar3 < bVar1);

  }

  return;

}
