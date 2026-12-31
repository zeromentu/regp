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
extern int DAT_004d5bb8;
extern int DAT_005da2e4;

// Forward declarations for callees
int FUN_00462a1b(int, ...);

extern char s__SFX_____00473380[];
extern char s_Engine_Rev____d_0047338c[];
extern char s_Engine_Idle____d_004733a8[];
extern char s_Engine_Boost____d_004733c4[];
extern char s_Horn____d_004733e0[];
extern char s__SFX_END_004733fc[];

// FUNCTION: STUNTGP_D3D 0x0040b320
void FUN_0040b320(void)



{

  FUN_00462a1b(DAT_005da2e4,s__SFX_____00473380);

  FUN_00462a1b(DAT_005da2e4,s_Engine_Rev____d_0047338c,*(undefined4 *)(DAT_004d5bb8 + 0x770c));

  FUN_00462a1b(DAT_005da2e4,s_Engine_Idle____d_004733a8,*(undefined4 *)(DAT_004d5bb8 + 0x7710));

  FUN_00462a1b(DAT_005da2e4,s_Engine_Boost____d_004733c4,*(undefined4 *)(DAT_004d5bb8 + 0x7714));

  FUN_00462a1b(DAT_005da2e4,s_Horn____d_004733e0,*(undefined4 *)(DAT_004d5bb8 + 0x7708));

  FUN_00462a1b(DAT_005da2e4,s__SFX_END_004733fc);

  return;

}
