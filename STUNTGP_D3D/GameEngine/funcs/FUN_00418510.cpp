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
extern int DAT_0060f2b0;

// FUNCTION: STUNTGP_D3D 0x00418510
void FUN_00418510(void)



{

  int iVar1;

  uint uVar2;

  

  iVar1 = DAT_004d5bb8;

  if (DAT_0060f2b0 != 3) {

    if (*(float *)(DAT_004d5bb8 + 0x24c0) * *(float *)(DAT_004d5bb8 + 0x1cdc) +

        *(float *)(DAT_004d5bb8 + 0x24c4) * *(float *)(DAT_004d5bb8 + 0x1ce0) +

        *(float *)(DAT_004d5bb8 + 0x24c8) * *(float *)(DAT_004d5bb8 + 0x1ce4) < -0.707) {

      uVar2 = *(int *)(DAT_004d5bb8 + 0x7634) + 1;

      *(uint *)(DAT_004d5bb8 + 0x7634) = uVar2;

      if (uVar2 < 0x259) {

        return;

      }

      *(undefined4 *)(iVar1 + 0x763c) = 1;

    }

    *(undefined4 *)(iVar1 + 0x7634) = 0;

  }

  return;

}
