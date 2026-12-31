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
extern int DAT_00485890;

// Forward declarations for callees
int FUN_00462a4d(int);
int FUN_00462ac3(int, int);
int FUN_0046391b(int);
int FUN_00463a73(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0044af60
undefined4 __fastcall FUN_0044af60(undefined4 param_1)



{

  int iVar1;

  undefined4 uVar2;

  

  iVar1 = FUN_00462ac3(param_1,(int)(&DAT_00485890));

  if (iVar1 == 0) {

    return 0;

  }

  FUN_00463a73(iVar1,0,2);

  uVar2 = FUN_0046391b(iVar1);

  FUN_00462a4d(iVar1);

  return uVar2;

}
