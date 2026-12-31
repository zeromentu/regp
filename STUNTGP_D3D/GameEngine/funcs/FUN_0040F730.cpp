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

// FUNCTION: STUNTGP_D3D 0x0040f730
void FUN_0040f730(void)



{

  float fVar1;

  float *pfVar2;

  int iVar3;

  

  iVar3 = 4;

  fVar1 = 0.0;

  pfVar2 = (float *)(DAT_004d5bb8 + 0x2010);

  do {

    fVar1 = fVar1 + *pfVar2;

    pfVar2 = pfVar2 + 0x26;

    iVar3 = iVar3 + -1;

  } while (iVar3 != 0);

  *(float *)(DAT_004d5bb8 + 0x289c) = fVar1 * 0.25;

  return;

}
