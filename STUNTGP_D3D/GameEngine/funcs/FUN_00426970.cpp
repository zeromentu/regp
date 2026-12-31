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
extern const float DAT_0048266c;

// FUNCTION: STUNTGP_D3D 0x00426970
void __fastcall FUN_00426970(int param_1)



{

  float fVar1;

  

  fVar1 = DAT_0048266c * -0.05;

  *(undefined4 *)(param_1 + 4) = 7;

  *(undefined4 *)(param_1 + 0x68) = 0x3c23d70a;

  *(undefined4 *)(param_1 + 0x78) = 2;

  *(undefined4 *)(param_1 + 0x7c) = 1;

  *(float *)(param_1 + 0x6c) = fVar1;

  *(undefined4 *)(param_1 + 0x80) = 0;

  *(undefined4 *)(param_1 + 0x9c) = 0x41200000;

  *(undefined4 *)(param_1 + 0xa0) = 0x40400000;

  *(undefined4 *)(param_1 + 0xa4) = 0x41400000;

  *(undefined4 *)(param_1 + 0xac) = 0x43000000;

  *(undefined4 *)(param_1 + 0xb0) = 0;

  *(undefined4 *)(param_1 + 0xb4) = 0x41900000;

  *(undefined4 *)(param_1 + 0x8c) = 0x406090;

  *(undefined4 *)(param_1 + 0x88) = 7;

  *(undefined4 *)(param_1 + 0x98) = 0x60;

  return;

}
