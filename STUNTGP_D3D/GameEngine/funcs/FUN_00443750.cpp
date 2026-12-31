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
extern int DAT_0049a1f8;

// Forward declarations for callees
void __fastcall FUN_004436e0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00443750
void FUN_00443750(void)



{

  undefined4 *puVar1;

  

  puVar1 =(unsigned int *)( &DAT_0049a1f8);

  do {

    FUN_004436e0(0);

    puVar1 = puVar1 + 0x1dc9;

  } while ((int)puVar1 < 0x4c6cd0);

  return;

}
