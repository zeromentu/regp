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
extern char * PTR_DAT_004722d0;

// FUNCTION: STUNTGP_D3D 0x004028f0
void __fastcall FUN_004028f0(undefined4 param_1,undefined4 param_2)



{

  undefined *puVar1;

  

  puVar1 = PTR_DAT_004722d0;

  *(undefined4 *)(PTR_DAT_004722d0 + 0x1d8) = param_1;

  *(undefined4 *)(puVar1 + 0x1dc) = param_2;

  return;

}
