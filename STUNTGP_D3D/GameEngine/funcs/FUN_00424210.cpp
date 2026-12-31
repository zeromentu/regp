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
extern int DAT_00572928;
extern int DAT_0057299c;

// FUNCTION: STUNTGP_D3D 0x00424210
void __fastcall FUN_00424210(int param_1)



{

  int iVar1;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  iVar1 = param_1 * 0x5a4;

  if (*(int *)(&DAT_00572928 + param_1 * 0x5a4) != 0) {

    local_14 = __ftol(0);

    local_10 = 0;

    local_c = 0;

    local_8 = __ftol(0);

    *(undefined4 **)(&DAT_0057299c + iVar1) = &local_14;

    (**(code **)(**(int **)(&DAT_00572928 + iVar1) + 0x18))

              (*(int **)(&DAT_00572928 + iVar1),iVar1 + 0x57296c,0x100);

  }

  return;

}
