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

// Forward declarations for callees
void FUN_00406ff0(void);
void FUN_00411f10(void);
void __fastcall FUN_0041d1f0(uint *param_1,float param_2);
void FUN_0041d230(void);

// FUNCTION: STUNTGP_D3D 0x00412040
void FUN_00412040(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x724c) = 0xf;

  *(undefined4 *)(iVar1 + 0x7250) = 0;

  *(undefined4 *)(iVar1 + 0x7248) = 0;

  if (*(int *)(iVar1 + 0x71f4) == 1) {

    FUN_00411f10();

  }

  FUN_0041d230();

  FUN_0041d1f0((unsigned int *)(0x42c80000), 0);

  FUN_0041d1f0((unsigned int *)(int)(*(float *)(DAT_004d5bb8 + 0x260c) - *(float *)(DAT_004d5bb8 + 0x2614)), 0);

  iVar1 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x25b0) =

       *(float *)(DAT_004d5bb8 + 0x260c) / (float)*(uint *)(DAT_004d5bb8 + 0x25a4);

  *(undefined4 *)(iVar1 + 0x725c) = *(undefined4 *)(iVar1 + 0x7258);

  FUN_00406ff0();

  return;

}
