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
extern const float DAT_0048266c;
extern int DAT_004d5bb8;
extern int DAT_004864e8;

// FUNCTION: STUNTGP_D3D 0x004175e0
void __fastcall FUN_004175e0(int param_1)



{

  float fVar1;

  int iVar2;

  int iVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  

  puVar4 =(unsigned int *)( &DAT_004864e8);

  puVar5 = (undefined4 *)(param_1 + 8);

  for (iVar3 = 0x14; iVar2 = DAT_004d5bb8, iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar5 = *puVar4;

    puVar4 = puVar4 + 1;

    puVar5 = puVar5 + 1;

  }

  *(undefined4 *)(param_1 + 0x98) = 0x60;

  *(undefined4 *)(param_1 + 4) = 3;

  fVar1 = *(float *)(iVar2 + 0x1c8c);

  *(undefined4 *)(param_1 + 0x78) = 2;

  *(undefined4 *)(param_1 + 0x8c) = 0x101800;

  *(undefined4 *)(param_1 + 0x88) = 9;

  *(undefined4 *)(param_1 + 0x74) = 0x12;

  *(undefined4 *)(param_1 + 0x68) = 0x3d4ccccd;

  *(undefined4 *)(param_1 + 0x7c) = 1;

  *(float *)(param_1 + 0x58) = fVar1 * 0.75;

  fVar1 = *(float *)(iVar2 + 0x1c90);

  *(undefined4 *)(param_1 + 0x80) = 0;

  *(undefined4 *)(param_1 + 0xa0) = 0x40400000;

  *(undefined4 *)(param_1 + 0xa4) = 0x41100000;

  *(float *)(param_1 + 0x5c) = fVar1 * 0.75;

  *(float *)(param_1 + 0x60) = *(float *)(iVar2 + 0x1c94) * 0.75;

  *(float *)(param_1 + 0x6c) = DAT_0048266c * -0.3;

  if (10.0 <= *(float *)(iVar2 + 0x1cf0)) {

    *(undefined4 *)(param_1 + 0x9c) = 0x3f400000;

  }

  else {

    *(float *)(param_1 + 0x9c) = *(float *)(iVar2 + 0x1cf0) * 0.1;

  }

  *(undefined4 *)(param_1 + 0xb0) = 0x40400000;

  *(undefined4 *)(param_1 + 0xb4) = 0x40c00000;

  *(undefined4 *)(param_1 + 0xac) = 0x437f0000;

  return;

}
