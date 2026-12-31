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
int FUN_00438dc0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00438dc0
undefined4 __fastcall

FUN_00438dc0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)



{

  switch(param_1) {

  case 1:

    *param_2 = 0x1a;

    *param_3 = 0x10;

    *param_4 = 0x20;

    return 0x57;

  case 2:

    *param_2 = 0x1a;

    *param_4 = 0x20;

    *param_3 = 0x10;

    return 0x5a;

  case 3:

    *param_2 = 0x20;

    *param_3 = 0x20;

    *param_4 = 0x20;

    return 0x58;

  case 4:

    *param_2 = 0x20;

    *param_3 = 0x20;

    *param_4 = 0x20;

    return 0x59;

  case 5:

    *param_2 = 0x50;

    *param_4 = 0x40;

    *param_3 = 0x30;

    return 0x5b;

  default:

    *param_2 = 0;

    *param_3 = 0;

    return 0;

  }

}
