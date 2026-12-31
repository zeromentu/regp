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

// FUNCTION: STUNTGP_D3D 0x00426ca0
void __fastcall FUN_00426ca0(int param_1,int param_2)



{

  int iVar1;

  int iVar2;

  

  iVar1 = *(int *)(param_2 + 8);

  iVar2 = *(int *)(param_1 + 0x38);

  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(&DAT_0048a5d8 + iVar2 * 4);

  *(undefined4 *)(iVar1 + 0x34) = 0x42800000;

  *(undefined4 *)(iVar1 + 0x38) = 0;

  FUN_0044ed40(0);

  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(&DAT_0048a5d8 + iVar2 * 4);

  *(undefined4 *)(iVar1 + 0x24) = 0;

  *(undefined4 *)(iVar1 + 0x28) = 0x43000000;

  FUN_0044ed40(0);

  return;

}
