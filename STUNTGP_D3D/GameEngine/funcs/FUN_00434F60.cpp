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
extern int DAT_00478cd0;
extern char DAT_005fcb94;

// Forward declarations for callees
void __fastcall FUN_0043c5c0(int param_1,int *param_2);
int FUN_0043c600(int);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// FUNCTION: STUNTGP_D3D 0x00434f60
undefined4 __fastcall FUN_00434f60(undefined4 param_1,undefined4 param_2)



{

  undefined *puVar1;

  undefined1 local_48 [64];

  int local_8;

  

  FUN_0043c5c0(0, 0);

  local_8 = 1;

  puVar1 = &DAT_005fcb94;

  do {

    FUN_0046280c(local_48,(unsigned int)(&DAT_00478cd0),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar1 = puVar1 + 0x18;

    local_8 = local_8 + 1;

  } while ((int)puVar1 < 0x5fcdec);

  return 1;

}
