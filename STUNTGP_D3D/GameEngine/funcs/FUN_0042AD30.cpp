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
extern char * PTR_DAT_004722d0;

// Forward declarations for callees
void __fastcall FUN_0042a260(undefined4 param_1,int param_2,int param_3);
void __fastcall FUN_0042b140(undefined4 *param_1);
void __fastcall FUN_0042b180(int *param_1);

// FUNCTION: STUNTGP_D3D 0x0042ad30
void __fastcall FUN_0042ad30(int *param_1)



{

  int iVar1;

  

  iVar1 = *param_1;

  *(undefined4 *)(PTR_DAT_004722d0 + 0x19c) = 0x4a989680;

  *(int **)(iVar1 + 0xc) = param_1 + 1;

  FUN_0042b140(0);

  FUN_0042a260(2, 0, 0);

  FUN_0042b180(0);

  return;

}
