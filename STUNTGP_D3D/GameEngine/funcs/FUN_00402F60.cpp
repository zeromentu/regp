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

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00402f60
void FUN_00402f60(void)



{

  undefined *puVar1;

  int iVar2;

  uint uVar3;

  

  puVar1 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 0xf4) =

       *(float *)(PTR_DAT_004722d0 + 0x104) + *(float *)(PTR_DAT_004722d0 + 0xf4);

  *(float *)(puVar1 + 0xf8) = *(float *)(puVar1 + 0x108) + *(float *)(puVar1 + 0xf8);

  *(float *)(puVar1 + 0xfc) = *(float *)(puVar1 + 0x10c) + *(float *)(puVar1 + 0xfc);

  iVar2 = __ftol(0);

  *(uint *)(puVar1 + 0xe8) = *(int *)(puVar1 + 0xe8) - iVar2 & 0x1ffffff;

  iVar2 = __ftol(0);

  *(uint *)(puVar1 + 0xec) = *(int *)(puVar1 + 0xec) - iVar2 & 0x1ffffff;

  uVar3 = __ftol(0);

  *(uint *)(puVar1 + 0xf0) = uVar3 & 0x1ffffff;

  *(float *)(puVar1 + 0xf4) = *(float *)(puVar1 + 0xf4) * 0.95;

  *(float *)(puVar1 + 0xf8) = *(float *)(puVar1 + 0xf8) * 0.95;

  if (ABS(*(float *)(puVar1 + 0xf4)) < 0.1) {

    *(undefined4 *)(puVar1 + 0xf4) = 0;

  }

  if (ABS(*(float *)(puVar1 + 0xf8)) < 0.1) {

    *(undefined4 *)(puVar1 + 0xf8) = 0;

  }

  if (ABS(*(float *)(puVar1 + 0xfc)) < 0.1) {

    *(undefined4 *)(puVar1 + 0xfc) = 0;

  }

  return;

}
