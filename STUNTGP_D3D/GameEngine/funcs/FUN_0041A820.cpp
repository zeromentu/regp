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
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x0041a820
void FUN_0041a820(void)



{

  char *pcVar1;

  int iVar2;

  uint uVar3;

  float *pfVar4;

  

  iVar2 = DAT_00570ac4;

  uVar3 = 0;

  pfVar4 = (float *)(DAT_004d5bb8 + 0x2240);

  do {

    pcVar1 = (char *)(iVar2 + 0x1c + uVar3);

    uVar3 = uVar3 + 1;

    *pfVar4 = (float)(int)*pcVar1 * 0.5;

    pfVar4 = pfVar4 + 1;

  } while (uVar3 < 4);

  return;

}
