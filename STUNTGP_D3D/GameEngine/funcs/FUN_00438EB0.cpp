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
void __fastcall FUN_00438370(float *param_1);
int FUN_0043d7b0(int, int, int);
int FUN_00441320(void);

// FUNCTION: STUNTGP_D3D 0x00438eb0
void __fastcall FUN_00438eb0(undefined4 param_1,undefined4 param_2)



{

  uint in_stack_00000028;

  undefined4 in_stack_0000002c;

  

  FUN_0043d7b0(in_stack_0000002c,0,0x3f800000);

  FUN_00441320();

  if ((((in_stack_00000028 & 0x100) == 0) && ((in_stack_00000028 & 0x200) == 0)) &&

     ((in_stack_00000028 & 0x400) != 0)) {

    __ftol(0);

  }

  FUN_00438370((float *)(param_2));

  FUN_00438370((float *)(param_2));

  FUN_00438370((float *)(param_2));

  return;

}
