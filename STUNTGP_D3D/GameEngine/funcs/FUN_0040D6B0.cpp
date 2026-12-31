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
extern int DAT_0060f050;
extern int DAT_006127f8;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_00473a1c[];

// FUNCTION: STUNTGP_D3D 0x0040d6b0
void FUN_0040d6b0(void)



{

  int iVar1;

  undefined1 local_44 [64];

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x7648) != 1) {

    if (10.0 < *(float *)(DAT_004d5bb8 + 0x2570)) {

      *(undefined4 *)(DAT_004d5bb8 + 0x7704) = 0;

      return;

    }

    *(uint *)(DAT_004d5bb8 + 0x2578) = (*(int *)(DAT_004d5bb8 + 0x2578) + 1U) % 0x3c;

    if (*(int *)(iVar1 + 0x7704) == 0) {

      FUN_0046280c(local_44,(unsigned int)(s__s__s_00473a1c),(unsigned char)(&DAT_0060f050 + ((iVar1 + -0x49a1f8) / 0x7724) * 100));

      FUN_00442cf0(DAT_004d5bb8,0,0);

      iVar1 = DAT_004d5bb8;

      *(int *)(DAT_004d5bb8 + 0x7704) = *(int *)(DAT_004d5bb8 + 0x7704) + 1;

      *(undefined4 *)(iVar1 + 0x2578) = 0;

    }

  }

  return;

}
