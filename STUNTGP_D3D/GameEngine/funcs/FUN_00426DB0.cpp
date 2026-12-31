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
extern int DAT_0048a5d8;

// FUNCTION: STUNTGP_D3D 0x00426db0
void __fastcall FUN_00426db0(int param_1,int param_2)



{

  int iVar1;

  int iVar2;

  float fVar3;

  

  iVar1 = *(int *)(param_1 + 0x38);

  iVar2 = *(int *)(param_2 + 8);

  fVar3 = *(float *)(&DAT_0048a5d8 + iVar1 * 4) * 0.01 + 1.0;

  *(float *)(iVar2 + 0x10) = fVar3;

  *(float *)(iVar2 + 0x18) = fVar3;

  *(float *)(iVar2 + 0x14) = *(float *)(&DAT_0048a5d8 + (iVar1 * 2 & 0x1fffU) * 4) * 0.015 + 1.0;

  return;

}
