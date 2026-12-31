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
extern int DAT_00484a9c;
extern int DAT_00484d94;
extern int DAT_00484dd8;
extern int DAT_00484e10;
extern int DAT_00484e28;
extern int DAT_00484e48;
extern int DAT_00484e6c;
extern int DAT_00484e90;
extern int DAT_00484eac;
extern int DAT_00484ec8;
extern int DAT_00484eec;
extern int DAT_00484f10;
extern int DAT_005896b8;
extern int DAT_005896bc;
extern int DAT_005896c0;
extern int DAT_005da2e4;

extern char s_B____d_00484dcc[];
extern char s_B____d_00484e04[];
extern char s_G____d_00484dc0[];
extern char s_G____d_00484df8[];
extern char s_I____d_00484da8[];
extern char s_R____d_00484db4[];
extern char s_R____d_00484dec[];
extern char s__AmbienceEnvelope_____00484eb0[];
extern char s__Ambience_____00484d98[];
extern char s__CarLightsMask_____00484e94[];
extern char s__CarReplacementSplineMask_____00484e70[];
extern char s__ColRestitutionTab_____00484e2c[];
extern char s__END_00484f14[];
extern char s__FarPlaneClipDistanceTab_____00484e4c[];
extern char s__FogColour_____00484ddc[];
extern char s__FogEnvelope_____00484e14[];
extern char s__TrackWidthEnvelope_Left_____00484ecc[];
extern char s__TrackWidthEnvelope_Right_____00484ef0[];
extern char s__VERSION____s_00484d84[];

// Forward declarations for callees
void FUN_00434900(void);
void FUN_00446180(void);
void FUN_00446290(void);
int FUN_00462a1b(...);

// FUNCTION: STUNTGP_D3D 0x004463b0
void FUN_004463b0(void)



{

  undefined4 uVar1;

  

  FUN_00462a1b(DAT_005da2e4,s__VERSION____s_00484d84,&DAT_00484a9c);

  FUN_00462a1b(DAT_005da2e4,&DAT_00484d94);

  FUN_00462a1b(DAT_005da2e4,s__Ambience_____00484d98);

  uVar1 = __ftol(0);

  FUN_00462a1b(DAT_005da2e4,s_I____d_00484da8,uVar1);

  uVar1 = __ftol(0);

  FUN_00462a1b(DAT_005da2e4,s_R____d_00484db4,uVar1);

  uVar1 = __ftol(0);

  FUN_00462a1b(DAT_005da2e4,s_G____d_00484dc0,uVar1);

  uVar1 = __ftol(0);

  FUN_00462a1b(DAT_005da2e4,s_B____d_00484dcc,uVar1);

  FUN_00462a1b(DAT_005da2e4,&DAT_00484dd8);

  FUN_00462a1b(DAT_005da2e4,s__FogColour_____00484ddc);

  FUN_00462a1b(DAT_005da2e4,s_R____d_00484dec,DAT_005896b8);

  FUN_00462a1b(DAT_005da2e4,s_G____d_00484df8,DAT_005896bc);

  FUN_00462a1b(DAT_005da2e4,s_B____d_00484e04,DAT_005896c0);

  FUN_00462a1b(DAT_005da2e4,&DAT_00484e10);

  FUN_00462a1b(DAT_005da2e4,s__FogEnvelope_____00484e14);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484e28);

  FUN_00462a1b(DAT_005da2e4,s__ColRestitutionTab_____00484e2c);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484e48);

  FUN_00462a1b(DAT_005da2e4,s__FarPlaneClipDistanceTab_____00484e4c);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484e6c);

  FUN_00462a1b(DAT_005da2e4,s__CarReplacementSplineMask_____00484e70);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484e90);

  FUN_00462a1b(DAT_005da2e4,s__CarLightsMask_____00484e94);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484eac);

  FUN_00462a1b(DAT_005da2e4,s__AmbienceEnvelope_____00484eb0);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484ec8);

  FUN_00462a1b(DAT_005da2e4,s__TrackWidthEnvelope_Left_____00484ecc);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484eec);

  FUN_00462a1b(DAT_005da2e4,s__TrackWidthEnvelope_Right_____00484ef0);

  FUN_00434900();

  FUN_00462a1b(DAT_005da2e4,&DAT_00484f10);

  FUN_00446180();

  FUN_00446290();

  FUN_00462a1b(DAT_005da2e4,s__END_00484f14);

  return;

}
