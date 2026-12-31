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
void FUN_00432a90(void);
int FUN_00433290(void);
int FUN_004334c0(void);
int FUN_004336c0(void);
int FUN_004338e0(void);
int FUN_00433c50(void);

// FUNCTION: STUNTGP_D3D 0x00433f40
void FUN_00433f40(void)



{

  FUN_00432a90();

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,0xa0);

  FUN_00433290();

  FUN_004334c0();

  FUN_004334c0();

  if (DAT_00624984 == 1) {

    FUN_004336c0();

    FUN_004336c0();

  }

  else {

    FUN_004334c0();

    FUN_004334c0();

  }

  FUN_00433c50();

  FUN_00433c50();

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,1);

  FUN_004338e0();

  FUN_004338e0();

  return;

}
