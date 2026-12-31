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
extern int DAT_005ff2d8;
extern int DAT_005ff2dc;
extern int DAT_005ff2e0;
extern int DAT_005ff320;
extern int DAT_005ff324;

// FUNCTION: STUNTGP_D3D 0x0043d470
undefined4 * __fastcall FUN_0043d470(int param_1)



{

  undefined4 *puVar1;

  int iVar2;

  

  DAT_005ff2d8 = DAT_005ff2d8 + -1;

  DAT_005ff2dc = DAT_005ff2dc + 1;

  puVar1 = (undefined4 *)(&DAT_005ff2e0)[DAT_005ff2d8];

  puVar1[1] = param_1;

  iVar2 = DAT_005ff324;

  DAT_005ff320 = DAT_005ff320 + param_1;

  *puVar1 = 0xac1dcafe;

  if (iVar2 < DAT_005ff320) {

    DAT_005ff324 = DAT_005ff320;

  }

  return puVar1 + 2;

}
