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
extern int DAT_00482670;
extern int DAT_004d5bb8;
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x0041a860
void FUN_0041a860(void)



{

  byte bVar1;

  short sVar2;

  int iVar3;

  float *pfVar4;

  short *psVar5;

  int iVar6;

  

  iVar3 = DAT_004d5bb8;

  bVar1 = *(byte *)(DAT_00570ac4 + 0x24);

  psVar5 = (short *)(DAT_00570ac4 + 0x14);

  pfVar4 = (float *)(DAT_004d5bb8 + 0x2060);

  iVar6 = 4;

  do {

    sVar2 = *psVar5;

    pfVar4[-0x1d] = (float)(int)sVar2 * 0.5;

    *pfVar4 = (float)(int)sVar2 * 0.5;

    if ((bVar1 & 0x20) != 0) {

      *pfVar4 = DAT_00482670 * *(float *)(iVar3 + 0x2618) * 3.5;

    }

    psVar5 = psVar5 + 1;

    pfVar4 = pfVar4 + 0x26;

    iVar6 = iVar6 + -1;

  } while (iVar6 != 0);

  return;

}
