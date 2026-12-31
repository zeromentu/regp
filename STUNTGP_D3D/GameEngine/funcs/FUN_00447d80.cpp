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
extern int DAT_0061b740;

// FUNCTION: STUNTGP_D3D 0x00447d80



void FUN_00447d80(void)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_0061b740;

  fVar1 = *(float *)(DAT_0061b740 + 0x40) + *(float *)(DAT_0061b740 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(DAT_0061b740 + 0x2c) =

       (float)*(int *)(DAT_0061b740 + 0x48) * fVar1 * 0.01 + *(float *)(DAT_0061b740 + 0x34);

  *(float *)(iVar2 + 0x30) = (float)*(int *)(iVar2 + 0x4c) * fVar1 * 0.01 + *(float *)(iVar2 + 0x38)

  ;

  fVar1 = *(float *)(iVar2 + 100) + *(float *)(iVar2 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(iVar2 + 0x50) = (float)*(int *)(iVar2 + 0x6c) * fVar1 * 0.01 + *(float *)(iVar2 + 0x58)

  ;

  *(float *)(iVar2 + 0x54) = (float)*(int *)(iVar2 + 0x70) * fVar1 * 0.01 + *(float *)(iVar2 + 0x5c)

  ;

  fVar1 = *(float *)(iVar2 + 0x118) + *(float *)(iVar2 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(iVar2 + 0x104) =

       (float)*(int *)(iVar2 + 0x120) * fVar1 * 0.01 + *(float *)(iVar2 + 0x10c);

  *(float *)(iVar2 + 0x108) =

       (float)*(int *)(iVar2 + 0x124) * fVar1 * 0.01 + *(float *)(iVar2 + 0x110);

  fVar1 = *(float *)(iVar2 + 0x88) + *(float *)(iVar2 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(iVar2 + 0x74) = (float)*(int *)(iVar2 + 0x90) * fVar1 * 0.01 + *(float *)(iVar2 + 0x7c)

  ;

  *(float *)(iVar2 + 0x78) = (float)*(int *)(iVar2 + 0x94) * fVar1 * 0.01 + *(float *)(iVar2 + 0x80)

  ;

  fVar1 = *(float *)(iVar2 + 0xac) + *(float *)(iVar2 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(iVar2 + 0x98) = (float)*(int *)(iVar2 + 0xb4) * fVar1 * 0.01 + *(float *)(iVar2 + 0xa0)

  ;

  *(float *)(iVar2 + 0x9c) = (float)*(int *)(iVar2 + 0xb8) * fVar1 * 0.01 + *(float *)(iVar2 + 0xa4)

  ;

  fVar1 = *(float *)(iVar2 + 0xd0) + *(float *)(iVar2 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(iVar2 + 0xbc) = (float)*(int *)(iVar2 + 0xd8) * fVar1 * 0.01 + *(float *)(iVar2 + 0xc4)

  ;

  *(float *)(iVar2 + 0xc0) = (float)*(int *)(iVar2 + 0xdc) * fVar1 * 0.01 + *(float *)(iVar2 + 200);

  fVar1 = *(float *)(iVar2 + 0xf4) + *(float *)(iVar2 + 0x1c);

  if (100.0 < fVar1) {

    fVar1 = 100.0;

  }

  *(float *)(iVar2 + 0xe0) = (float)*(int *)(iVar2 + 0xfc) * fVar1 * 0.01 + *(float *)(iVar2 + 0xe8)

  ;

  *(float *)(iVar2 + 0xe4) =

       (float)*(int *)(iVar2 + 0x100) * fVar1 * 0.01 + *(float *)(iVar2 + 0xec);

  return;

}
