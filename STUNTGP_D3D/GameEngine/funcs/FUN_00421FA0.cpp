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
void __fastcall FUN_0044ee10(undefined4 *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00421fa0
void __fastcall FUN_00421fa0(int param_1)



{

  uint uVar1;

  uint *puVar2;

  

  uVar1 = 0;

  puVar2 = (uint *)(param_1 + 0x184);

  do {

    if (*puVar2 < 4) {

      return;

    }

    uVar1 = uVar1 + 1;

    puVar2 = puVar2 + 0x13;

  } while (uVar1 < 4);

  if ((ABS(*(float *)(param_1 + 0xa8) + 0.0) <= 0.002) &&

     (ABS(*(float *)(param_1 + 0xac) + 0.0) <= 0.002)) {

    FUN_0044ee10((unsigned int *)(int)(*(float *)(param_1 + 0xa8)));

    return;

  }

  return;

}
