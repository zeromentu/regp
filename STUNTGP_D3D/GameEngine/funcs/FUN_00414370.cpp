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

// Forward declarations for callees
int FUN_0044f790(int);

// FUNCTION: STUNTGP_D3D 0x00414370
void FUN_00414370(void)



{

  float fVar1;

  float *pfVar2;

  int iVar3;

  

  pfVar2 = (float *)(DAT_004d5bb8 + 0x2074);

  iVar3 = 0;

  do {

    fVar1 = *(float *)(iVar3 + 0xcb8 + DAT_004d5bb8);

    pfVar2[-1] = *pfVar2;

    fVar1 = -((pfVar2[-0x24] * 180.0) / (fVar1 * 3.1415927)) + *pfVar2;

    *pfVar2 = fVar1;

    FUN_0044f790(fVar1);

    iVar3 = iVar3 + 0x10;

    pfVar2 = pfVar2 + 0x26;

  } while (iVar3 < 0x40);

  return;

}
