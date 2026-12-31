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

// Forward declarations for callees
uint FUN_00463289(void);

// FUNCTION: STUNTGP_D3D 0x0042f1f0
int __fastcall FUN_0042f1f0(int param_1)



{

  int iVar1;

  

  iVar1 = FUN_00463289();

  return ((iVar1 + -0x3fff) * param_1) / 0x7fff;

}
