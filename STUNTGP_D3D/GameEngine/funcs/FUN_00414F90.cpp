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
extern int DAT_00474d18;
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_0041e510(int param_1,uint *param_2,uint *param_3,float *param_4,int param_5);

// FUNCTION: STUNTGP_D3D 0x00414f90
void FUN_00414f90(void)



{

  int iVar1;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  iVar1 = DAT_004d5bb8;

  if ((0x3b < DAT_0061297c) && (*(int *)(DAT_004d5bb8 + 0x28a0) != 0)) {

    local_14 = *(undefined4 *)(DAT_004d5bb8 + 0x2d04);

    local_10 = *(undefined4 *)(DAT_004d5bb8 + 0x2d08);

    local_c = *(undefined4 *)(DAT_004d5bb8 + 0x2d0c);

    local_8 = *(undefined4 *)(DAT_004d5bb8 + 0x2d10);

    FUN_0041e510(DAT_004d5bb8 + 0x2f18,&local_14,(unsigned int *)(&DAT_00474d18), 0, 0);

    local_14 = *(undefined4 *)(iVar1 + 0x2f1c);

    local_10 = *(undefined4 *)(iVar1 + 0x2f20);

    local_c = *(undefined4 *)(iVar1 + 0x2f24);

    local_8 = *(undefined4 *)(iVar1 + 0x2f28);

    FUN_0041e510(iVar1 + 0x3130,&local_14,(unsigned int *)(&DAT_00474d18), 0, 0);

  }

  return;

}
