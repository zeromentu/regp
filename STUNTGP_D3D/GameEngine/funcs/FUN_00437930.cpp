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

// FUNCTION: STUNTGP_D3D 0x00437930
undefined4 __fastcall FUN_00437930(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)



{

  *param_2 = 0;

  *param_3 = 0;

  switch(param_1) {

  case 7:

    *param_3 = 2;

    *param_2 = 1;

    return 1;

  case 8:

    *param_3 = 3;

    *param_2 = 2;

    return 1;

  case 9:

    *param_3 = 4;

    *param_2 = 3;

    return 1;

  case 10:

    *param_3 = 5;

    *param_2 = 4;

    return 1;

  case 0xb:

    *param_3 = 6;

    *param_2 = 5;

    return 1;

  case 0xc:

    *param_3 = 8;

    *param_2 = 7;

    return 1;

  case 0xd:

    *param_3 = 9;

    *param_2 = 8;

    return 1;

  case 0xe:

    *param_3 = 10;

    *param_2 = 9;

    return 1;

  case 0xf:

    *param_3 = 0xb;

    *param_2 = 10;

    return 1;

  case 0x10:

    *param_3 = 0xd;

    *param_2 = 0xc;

    return 1;

  case 0x11:

    *param_3 = 0xe;

    *param_2 = 0xd;

    return 1;

  case 0x12:

    *param_3 = 0xf;

    *param_2 = 0xe;

    return 1;

  default:

    return 0;

  }

}
