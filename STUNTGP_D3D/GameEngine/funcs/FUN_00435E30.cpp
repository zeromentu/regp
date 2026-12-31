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
int FUN_00435e30(int, int, int, int);
int FUN_00435f60(int, int);
int FUN_00437cc0(void);
undefined4 __fastcall FUN_0043c520(undefined4 param_1,int *param_2);
int FUN_0043c600(int);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_Car_02d_00479248[];

// FUNCTION: STUNTGP_D3D 0x00435e30
undefined4 __fastcall

FUN_00435e30(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)



{

  int iVar1;

  undefined1 local_48 [64];

  undefined4 local_8;

  

  for (iVar1 = 0x3b; iVar1 != 0; iVar1 = iVar1 + -1) {

    *param_2 = 0;

    param_2 = param_2 + 1;

  }

  local_8 = param_1;

  FUN_0046280c(local_48,(unsigned int)(s_Car_02d_00479248),param_1);

  FUN_0043c600(param_4);

  FUN_0043c770(param_4, 0);

  FUN_0043c770(param_4, 0);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00435f60(param_3,param_4);

  FUN_00437cc0();

  FUN_0043c520(0, 0);

  return 1;

}
