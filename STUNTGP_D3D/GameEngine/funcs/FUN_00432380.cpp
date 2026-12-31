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
extern int DAT_005da1c4;
extern int DAT_00624984;

// Forward declarations for callees
void FUN_0042f340(void);

// FUNCTION: STUNTGP_D3D 0x00432380
void FUN_00432380(void)



{

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x13,2);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x14,1);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1b,0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,0xa0);

  if (DAT_00624984 == 1) {

    FUN_0042f340();

    return;

  }

  return;

}
