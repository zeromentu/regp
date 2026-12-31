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
extern unsigned int DAT_00474290;

// FUNCTION: STUNTGP_D3D 0x00411da0
undefined4 __fastcall FUN_00411da0(int param_1,int param_2)



{

  int *piVar1;

  int iVar2;

  uint uVar3;

  undefined4 *puVar4;

  

  iVar2 = 0;

  if (DAT_00474290 != param_1) {

    puVar4 = &DAT_00474290;

    do {

      piVar1 =(int *)( puVar4 + 1);

      puVar4 = puVar4 + 1;

      iVar2 = iVar2 + 1;

    } while (*piVar1 != param_1);

  }

  uVar3 = iVar2 + param_2;

  if (0x17 < uVar3) {

    uVar3 = 0x17;

  }

  return (&DAT_00474290)[uVar3];

}
