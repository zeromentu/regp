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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern undefined *DAT_0061b740;
extern undefined *PTR_DAT_004722d0;

// FUNCTION: STUNTGP_D3D 0x00447ba0



void __fastcall FUN_00447ba0(undefined4 param_1)



{

  undefined *puVar1;

  

  puVar1 = PTR_DAT_004722d0;

  DAT_0061b740 = PTR_DAT_004722d0 + 0x210;

  *(undefined4 *)(PTR_DAT_004722d0 + 0x214) = param_1;

  *(undefined4 *)(puVar1 + 0x228) = 1;

  *(undefined4 *)(puVar1 + 0x22c) = 0;

  *(undefined4 *)(puVar1 + 0x230) = 0x42c80000;

  return;

}
