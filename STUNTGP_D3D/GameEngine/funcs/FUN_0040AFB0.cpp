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
extern int DAT_005da2e4;

// Forward declarations for callees
void __fastcall FUN_00434900(float *param_1,int param_2);
int FUN_00462a1b(int, ...);

extern char s__CONTROL_____0047313c[];
extern char s_DigitalSteeringInputEnv___0047314c[];
extern char s_DigitalBrakeInputEnv___00473168[];
extern char s_AnalogSteeringInputEnv___00473184[];
extern char s_AnalogBrakeInputEnv___004731a0[];
extern char s_AnalogVelocitySteeringInputEnv___004731b8[];
extern char s__CONTROL_END_004731dc[];

// FUNCTION: STUNTGP_D3D 0x0040afb0
void FUN_0040afb0(void)



{

  FUN_00462a1b(DAT_005da2e4,s__CONTROL_____0047313c);

  FUN_00462a1b(DAT_005da2e4,s_DigitalSteeringInputEnv___0047314c);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s_DigitalBrakeInputEnv___00473168);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s_AnalogSteeringInputEnv___00473184);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s_AnalogBrakeInputEnv___004731a0);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s_AnalogVelocitySteeringInputEnv___004731b8);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s__CONTROL_END_004731dc);

  return;

}
