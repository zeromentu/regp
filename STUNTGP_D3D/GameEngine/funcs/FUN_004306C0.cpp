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
extern int DAT_0058332c;

// Forward declarations for callees
void __fastcall FUN_0042be20(char *param_1);
int FUN_004303a0(int, int, int);
undefined4 FUN_004306b0(void);

// FUNCTION: STUNTGP_D3D 0x004306c0
uint FUN_004306c0(uint param_1,undefined4 param_2,undefined4 param_3)



{

  uint uVar1;

  uint uVar2;

  bool bVar3;

  

  FUN_0042be20(0);

  uVar1 = 0;

  if (param_1 != 0) {

    param_1 = param_1 - 1;

  }

  do {

    if (DAT_0058332c == 1) {

      FUN_004303a0(uVar1,param_2,param_3);

    }

    else {

      FUN_004306b0();

    }

    uVar2 = uVar1 + 1;

    bVar3 = uVar1 < param_1;

    uVar1 = uVar2;

  } while (bVar3);

  return uVar2;

}
