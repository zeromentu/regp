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

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00414ac0
void __fastcall FUN_00414ac0(int param_1)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1fe0 + param_1 * 0x98);

  fVar1 = ABS(fVar1 * fVar1 * *(float *)(DAT_004d5bb8 + param_1 * 0x98 + 0x1fe4)) * 0.1;

  if (60.0 < fVar1) {

    fVar1 = 60.0;

  }

  fVar1 = fVar1 + *(float *)(DAT_004d5bb8 + 0x2cf4 + param_1 * 4);

  *(float *)(DAT_004d5bb8 + 0x2cf4 + param_1 * 4) = fVar1;

  if (255.0 <= fVar1) {

    *(undefined4 *)(iVar2 + 0x2cf4 + param_1 * 4) = 0x437f0000;

  }

  return;

}
