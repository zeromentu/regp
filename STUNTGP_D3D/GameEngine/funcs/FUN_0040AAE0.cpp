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

extern char s__TYRES_____00472df4[];
extern char s_TyreFrictionEnv___00472e00[];
extern char s__TYRE__d_00472e14[];
extern char s_Radius____f_00472e20[];
extern char s_Pressure____f_00472e38[];
extern char s_Cs____f_00472e50[];
extern char s_Ck____f_00472e68[];
extern char s_MaxTravelIn____f_00472e80[];
extern char s_MaxDampingIn____f_00472e98[];
extern char s_MaxStiffnessIn____f_00472eb0[];
extern char s_MaxTravelOut____f_00472ec8[];
extern char s_MaxDampingOut____f_00472ee0[];
extern char s_MaxStiffnessOut____f_00472ef8[];
extern char s__TYRES_END_00472f10[];

// FUNCTION: STUNTGP_D3D 0x0040aae0
void FUN_0040aae0(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  FUN_00462a1b(DAT_005da2e4,s__TYRES_____00472df4);

  FUN_00462a1b(DAT_005da2e4,s_TyreFrictionEnv___00472e00);

  FUN_00434900(0, 0);

  iVar1 = 0;

  iVar2 = 0;

  iVar3 = 0;

  do {

    FUN_00462a1b(DAT_005da2e4,s__TYRE__d_00472e14,iVar1);

    FUN_00462a1b(DAT_005da2e4,s_Radius____f_00472e20,

                 (double)*(float *)(iVar3 + 0xcb8 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_Pressure____f_00472e38,

                 (double)*(float *)(iVar3 + 0xcbc + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_Cs____f_00472e50,(double)*(float *)(iVar3 + 0xcc0 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_Ck____f_00472e68,(double)*(float *)(iVar3 + 0xcc4 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_MaxTravelIn____f_00472e80,

                 (double)*(float *)(iVar2 + 0xcf8 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_MaxDampingIn____f_00472e98,

                 (double)*(float *)(iVar2 + 0xcfc + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_MaxStiffnessIn____f_00472eb0,

                 (double)*(float *)(iVar2 + 0xd00 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_MaxTravelOut____f_00472ec8,

                 (double)*(float *)(iVar2 + 0xd04 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_MaxDampingOut____f_00472ee0,

                 (double)*(float *)(iVar2 + 0xd08 + DAT_004d5bb8));

    FUN_00462a1b(DAT_005da2e4,s_MaxStiffnessOut____f_00472ef8);

    iVar3 = iVar3 + 0x10;

    iVar1 = iVar1 + 1;

    iVar2 = iVar2 + 0x18;

  } while (iVar3 < 0x40);

  FUN_00462a1b(DAT_005da2e4,s__TYRES_END_00472f10);

  return;

}
