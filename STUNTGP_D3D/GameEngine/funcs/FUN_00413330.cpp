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

// FUNCTION: STUNTGP_D3D 0x00413330
void FUN_00413330(void)



{

  float *pfVar1;

  int iVar2;

  int iVar3;

  

  iVar2 = DAT_004d5bb8;

  iVar3 = 4;

  pfVar1 = (float *)(DAT_004d5bb8 + 0x2308);

  do {

    iVar3 = iVar3 + -1;

    *(float *)(iVar2 + 9000) = *(float *)(iVar2 + 9000) - *pfVar1 * 0.033333335;

    *(float *)(iVar2 + 0x232c) =

         *(float *)(iVar2 + 0x232c) - *(float *)(iVar2 + 0x230c) * 0.033333335;

    *(float *)(iVar2 + 0x2330) =

         *(float *)(iVar2 + 0x2330) - *(float *)(iVar2 + 0x2310) * 0.033333335;

    *pfVar1 = *(float *)(iVar2 + 9000) + *pfVar1;

    *(float *)(iVar2 + 0x230c) = *(float *)(iVar2 + 0x232c) + *(float *)(iVar2 + 0x230c);

    *(float *)(iVar2 + 0x2310) = *(float *)(iVar2 + 0x2330) + *(float *)(iVar2 + 0x2310);

    *(float *)(iVar2 + 9000) = *(float *)(iVar2 + 9000) * 0.9;

    *(float *)(iVar2 + 0x232c) = *(float *)(iVar2 + 0x232c) * 0.9;

    *(float *)(iVar2 + 0x2330) = *(float *)(iVar2 + 0x2330) * 0.9;

  } while (iVar3 != 0);

  return;

}
