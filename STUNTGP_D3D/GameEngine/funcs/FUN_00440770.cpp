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
extern int DAT_005ff8c0;

// Forward declarations for callees
int FUN_004407a0(void);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00440770
void __fastcall FUN_00440770(undefined4 param_1,undefined4 param_2)



{

  int iVar1;

  

  if (0 < DAT_005ff8c0) {

    iVar1 = FUN_004407a0();

    if (iVar1 != 0) {

      FUN_00461150(param_2,0xff,0,0,0);

    }

  }

  return;

}
