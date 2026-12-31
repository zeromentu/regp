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
extern int DAT_00479664;
extern int DAT_005ff324;
extern int DAT_005ff328;
extern int DAT_005ff368;

// FUNCTION: STUNTGP_D3D 0x0043d5f0
undefined * __fastcall FUN_0043d5f0(int param_1,int param_2)



{

  int iVar1;

  int iVar2;

  bool bVar3;

  int local_8;

  

  iVar2 = 0;

  local_8 = 0;

  if (param_1 < 0) {

    return (char *)(&DAT_00479664);

  }

  do {

    bVar3 = local_8 == 3;

    local_8 = local_8 + 1;

    if (bVar3) {

      (&DAT_005ff328)[iVar2] = 0x2c;

      iVar2 = iVar2 + 1;

      local_8 = 1;

    }

    iVar1 = param_1 % 10;

    param_1 = param_1 / 10;

    (&DAT_005ff328)[iVar2] = (char)iVar1 + '0';

    iVar2 = iVar2 + 1;

    param_2 = param_2 + -1;

  } while ((param_1 != 0) || (0 < param_2));

  iVar1 = 0;

  for (; iVar2 != 0; iVar2 = iVar2 + -1) {

    (&DAT_005ff368)[iVar1] = *(undefined1 *)((int)&DAT_005ff324 + iVar2 + 3);

    iVar1 = iVar1 + 1;

  }

  (&DAT_005ff368)[iVar1] = 0;

  return (char *)(&DAT_005ff368);

}
