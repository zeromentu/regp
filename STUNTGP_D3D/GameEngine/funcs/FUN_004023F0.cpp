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

// FUNCTION: STUNTGP_D3D 0x004023f0
void FUN_004023f0(void)



{

  undefined *puVar1;

  

  puVar1 = PTR_DAT_004722d0;

  *(undefined4 *)(PTR_DAT_004722d0 + 0xd8) = 0;

  *(undefined4 *)(puVar1 + 0xdc) = 0;

  *(undefined4 *)(puVar1 + 0xe0) = 0;

  *(undefined4 *)(puVar1 + 0x104) = 0;

  *(undefined4 *)(puVar1 + 0x108) = 0;

  *(undefined4 *)(puVar1 + 0x10c) = 0;

  return;

}
