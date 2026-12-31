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
extern int DAT_004d5bb8;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00405b50
void FUN_00405b50(void)



{

  int iVar1;

  uint uVar2;

  

  iVar1 = DAT_004d5bb8;

  uVar2 = *(int *)(DAT_004d5bb8 + 0x2664) + 1;

  *(uint *)(DAT_004d5bb8 + 0x2664) = uVar2;

  if (ABS(*(float *)(iVar1 + 0x1cf0)) <= 8.333333) {

    if (*(float *)(iVar1 + 0x1cf8) <= 0.1) {

      return;

    }

    if (uVar2 < 0x12d) {

      return;

    }

    *(uint *)(iVar1 + 0x1f10) = (-(uint)(*(int *)(iVar1 + 0x1f10) != 0) & 0xfffffffe) + 2;

  }

  else {

    if (uVar2 < 0x78) {

      return;

    }

    if (*(int *)(iVar1 + 0x1f10) == 0) {

      *(undefined4 *)(iVar1 + 0x1f10) = 2;

      *(undefined4 *)(iVar1 + 0x2664) = 0;

      return;

    }

  }

  *(undefined4 *)(iVar1 + 0x2664) = 0;

  return;

}
