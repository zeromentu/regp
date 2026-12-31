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

// FUNCTION: STUNTGP_D3D 0x00403340
void FUN_00403340(void)



{

  undefined *puVar1;

  

  puVar1 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 8) =

       *(float *)(PTR_DAT_004722d0 + 8) - *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x2318);

  *(float *)(puVar1 + 0xc) = *(float *)(puVar1 + 0xc) - *(float *)(*(int *)(puVar1 + 0xac) + 0x231c)

  ;

  *(float *)(puVar1 + 0x10) =

       *(float *)(puVar1 + 0x10) - *(float *)(*(int *)(puVar1 + 0xac) + 0x2320);

  *(float *)(puVar1 + 0x28) =

       *(float *)(puVar1 + 0x28) - *(float *)(*(int *)(puVar1 + 0xac) + 0x2318);

  *(float *)(puVar1 + 0x2c) =

       *(float *)(puVar1 + 0x2c) - *(float *)(*(int *)(puVar1 + 0xac) + 0x231c);

  *(float *)(puVar1 + 0x30) =

       *(float *)(puVar1 + 0x30) - *(float *)(*(int *)(puVar1 + 0xac) + 0x2320);

  *(float *)(puVar1 + 8) = *(float *)(*(int *)(puVar1 + 0xac) + 0x2308) + *(float *)(puVar1 + 8);

  *(float *)(puVar1 + 0xc) = *(float *)(*(int *)(puVar1 + 0xac) + 0x230c) + *(float *)(puVar1 + 0xc)

  ;

  *(float *)(puVar1 + 0x10) =

       *(float *)(*(int *)(puVar1 + 0xac) + 0x2310) + *(float *)(puVar1 + 0x10);

  *(float *)(puVar1 + 0x28) =

       *(float *)(*(int *)(puVar1 + 0xac) + 0x2308) + *(float *)(puVar1 + 0x28);

  *(float *)(puVar1 + 0x2c) =

       *(float *)(*(int *)(puVar1 + 0xac) + 0x230c) + *(float *)(puVar1 + 0x2c);

  *(float *)(puVar1 + 0x30) =

       *(float *)(*(int *)(puVar1 + 0xac) + 0x2310) + *(float *)(puVar1 + 0x30);

  return;

}
