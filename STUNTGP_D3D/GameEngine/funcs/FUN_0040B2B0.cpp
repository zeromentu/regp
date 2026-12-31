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

extern char s__BRAKE_____00473334[];
extern char s_Bias____f_00473340[];
extern char s_Acceleration____f_00473358[];
extern char s__BRAKE_END_00473370[];

// FUNCTION: STUNTGP_D3D 0x0040b2b0
void FUN_0040b2b0(void)



{

  FUN_00462a1b(DAT_005da2e4,s__BRAKE_____00473334);

  FUN_00462a1b(DAT_005da2e4,s_Bias____f_00473340,(double)*(float *)(DAT_004d5bb8 + 0xd5c));

  FUN_00462a1b(DAT_005da2e4,s_Acceleration____f_00473358,(double)*(float *)(DAT_004d5bb8 + 0xd58));

  FUN_00462a1b(DAT_005da2e4,s__BRAKE_END_00473370);

  return;

}
