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
void __fastcall FUN_0044ed40(float *param_1);
int FUN_0044f050(int, int);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00421e70
void __fastcall FUN_00421e70(int param_1)



{

  uint uVar1;

  uint *puVar2;

  float local_14;

  undefined4 local_10;

  float local_c;

  undefined4 local_8;

  

  uVar1 = 0;

  puVar2 = (uint *)(param_1 + 0x184);

  do {

    if (*puVar2 < 4) {

      return;

    }

    uVar1 = uVar1 + 1;

    puVar2 = puVar2 + 0x13;

  } while (uVar1 < 4);

  if ((ABS(*(float *)(param_1 + 0xa8) + 0.0) <= 0.05) &&

     (ABS(*(float *)(param_1 + 0xac) + 0.0) <= 0.05)) {

    local_14 = *(float *)(param_1 + 0xa8);

    local_10 = *(undefined4 *)(param_1 + 0xac);

    local_8 = *(undefined4 *)(param_1 + 0xb4);

    local_c = *(float *)(param_1 + 0xb0) * 1.5;

    FUN_0044ed40(0);

    FUN_0044ed40(0);

    FUN_0044ed40(0);

    FUN_0044f050((int)(&local_14),param_1 + 0x88);

    return;

  }

  return;

}
