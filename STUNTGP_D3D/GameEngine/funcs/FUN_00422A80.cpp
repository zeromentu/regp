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

// Forward declarations for callees
int FUN_00422a00(void);
void __cdecl FUN_00462dfa(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x00422a80
int __fastcall FUN_00422a80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)



{

  int iVar1;

  

  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_3,param_2,0);

  if (iVar1 == 0) {

    FUN_00422a00();

  }

  else if (param_4 == 1) {

                    // WARNING: Subroutine does not return

    FUN_00462dfa(1);

  }

  return iVar1;

}
