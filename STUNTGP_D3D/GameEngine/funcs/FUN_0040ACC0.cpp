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

extern char s__AERODYNAMICS_____00472f20[];
extern char s_Cd____f_00472f34[];
extern char s_Cl____f_00472f4c[];
extern char s_FA____f_00472f64[];
extern char s__AERODYNAMICS_END_00472f7c[];

// FUNCTION: STUNTGP_D3D 0x0040acc0
void FUN_0040acc0(void)



{

  FUN_00462a1b(DAT_005da2e4,s__AERODYNAMICS_____00472f20);

  FUN_00462a1b(DAT_005da2e4,s_Cd____f_00472f34,(double)*(float *)(DAT_004d5bb8 + 0xcac));

  FUN_00462a1b(DAT_005da2e4,s_Cl____f_00472f4c,(double)*(float *)(DAT_004d5bb8 + 0xcb0));

  FUN_00462a1b(DAT_005da2e4,s_FA____f_00472f64,(double)*(float *)(DAT_004d5bb8 + 0xcb4));

  FUN_00462a1b(DAT_005da2e4,s__AERODYNAMICS_END_00472f7c);

  return;

}
