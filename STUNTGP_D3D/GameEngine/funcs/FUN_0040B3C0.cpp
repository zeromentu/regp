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

extern char s__STUNT_____00473408[];
extern char s_LaunchTime____f_00473414[];
extern char s_LaunchTolerance____f_00473430[];
extern char s_LaunchSpd____f_0047344c[];
extern char s_MaxRotSpd_X____f_00473468[];
extern char s_MaxRotSpd_Y____f_00473484[];
extern char s__STUNT_END_004734a0[];

// FUNCTION: STUNTGP_D3D 0x0040b3c0
void FUN_0040b3c0(void)



{

  FUN_00462a1b(DAT_005da2e4,s__STUNT_____00473408);

  FUN_00462a1b(DAT_005da2e4,s_LaunchTime____f_00473414,(double)*(float *)(DAT_004d5bb8 + 0x1b94));

  FUN_00462a1b(DAT_005da2e4,s_LaunchTolerance____f_00473430,

               (double)*(float *)(DAT_004d5bb8 + 0x1b98));

  FUN_00462a1b(DAT_005da2e4,s_LaunchSpd____f_0047344c,(double)*(float *)(DAT_004d5bb8 + 0x1b9c));

  FUN_00462a1b(DAT_005da2e4,s_MaxRotSpd_X____f_00473468,(double)*(float *)(DAT_004d5bb8 + 0x1ba0));

  FUN_00462a1b(DAT_005da2e4,s_MaxRotSpd_Y____f_00473484,(double)*(float *)(DAT_004d5bb8 + 0x1ba4));

  FUN_00462a1b(DAT_005da2e4,s__STUNT_END_004734a0);

  return;

}
