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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;
extern int DAT_0060d708;

// Forward declarations for callees
int FUN_00401220(int);
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00411340
void FUN_00411340(void)



{

  int iVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (((*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) &&

      (0.9 <= DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x1ccc) +

              DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x1cd0) +

              DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x1cd4))) &&

     (*(int *)(DAT_004d5bb8 + 0x7700) == 0)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x7700) = 1;

    iVar1 =(int)( FUN_00402590(0));

    iVar2 = DAT_004d5bb8;

    if (iVar1 != 0) {

      if (*(int *)(DAT_004d5bb8 + 0x71e8) == 0) {

        FUN_00401220(DAT_0060d708);

        FUN_00442cf0(DAT_004d5bb8,2,100);

      }

      iVar2 = DAT_004d5bb8;

      *(undefined4 *)(DAT_004d5bb8 + 0x71e8) = 300;

    }

  }

  if (*(int *)(iVar2 + 0x71e8) != 0) {

    *(int *)(iVar2 + 0x71e8) = *(int *)(iVar2 + 0x71e8) + -1;

  }

  return;

}
