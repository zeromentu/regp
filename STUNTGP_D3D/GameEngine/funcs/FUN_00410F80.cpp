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
extern int DAT_0060d6f0;

// Forward declarations for callees
int FUN_00401220(int);
void __fastcall FUN_00410f50(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00410f80
void FUN_00410f80(void)



{

  int iVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x71c8) != 0) &&

     (iVar1 = *(int *)(DAT_004d5bb8 + 0x71c8) + -1, *(int *)(DAT_004d5bb8 + 0x71c8) = iVar1,

     iVar1 == 0)) {

    FUN_00410f50(0);

    iVar2 = DAT_004d5bb8;

  }

  if (((*(int *)(iVar2 + 0x1fd8) == 0) && (*(int *)(iVar2 + 0x71c4) == 3)) &&

     (*(int *)(iVar2 + 0x71c8) != 0)) {

    FUN_00401220(DAT_0060d6f0);

    FUN_00442cf0(DAT_004d5bb8,2,100);

    FUN_00410f50(0);

    iVar2 = DAT_004d5bb8;

  }

  if (*(int *)(iVar2 + 0x1fd4) == 0) {

    if (*(int *)(iVar2 + 0x1fd8) == 0) {

      if (*(int *)(iVar2 + 0x71c4) != 3) {

        FUN_00410f50(0);

        iVar2 = DAT_004d5bb8;

      }

      goto LAB_004110f7;

    }

    if (*(int *)(iVar2 + 0x1fd8) != 0) {

      *(undefined4 *)(iVar2 + 0x71cc) = *(undefined4 *)(iVar2 + 0x1ccc);

      *(undefined4 *)(iVar2 + 0x71d0) = *(undefined4 *)(iVar2 + 0x1cd0);

      *(undefined4 *)(iVar2 + 0x71d4) = *(undefined4 *)(iVar2 + 0x1cd4);

      *(undefined4 *)(iVar2 + 0x71d8) = *(undefined4 *)(iVar2 + 0x1cd8);

      *(undefined4 *)(iVar2 + 0x71c4) = 1;

      goto LAB_004110f7;

    }

  }

  if (*(int *)(iVar2 + 0x1fd4) == 1) {

    if (*(int *)(iVar2 + 0x1fd8) == 1) {

      if ((*(int *)(iVar2 + 0x71c4) == 1) &&

         (*(float *)(iVar2 + 0x71cc) * *(float *)(iVar2 + 0x1ccc) +

          *(float *)(iVar2 + 0x71d0) * *(float *)(iVar2 + 0x1cd0) +

          *(float *)(iVar2 + 0x71d4) * *(float *)(iVar2 + 0x1cd4) < -0.707)) {

        *(undefined4 *)(iVar2 + 0x71c4) = 2;

      }

    }

    else if ((*(int *)(iVar2 + 0x1fd8) != 1) && (*(int *)(iVar2 + 0x71c4) == 2)) {

      *(undefined4 *)(iVar2 + 0x71c4) = 3;

      *(undefined4 *)(iVar2 + 0x71c8) = 300;

    }

  }

LAB_004110f7:

  if ((*(int *)(iVar2 + 0x71c4) == 2) &&

     (*(float *)(iVar2 + 0x1cdc) * *(float *)(iVar2 + 0x1c8c) +

      *(float *)(iVar2 + 0x1ce0) * *(float *)(iVar2 + 0x1c90) +

      *(float *)(iVar2 + 0x1ce4) * *(float *)(iVar2 + 0x1c94) < 0.707)) {

    FUN_00410f50(0);

    return;

  }

  return;

}
