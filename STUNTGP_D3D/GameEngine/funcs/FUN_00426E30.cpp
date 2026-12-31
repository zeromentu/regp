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

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00426e30
void __fastcall FUN_00426e30(int param_1,int param_2)



{

  int iVar1;

  int iVar2;

  undefined4 uVar3;

  uint uVar4;

  

  iVar1 = *(int *)(param_1 + 0x38);

  iVar2 = *(int *)(param_2 + 8);

  uVar4 = iVar1 * 2 & 0x1fff;

  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(&DAT_0048a5d8 + iVar1 * 4);

  *(undefined4 *)(iVar2 + 0x24) = 0;

  *(undefined4 *)(iVar2 + 0x28) = 0x40000000;

  FUN_0044ed40(0);

  uVar3 = *(undefined4 *)(&DAT_0048a5d8 + uVar4 * 4);

  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(&DAT_0048a5d8 + iVar1 * 4);

  *(undefined4 *)(iVar2 + 0x34) = 0x41800000;

  *(undefined4 *)(iVar2 + 0x38) = uVar3;

  FUN_0044ed40(0);

  *(float *)(iVar2 + 0x10) = *(float *)(&DAT_0048a5d8 + iVar1 * 4) * 0.01 + 1.0;

  *(float *)(iVar2 + 0x14) = *(float *)(&DAT_0048a5d8 + uVar4 * 4) * 0.02 + 1.0;

  *(float *)(iVar2 + 0x18) = *(float *)(&DAT_0048a5d8 + uVar4 * 4) * 0.01 + 1.0;

  return;

}
