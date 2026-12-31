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
extern int DAT_005d91b4;
extern int DAT_005da1c4;
extern int _DAT_00592078;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042f9c0



void FUN_0042f9c0(void)



{

  if ((*(uint *)(DAT_005d91b4 + 0xf0) & 0xfffffffa) != 0) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x11,2);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x12,2);

    _DAT_00592078 = 1;

  }

  return;

}
