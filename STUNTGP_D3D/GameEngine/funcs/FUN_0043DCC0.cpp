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

// FUNCTION: STUNTGP_D3D 0x0043dcc0
int __fastcall FUN_0043dcc0(undefined4 param_1,int param_2)



{

  switch(param_1) {

  case 1:

    return param_2 + 0x171;

  case 2:

    return param_2 + 0x174;

  case 3:

    return param_2 + 0x177;

  case 4:

    return param_2 + 0x17a;

  case 5:

    return param_2 + 0x17d;

  default:

    return 0;

  }

}
