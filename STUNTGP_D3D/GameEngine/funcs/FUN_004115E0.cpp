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
extern int DAT_00474354;
extern int DAT_00474358;
extern int DAT_004d5bb8;
extern int DAT_0060d688;
extern unsigned int DAT_00474364;

// Forward declarations for callees
int FUN_00401220(int);

// FUNCTION: STUNTGP_D3D 0x004115e0
void FUN_004115e0(float param_1)



{

  uint *puVar1;

  ulonglong uVar2;

  undefined4 *puVar3;

  int iVar4;

  

  uVar2 = (ulonglong)DAT_00474354;

  *(undefined4 *)(DAT_004d5bb8 + 0x7240) = 1;

  if ((float)(longlong)uVar2 <= param_1) {

    iVar4 = 0;

    if ((float)DAT_00474364 < param_1) {

      puVar3 = &DAT_00474364;

      do {

        if (0x4743a3 < (int)puVar3) break;

        puVar1 = puVar3 + 4;

        puVar3 = puVar3 + 4;

        iVar4 = iVar4 + 1;

      } while ((float)*puVar1 < param_1);

    }

    FUN_00401220((&DAT_0060d688)[(&DAT_00474358)[iVar4 * 4]]);

  }

  return;

}
