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
extern int DAT_00589e08;
extern int DAT_005da1c4;
extern int _DAT_00592050;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042f340



void FUN_0042f340(void)



{

  if (DAT_00589e08 != 1) {

    _DAT_00592050 = 1;

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1d,1);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,1);

  }

  return;

}
