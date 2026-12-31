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

extern char s__ENGINE_____00472c78[];
extern char s_RpmIdle____f_00472c88[];
extern char s_RpmLimit____f_00472ca0[];
extern char s_RpmMax____f_00472cb8[];
extern char s_Cm____f_00472cd0[];
extern char s_MaxTorque____f_00472ce8[];
extern char s_TorqueEnv__d____00472d00[];
extern char s__ENGINE_END_00472d14[];

// FUNCTION: STUNTGP_D3D 0x0040a870
void FUN_0040a870(void)



{

  int iVar1;

  int iVar2;

  

  FUN_00462a1b(DAT_005da2e4,s__ENGINE_____00472c78);

  FUN_00462a1b(DAT_005da2e4,s_RpmIdle____f_00472c88,(double)*(float *)(DAT_004d5bb8 + 0x460));

  FUN_00462a1b(DAT_005da2e4,s_RpmLimit____f_00472ca0,(double)*(float *)(DAT_004d5bb8 + 0x464));

  FUN_00462a1b(DAT_005da2e4,s_RpmMax____f_00472cb8,(double)*(float *)(DAT_004d5bb8 + 0x45c));

  FUN_00462a1b(DAT_005da2e4,s_Cm____f_00472cd0,(double)*(float *)(DAT_004d5bb8 + 0x468));

  FUN_00462a1b(DAT_005da2e4,s_MaxTorque____f_00472ce8,(double)*(float *)(DAT_004d5bb8 + 0x46c));

  iVar2 = 0;

  iVar1 = 0;

  do {

    FUN_00462a1b(DAT_005da2e4,s_TorqueEnv__d____00472d00,iVar2);

    FUN_00434900(0, 0);

    iVar1 = iVar1 + 0x200;

    iVar2 = iVar2 + 1;

  } while (iVar1 < 0x800);

  FUN_00462a1b(DAT_005da2e4,s__ENGINE_END_00472d14);

  return;

}
