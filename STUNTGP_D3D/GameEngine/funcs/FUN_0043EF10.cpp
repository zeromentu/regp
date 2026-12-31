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
extern int DAT_005ff400;
extern int DAT_005ff440;

// Forward declarations for callees
void __fastcall FUN_0043d4c0(int param_1);
int FUN_0043e000(void);
int FUN_0043ee40(void);

// FUNCTION: STUNTGP_D3D 0x0043ef10
undefined4 __fastcall FUN_0043ef10(undefined4 param_1,int param_2)



{

  undefined4 uVar1;

  int *piVar2;

  int iVar3;

  

  if ((param_2 < 1) || (0x28 < param_2)) {

    return 0;

  }

  iVar3 = 0;

  if (0 < DAT_005ff440) {

    piVar2 = &DAT_005ff400;

    do {

      (**(code **)(*piVar2 + 0xc))();

      FUN_0043d4c0(0);

      *piVar2 = 0;

      iVar3 = iVar3 + 1;

      piVar2 = piVar2 + 1;

    } while (iVar3 < DAT_005ff440);

  }

  DAT_005ff440 = 0;

  FUN_0043e000();

  uVar1 = FUN_0043ee40();

  return uVar1;

}
