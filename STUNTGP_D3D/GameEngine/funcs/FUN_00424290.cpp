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
extern int DAT_005729a0;
extern int DAT_00572a14;

// Forward declarations for callees
int __fastcall FUN_0042f1f0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00424290
void __fastcall FUN_00424290(int param_1)



{

  int iVar1;

  undefined4 local_14;

  undefined4 local_10;

  int local_c;

  undefined4 local_8;

  

  iVar1 = param_1 * 0x5a4;

  if (*(int *)(&DAT_005729a0 + param_1 * 0x5a4) != 0) {

    local_14 = __ftol(0);

    local_10 = 0;

    local_c = FUN_0042f1f0(0);

    local_c = -local_c;

    local_8 = __ftol(0);

    *(undefined4 **)(&DAT_00572a14 + iVar1) = &local_14;

    (**(code **)(**(int **)(&DAT_005729a0 + iVar1) + 0x18))

              (*(int **)(&DAT_005729a0 + iVar1),iVar1 + 0x5729e4,0x20000100);

  }

  return;

}
