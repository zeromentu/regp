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
extern int DAT_00499fac;
extern int DAT_004d5bb8;
extern int _DAT_00499fa8;

// Forward declarations for callees
void FUN_0040cc90(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00406610



void FUN_00406610(void)



{

  float fVar1;

  int iVar2;

  undefined1 uVar3;

  

  iVar2 = DAT_004d5bb8;

  fVar1 = _DAT_00499fa8 - *(float *)(DAT_004d5bb8 + 0x1cf0);

  if (10.0 <= *(float *)(DAT_004d5bb8 + 0x289c)) {

    fVar1 = fVar1 - *(float *)(DAT_004d5bb8 + 0x2660) * *(float *)(DAT_004d5bb8 + 0x289c) * 5.0;

  }

  if (0.0 < fVar1) {

    fVar1 = fVar1 * 0.1;

    if (1.0 < fVar1) {

      fVar1 = 1.0;

    }

    *(float *)(DAT_004d5bb8 + 0x1cf8) = fVar1;

    *(undefined4 *)(iVar2 + 0x22bc) = 1;

    return;

  }

  if (DAT_00499fac != 1) {

    return;

  }

  *(undefined4 *)(DAT_004d5bb8 + 0x22bc) = 0;

  if (-5.0 < fVar1) {

    *(float *)(iVar2 + 0x1cf8) = *(float *)(iVar2 + 0x1cf8) * 0.8;

    return;

  }

  uVar3 = __ftol(0);

  *(undefined1 *)(iVar2 + 0x22ab) = uVar3;

  FUN_0040cc90();

  *(undefined4 *)(DAT_004d5bb8 + 0x1cf8) = 0;

  return;

}
