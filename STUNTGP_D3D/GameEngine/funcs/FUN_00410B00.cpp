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

// FUNCTION: STUNTGP_D3D 0x00410b00
void __fastcall FUN_00410b00(undefined4 param_1)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x261c) = *(undefined4 *)(DAT_004d5bb8 + 0x22c);

  *(undefined4 *)(iVar1 + 0x262c) = 0;

  *(undefined4 *)(iVar1 + 0x2628) = 0;

  *(undefined4 *)(iVar1 + 0x2624) = param_1;

  return;

}
