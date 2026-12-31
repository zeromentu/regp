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
extern int DAT_0046ed90;
extern int DAT_005da1dc;
extern int DAT_0061c368;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00432070
void FUN_00432070(void)



{

  int iVar1;

  

  iVar1 = (**(code **)(int)*(float *)DAT_0061c368)(DAT_0061c368,&DAT_0046ed90,&DAT_005da1dc);

  if (iVar1 == 0) {

    return;

  }

  FUN_00422690(0);

  FUN_0044e4a0();

  return;

}
