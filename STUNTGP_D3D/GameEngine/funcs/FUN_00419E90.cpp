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

// Forward declarations for callees
void __fastcall FUN_00414ac0(int param_1);
void FUN_00415630(void);

// FUNCTION: STUNTGP_D3D 0x00419e90
void FUN_00419e90(void)



{

  uint uVar1;

  

  if (*(int *)(DAT_004d5bb8 + 0x22c0) == 1) {

    FUN_00415630();

    uVar1 = 0;

    do {

      FUN_00414ac0(0);

      uVar1 = uVar1 + 1;

    } while (uVar1 < 4);

  }

  return;

}
