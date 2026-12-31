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
extern int DAT_00485894;

// Forward declarations for callees
int FUN_00462a4d(int);
int FUN_00462ac3(int, int);
int FUN_00463729(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0044afa0
undefined4 __fastcall FUN_0044afa0(undefined4 param_1,undefined4 param_2,int param_3)



{

  int iVar1;

  undefined4 uVar2;

  

  iVar1 = FUN_00462ac3(param_1,(int)(&DAT_00485894));

  if (iVar1 == 0) {

    return 0;

  }

  if (param_3 < 1) {

    param_3 = 0x200000;

  }

  uVar2 = FUN_00463729(param_2,1,param_3,iVar1);

  FUN_00462a4d(iVar1);

  return uVar2;

}
