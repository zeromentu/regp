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

// Forward declarations for callees
void FUN_0040e340(void);
void FUN_00418830(void);
void FUN_00418970(void);
void FUN_004189e0(void);
void FUN_0041af50(void);
void FUN_0041e2d0(void);

// FUNCTION: STUNTGP_D3D 0x00418a90
void FUN_00418a90(void)



{

  int iVar1;

  

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  FUN_004189e0();

  FUN_0040e340();

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  iVar1 = 6;

  do {

    if (((int *)DAT_004d5bb8)[0x6ea] == 1) {

      FUN_0041af50();

      if (((short *)((int *)DAT_004d5bb8)[0x1c9a] == (short *)0x0) || (*(short *)((int *)DAT_004d5bb8)[0x1c9a] != 1))

      {

        FUN_00418830();

      }

      else {

        FUN_00418970();

      }

    }

    DAT_004d5bb8 = DAT_004d5bb8 + 0x1dc9;

    iVar1 = iVar1 + -1;

  } while (iVar1 != 0);

  FUN_0041e2d0();

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  return;

}
