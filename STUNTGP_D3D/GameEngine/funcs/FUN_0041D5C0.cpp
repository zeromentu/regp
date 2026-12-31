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
extern int DAT_0060eff8;
extern int DAT_0060f050;
extern int DAT_00612804;
extern int DAT_00612808;
extern int DAT_0061280c;
extern int DAT_00612810;
extern int DAT_00612d10;
extern int DAT_00612d18;

// Forward declarations for callees
void __fastcall FUN_0041d3f0(undefined4 param_1,undefined4 param_2);
int FUN_00442cf0(int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s__s__s__s__004748dc[];
extern char s__s__s__s__s__s__004748ec[];

// FUNCTION: STUNTGP_D3D 0x0041d5c0
void FUN_0041d5c0(void)



{

  uint uVar1;

  int iVar2;

  int iVar3;

  uint uVar4;

  undefined1 local_34 [32];

  undefined1 local_14 [16];

  

  if (DAT_00612d18 == 0) {

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x23bc) < 0) {

    return;

  }

  if (DAT_0060eff8 <= *(uint *)(DAT_004d5bb8 + 0x23a4)) {

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x24ac) == 0) {

    if (*(int *)(DAT_00612d18 + 0x23a4) == 0) {

      return;

    }

    iVar2 = DAT_00612d18 + -0x49a1f8;

    iVar3 = *(int *)(DAT_00612d18 + 0x24ec) + -1;

    if (iVar3 < 0) {

      iVar3 = 9;

    }

    uVar1 = *(int *)(DAT_004d5bb8 + 0x24f0 + iVar3 * 4) -

            *(int *)(DAT_00612d18 + 0x24f0 + iVar3 * 4);

    uVar4 = (int)uVar1 >> 0x1f;

    if (0x708 < (int)((uVar1 ^ uVar4) - uVar4)) {

      return;

    }

    FUN_0041d3f0(0, 0);

    FUN_0046280c(local_34,(unsigned int)(s__s__s__s__s__s__004748dc),(unsigned char)(&DAT_0060f050 + (iVar2 / 0x7724) * 100));

  }

  else {

    iVar2 = (&DAT_00612d10)[*(int *)(DAT_004d5bb8 + 0x24ac)];

    uVar1 = *(int *)(DAT_004d5bb8 + 0x24f0 + *(int *)(DAT_004d5bb8 + 0x24ec) * 4) -

            *(int *)(iVar2 + 0x24f0 + *(int *)(DAT_004d5bb8 + 0x24ec) * 4);

    uVar4 = (int)uVar1 >> 0x1f;

    if (0x708 < (int)((uVar1 ^ uVar4) - uVar4)) {

      return;

    }

    FUN_0041d3f0(0, 0);

    FUN_0046280c(local_34,(unsigned int)(s__s__s__s__s__s__004748ec),

                 (unsigned char)(&DAT_0060f050 + ((iVar2 + -0x49a1f8) / 0x7724) * 100));

  }

  FUN_00442cf0(DAT_004d5bb8,2,0);

  return;

}
