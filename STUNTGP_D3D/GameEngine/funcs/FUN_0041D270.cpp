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

// FUNCTION: STUNTGP_D3D 0x0041d270
int __fastcall FUN_0041d270(int param_1,int param_2)



{

  *(undefined4 *)(param_1 + 0x25c4 + ((param_2 + -0x49a1f8) / 0x7724) * 4) = 8;

  *(undefined4 *)(param_2 + 0x25c4 + ((param_1 + -0x49a1f8) / 0x7724) * 4) = 8;

  return (param_1 + -0x49a1f8) * -0x767b599b;

}
