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

typedef unsigned int uint3;
extern int uVar1;
#define CONCAT31(a,b) (((a) << 8) | ((b) & 0xff))

// FUNCTION: STUNTGP_D3D 0x00436f60
int __fastcall FUN_00436f60(undefined1 *param_1,int param_2)



{

  uint3 uVar1;

  

  uVar1 = (uint3)((uint)(param_2 + -1) >> 8);

  switch(param_2 + -1) {

  case 0:

    return CONCAT31(uVar1,param_1[2]);

  case 1:

    return CONCAT31(uVar1,param_1[3]);

  case 2:

    return CONCAT31(uVar1,*param_1);

  case 3:

    return CONCAT31(uVar1,param_1[1]);

  case 4:

    return CONCAT31(uVar1,param_1[6]);

  case 5:

    return CONCAT31(uVar1,param_1[4]);

  case 6:

    return CONCAT31(uVar1,param_1[5]);

  default:

    return (uint)uVar1 << 8;

  }

}
