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
extern char * PTR_DAT_004722d0;
extern int DAT_004d5bb8;

// Forward declarations for callees
void FUN_00402580(void);
undefined4 * __fastcall FUN_00402590(int param_1);
void __fastcall FUN_004028d0(undefined4 param_1);
void FUN_00418d10(void);
void FUN_00419180(void);

// FUNCTION: STUNTGP_D3D 0x00418d90
void __fastcall FUN_00418d90(int param_1)



{

  undefined4 uVar1;

  

  uVar1 = DAT_004d5bb8;

  *(undefined4 *)(param_1 + 0x26a8) = 1;

  if (*(int *)(param_1 + 0x7648) == 1) {

    DAT_004d5bb8 = param_1;

    *(undefined4 *)(param_1 + 0x7674) = 0;

    *(undefined4 *)(param_1 + 0x7648) = 0;

    *(undefined4 *)(param_1 + 0x2278) = *(undefined4 *)(param_1 + 0x7654);

    PTR_DAT_004722d0 = (undefined *)FUN_00402590(0);

    if ((PTR_DAT_004722d0 != (undefined *)0x0) &&

       (*(int *)(PTR_DAT_004722d0 + 4) != *(int *)(DAT_004d5bb8 + 0x22c8))) {

      FUN_004028d0(0);

    }

    FUN_00402580();

    FUN_00419180();

    FUN_00418d10();

  }

  DAT_004d5bb8 = uVar1;

  return;

}
