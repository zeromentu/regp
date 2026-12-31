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
extern int DAT_005ff3e8;
extern int DAT_005ff3f0;
extern int DAT_005ff3f8;
extern int DAT_005ff3fc;
extern int DAT_005ff4ac;

// Forward declarations for callees
void __fastcall FUN_0043d4c0(int param_1);
void FUN_0043dc30(void);
undefined4 __fastcall FUN_0043eee0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043ee40
undefined4 __fastcall FUN_0043ee40(int param_1)



{

  int iVar1;

  

  if ((DAT_005ff3f8 != 0) && (DAT_005ff3fc == 0)) {

    (**(code **)(DAT_005ff3f8 + 0xc))();

    FUN_0043d4c0(0);

  }

  DAT_005ff3f8 = 0;

  if ((DAT_005ff3e8 < 1) || (3 < DAT_005ff3e8)) {

    return 0;

  }

  if (*(int *)(param_1 + 8) != 0) {

    iVar1 = FUN_0043eee0(0);

    if (iVar1 != DAT_005ff4ac) {

      FUN_0043dc30();

      DAT_005ff4ac = iVar1;

    }

  }

  DAT_005ff3fc = 0;

  DAT_005ff3f8 = param_1;

  if (DAT_005ff3f0 != 0) {

    (**(code **)(DAT_005ff3f0 + 0x10))(0);

  }

  DAT_005ff3e8 = 2;

  return 1;

}
