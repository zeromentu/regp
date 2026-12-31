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
extern int DAT_005da2e8;
extern int DAT_005da2ec;

// Forward declarations for callees
int FUN_00436f60(void);
int FUN_00437090(void);

// FUNCTION: STUNTGP_D3D 0x00436f00
void __fastcall FUN_00436f00(int param_1)



{

  undefined1 uVar1;

  int iVar2;

  

  param_1 = param_1 * 0x18;

  iVar2 = FUN_00437090();

  if (iVar2 == 0) {

    *(undefined4 *)((int)&DAT_005da2e8 + param_1 + 1) = 0;

    *(undefined2 *)((int)&DAT_005da2ec + param_1 + 1) = 0;

    *(undefined1 *)((int)&DAT_005da2ec + param_1 + 3) = 0;

    return;

  }

  iVar2 = 1;

  do {

    uVar1 = FUN_00436f60();

    *(undefined1 *)((int)&DAT_005da2e8 + iVar2 + param_1) = uVar1;

    iVar2 = iVar2 + 1;

  } while (iVar2 < 8);

  return;

}
