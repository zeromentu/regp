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
void __fastcall FUN_00434900(float *param_1,int param_2);
int FUN_00462a1b(int, ...);

extern char s__STEERING_____004730c0[];
extern char s_MaxAngle____f_004730d0[];
extern char s_Sensitivity____f_004730e8[];
extern char s_Acceleration____f_00473100[];
extern char s_AlignmentTorque___00473118[];
extern char s__STEERING_END_0047312c[];

// FUNCTION: STUNTGP_D3D 0x0040aef0
void FUN_0040aef0(void)



{

  FUN_00462a1b(DAT_005da2e4,s__STEERING_____004730c0);

  FUN_00462a1b(DAT_005da2e4,s_MaxAngle____f_004730d0,(double)*(float *)(DAT_004d5bb8 + 0x24c));

  FUN_00462a1b(DAT_005da2e4,s_Sensitivity____f_004730e8,(double)*(float *)(DAT_004d5bb8 + 0x254));

  FUN_00462a1b(DAT_005da2e4,s_Acceleration____f_00473100,(double)*(float *)(DAT_004d5bb8 + 0x250));

  FUN_00462a1b(DAT_005da2e4,s_AlignmentTorque___00473118);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s__STEERING_END_0047312c);

  return;

}
