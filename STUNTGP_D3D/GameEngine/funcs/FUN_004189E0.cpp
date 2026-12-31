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
extern int DAT_0049a1f8;
extern int DAT_004d5bb8;
extern int DAT_0060f2b0;

// Forward declarations for callees
int FUN_00409b60(void);

// FUNCTION: STUNTGP_D3D 0x004189e0
void FUN_004189e0(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  iVar2 = 6;

  do {

    puVar1 =(unsigned int *)( DAT_004d5bb8);

    if ((((int *)DAT_004d5bb8)[0x6ea] == 1) &&

       (((short *)((int *)DAT_004d5bb8)[0x1c9a] == (short *)0x0 || (*(short *)((int *)DAT_004d5bb8)[0x1c9a] != 1)))) {

      if (((float)((int *)DAT_004d5bb8)[0x6ec] < -5000.0) ||

         ((60000.0 < (float)((int *)DAT_004d5bb8)[0x6ec] ||

          ((DAT_0060f2b0 == 3 && ((float)((int *)DAT_004d5bb8)[0x6ec] < 160.0)))))) {

        ((int *)DAT_004d5bb8)[0x1d8f] = 1;

        puVar1[0x1d8e] = 0;

      }

      FUN_00409b60();

    }

    DAT_004d5bb8 = DAT_004d5bb8 + 0x1dc9;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  return;

}
