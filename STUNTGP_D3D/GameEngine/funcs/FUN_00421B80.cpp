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
extern int DAT_0049a1f4;
extern int DAT_004d5bb8;
extern int DAT_0060f2b0;
extern int DAT_0049a1f8;

// FUNCTION: STUNTGP_D3D 0x00421b80
undefined4 FUN_00421b80(void)



{

  uint uVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  uint uVar4;

  

  puVar2 =(unsigned int *)( DAT_004d5bb8);

  if (DAT_0060f2b0 != 4) {

    DAT_0049a1f4 =(int)( (undefined4 *)0x0);

    puVar3 =(unsigned int *)( &DAT_0049a1f8);

    uVar4 = 0;

    do {

      if ((puVar3 != puVar2) && (puVar3[0x6ea] == 1)) {

        if (((float)puVar2[0x6ef] - (float)puVar3[0x6ef]) *

            ((float)puVar2[0x6ef] - (float)puVar3[0x6ef]) +

            ((float)puVar2[0x6f0] - (float)puVar3[0x6f0]) *

            ((float)puVar2[0x6f0] - (float)puVar3[0x6f0]) +

            ((float)puVar2[0x6f1] - (float)puVar3[0x6f1]) *

            ((float)puVar2[0x6f1] - (float)puVar3[0x6f1]) < 90000.0) {

          uVar1 = puVar3[0x1d90];

          if (uVar1 == 0) {

            DAT_0049a1f4 =(int)( puVar3);

            return 1;

          }

          if (uVar1 < 10) {

            puVar3[0x1d90] = uVar1 + 0x3c;

          }

        }

      }

      puVar3 = puVar3 + 0x1dc9;

      uVar4 = uVar4 + 1;

    } while (uVar4 < 6);

  }

  return 0;

}
