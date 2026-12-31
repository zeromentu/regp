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
extern int DAT_00474af8;
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_0041e510(int param_1,uint *param_2,uint *param_3,float *param_4,int param_5);

// FUNCTION: STUNTGP_D3D 0x00414d90
void FUN_00414d90(void)



{

  int iVar1;

  undefined4 local_14;

  undefined4 local_10;

  float local_c;

  

  iVar1 = DAT_004d5bb8;

  if (0x59 < DAT_0061297c) {

    if (*(int *)(DAT_004d5bb8 + 0x328c) == 1) {

      local_14 = *(undefined4 *)(DAT_004d5bb8 + 0x3290);

      local_10 = *(undefined4 *)(DAT_004d5bb8 + 0x3294);

      local_c = *(float *)(DAT_004d5bb8 + 0x3298) - -25.0;

      FUN_0041e510(DAT_004d5bb8 + 0x33c4,&local_14,(unsigned int *)(&DAT_00474af8), 0, 0);

    }

    if (*(int *)(iVar1 + 0x33cc) == 1) {

      local_14 = *(undefined4 *)(iVar1 + 0x33d0);

      local_10 = *(undefined4 *)(iVar1 + 0x33d4);

      local_c = *(float *)(iVar1 + 0x33d8) - -25.0;

      FUN_0041e510(iVar1 + 0x3504,&local_14,(unsigned int *)(&DAT_00474af8), 0, 0);

    }

  }

  return;

}
