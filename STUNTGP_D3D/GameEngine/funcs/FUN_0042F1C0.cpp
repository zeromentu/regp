#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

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

// FUNCTION: STUNTGP_D3D 0x0042f1c0
float10 FUN_0042f1c0(undefined4 param_1,float param_2)



{

  int iVar1;

  

  iVar1 = FUN_00463289();

  return (float10)(iVar1 + -0x3fff) * (float10)param_2 * (float10)3.051851e-05;

}
