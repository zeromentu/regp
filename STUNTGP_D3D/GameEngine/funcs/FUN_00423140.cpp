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
extern int DAT_005723d4;
extern int DAT_0061c378;

// Forward declarations for callees
void __fastcall FUN_00423070(int param_1);

// FUNCTION: STUNTGP_D3D 0x00423140
int __fastcall FUN_00423140(int *param_1,undefined4 *param_2)



{

  int iVar1;

  

  FUN_00423070(0);

  iVar1 = (**(code **)(int)(*(float *)DAT_0061c378 + 0x14))(DAT_0061c378,0x4c,&DAT_005723d4,param_2,0);

  if (iVar1 == 0) {

    (**(code **)(*param_1 + 0x7c))(param_1,*param_2);

    iVar1 = 0;

  }

  return iVar1;

}
