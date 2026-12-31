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
extern int DAT_0060f2b0;
extern int _DAT_006127e4;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);
int FUN_00443700(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_00474668[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004186c0



void FUN_004186c0(void)



{

  int iVar1;

  undefined1 auStack_44 [64];

  

  iVar1 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x24e0) == 0) && (*(int *)(DAT_004d5bb8 + 0x24e8) == 0)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x24e8) = 1;

    *(undefined4 *)(iVar1 + 0x24e4) = 0;

    FUN_00443700();

    iVar1 = DAT_004d5bb8;

    if (DAT_0060f2b0 == 2) {

      FUN_0046280c(auStack_44,(unsigned int)(s__s__s_00474668),

                   (unsigned char)(&DAT_0060f050 + ((DAT_004d5bb8 + -0x49a1f8) / 0x7724) * 100));

      FUN_00442cf0(iVar1,1,0);

      return;

    }

  }

  return;

}
