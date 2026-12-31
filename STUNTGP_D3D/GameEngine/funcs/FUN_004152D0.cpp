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
extern int DAT_00474e28;
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_0041e510(int param_1,uint *param_2,uint *param_3,float *param_4,int param_5);

// FUNCTION: STUNTGP_D3D 0x004152d0
void FUN_004152d0(void)



{

  int iVar1;

  undefined4 local_14;

  float local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  iVar1 = DAT_004d5bb8;

  if ((0x3b < DAT_0061297c) && (*(int *)(DAT_004d5bb8 + 0x28a0) != 0)) {

    local_14 = *(undefined4 *)(DAT_004d5bb8 + 0x28c0);

    local_c = *(undefined4 *)(DAT_004d5bb8 + 0x28c8);

    local_10 = *(float *)(DAT_004d5bb8 + 0x28c4) - 20.0;

    local_8 = *(undefined4 *)(DAT_004d5bb8 + 0x28cc);

    FUN_0041e510(DAT_004d5bb8 + 0x2ad4,&local_14,(unsigned int *)(&DAT_00474e28), 0, 0);

    local_14 = *(undefined4 *)(iVar1 + 0x2adc);

    local_c = *(undefined4 *)(iVar1 + 0x2ae4);

    local_10 = *(float *)(iVar1 + 0x2ae0) - 20.0;

    local_8 = *(undefined4 *)(iVar1 + 0x2ae8);

    FUN_0041e510(iVar1 + 0x2cf0,&local_14,(unsigned int *)(&DAT_00474e28), 0, 0);

  }

  return;

}
