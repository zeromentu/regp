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
extern int DAT_00482714;
extern int DAT_004d5cc0;
extern int DAT_004d5cfc;
extern int DAT_00589604;
extern int DAT_0060df80;
extern int _DAT_0060df78;
extern int _DAT_0060df7c;

// Forward declarations for callees
void __fastcall FUN_004199f0(undefined4 param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00442ef0



void FUN_00442ef0(void)



{

  int iVar1;

  undefined1 local_14 [16];

  

  DAT_0060df80 =(int)( (undefined2 *)0x0);

  _DAT_0060df7c = 0;

  _DAT_0060df78 = 0;

  FUN_0046280c(local_14,(unsigned int)(&DAT_00482714),(unsigned char)(&DAT_00589604));

  iVar1 =(int)0;

  if (iVar1 != 0) {

    DAT_0060df80 =(int)( &DAT_004d5cc0);

    _DAT_0060df78 = DAT_004d5cfc;

    _DAT_0060df7c = 0;

  }

  return;

}
