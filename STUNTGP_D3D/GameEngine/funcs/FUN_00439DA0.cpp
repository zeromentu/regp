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
int FUN_00438550(void);
int FUN_00438590(int);

// FUNCTION: STUNTGP_D3D 0x00439da0
void __fastcall FUN_00439da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)



{

  int iVar1;

  

  iVar1 = FUN_00438550();

  if (iVar1 != 0) {

    *(undefined4 *)(iVar1 + 8) = param_2;

    *(undefined4 *)(iVar1 + 0xc) = param_3;

    *(undefined4 *)(iVar1 + 4) = param_1;

    FUN_00438590(iVar1);

  }

  return;

}
