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

// FUNCTION: STUNTGP_D3D 0x004268f0
void __fastcall FUN_004268f0(int param_1,int param_2)



{

  undefined4 uVar1;

  int iVar2;

  int iVar3;

  undefined4 local_8;

  

  iVar2 = *(int *)(param_1 + 0x3c);

  iVar3 = *(int *)(param_2 + 8);

  *(float *)(iVar3 + 4) =

       *(float *)(&DAT_0048a5d8 + iVar2 * 4) * 128.0 +

       (*(float *)(&DAT_0048a5d8 + *(int *)(param_1 + 0x38) * 4) * 128.0 - 100.0);

  uVar1 = *(undefined4 *)(&DAT_0048a5d8 + (iVar2 * 2 & 0x1fffU) * 4);

  FUN_0044ed40(0);

  *(undefined4 *)(iVar3 + 0x20) = 0;

  *(undefined4 *)(iVar3 + 0x24) = uVar1;

  *(undefined4 *)(iVar3 + 0x28) = 0x43000000;

  *(undefined4 *)(iVar3 + 0x2c) = local_8;

  return;

}
