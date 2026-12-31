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

// Forward declarations for callees
void FUN_00402ab0(undefined4 param_1);
int FUN_004031e0(int);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00403e80
void FUN_00403e80(void)



{

  float fVar1;

  int iVar2;

  

  FUN_004031e0(0x3f000000);

  if (0.02 < ABS(*(float *)(PTR_DAT_004722d0 + 0xb0) - 1.25)) {

    fVar1 = *(float *)(PTR_DAT_004722d0 + 0xb0);

    if (fVar1 <= 1.25) {

      fVar1 = fVar1 + 0.01;

    }

    else {

      fVar1 = fVar1 - 0.01;

    }

    FUN_00402ab0(fVar1);

  }

  iVar2 = *(int *)(PTR_DAT_004722d0 + 0xac);

  if (6.0 < *(float *)(iVar2 + 0x22ec)) {

    *(float *)(iVar2 + 0x22ec) = *(float *)(iVar2 + 0x22ec) - 0.1;

  }

  if (500.0 < *(float *)(iVar2 + 0x22fc)) {

    *(float *)(iVar2 + 0x22fc) = *(float *)(iVar2 + 0x22fc) - 5.0;

  }

  return;

}
