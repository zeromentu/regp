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

// Forward declarations for callees
void __fastcall FUN_00408640(int param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0041a4c0
void FUN_0041a4c0(void)



{

  float *pfVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  float fVar5;

  int iVar6;

  

  iVar6 = DAT_004d5bb8;

  iVar2 = *(float *)DAT_00570ac4;

  iVar3 = ((int *)DAT_00570ac4)[1];

  iVar4 = ((int *)DAT_00570ac4)[2];

  pfVar1 = (float *)(DAT_004d5bb8 + 0x1c8c);

  *(float *)(DAT_004d5bb8 + 0x1c9c) = *pfVar1;

  *(undefined4 *)(iVar6 + 0x1ca0) = *(undefined4 *)(iVar6 + 0x1c90);

  *(undefined4 *)(iVar6 + 0x1ca4) = *(undefined4 *)(iVar6 + 0x1c94);

  *(undefined4 *)(iVar6 + 0x1ca8) = *(undefined4 *)(iVar6 + 0x1c98);

  *pfVar1 = (float)iVar2 - *(float *)(iVar6 + 0x1bac);

  *(float *)(iVar6 + 0x1c90) = (float)iVar3 - *(float *)(iVar6 + 0x1bb0);

  fVar5 = (float)iVar4 - *(float *)(iVar6 + 0x1bb4);

  *(float *)(iVar6 + 0x1c94) = fVar5;

  *(float *)(iVar6 + 0x1cf0) =

       fVar5 * *(float *)(iVar6 + 0x1ce4) +

       *(float *)(iVar6 + 0x1cdc) * *pfVar1 +

       *(float *)(iVar6 + 0x1ce0) * *(float *)(iVar6 + 0x1c90);

  FUN_00408640(0, 0);

  return;

}
