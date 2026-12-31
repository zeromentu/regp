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
extern int DAT_0060e1f0;
extern int DAT_0060e3f0;
extern int DAT_00624474;

// Forward declarations for callees
void __fastcall FUN_004156e0(int param_1);
void __fastcall FUN_00415730(int param_1);

// FUNCTION: STUNTGP_D3D 0x00415770
void FUN_00415770(void)



{

  uint uVar1;

  uint uVar2;

  

  if (10 < *(uint *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x24)) {

    uVar1 = *(uint *)(DAT_004d5bb8 + 0x24a4);

    uVar2 = *(uint *)(DAT_00624474 + 8);

    if ((int)uVar1 < 0) {

      uVar1 = uVar2 - -uVar1 % uVar2;

    }

    else {

      uVar1 = uVar1 % uVar2;

    }

    uVar2 = (uVar1 << 7) / uVar2;

    if (*(float *)(&DAT_0060e1f0 + uVar2 * 4) == 0.0) {

      FUN_00415730(0);

    }

    else {

      FUN_004156e0(0);

    }

    *(undefined4 *)(DAT_004d5bb8 + 0x7684) = *(undefined4 *)(&DAT_0060e3f0 + uVar2 * 4);

  }

  return;

}
