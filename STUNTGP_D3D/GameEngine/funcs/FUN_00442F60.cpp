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
extern int DAT_004b7e88;
extern int DAT_004ef9dc;
extern int DAT_0060d62c;
extern int DAT_0060d630;
extern int DAT_0060d66c;
extern int _DAT_0060d634;
extern unsigned int DAT_004ef9c0;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00442f60



void __fastcall FUN_00442f60(undefined4 *param_1)



{

  int iVar1;

  undefined4 *puVar2;

  

  DAT_0060d66c = 0;

  if (param_1 != (undefined4 *)0x0) {

    DAT_0060d66c = 1;

    puVar2 = &DAT_004ef9c0;

    for (iVar1 = 0x6740; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar2 = *param_1;

      param_1 = param_1 + 1;

      puVar2 = puVar2 + 1;

    }

    DAT_0060d630 =(int)( &DAT_004ef9c0);

    DAT_0060d62c =(int)( &DAT_004b7e88);

    _DAT_0060d634 = DAT_004ef9dc;

  }

  return;

}
