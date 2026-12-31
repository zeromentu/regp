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
void FUN_00413ce0(void);
void FUN_00413da0(void);
uint __fastcall FUN_0042b580(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00413e10
void FUN_00413e10(void)



{

  undefined4 uVar1;

  uint uVar2;

  

  uVar1 = FUN_0042b580(0);

  *(undefined4 *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 100) = uVar1;

  uVar2 = FUN_0042b580(0);

  *(uint *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x5c) = uVar2;

  if (uVar2 < 3) {

    FUN_00413da0();

    return;

  }

  FUN_00413ce0();

  return;

}
