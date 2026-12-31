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
extern int DAT_0060d6e4;
extern int DAT_0060d6e8;

// Forward declarations for callees
int FUN_00401220(int);
void __fastcall FUN_00411280(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00411290
void FUN_00411290(void)



{

  uint uVar1;

  

  uVar1 = *(uint *)(DAT_004d5bb8 + 0x71e0);

  if (*(float *)(DAT_004d5bb8 + 0x1fd0) < 0.99) {

    *(uint *)(DAT_004d5bb8 + 0x71e0) = uVar1 + 1;

    return;

  }

  if (uVar1 < 0x21d) {

    if (uVar1 < 0x12d) goto LAB_0041131b;

    FUN_00401220(DAT_0060d6e8);

  }

  else {

    FUN_00401220(DAT_0060d6e4);

  }

  FUN_00442cf0(DAT_004d5bb8,2,0);

LAB_0041131b:

  FUN_00411280(0);

  return;

}
