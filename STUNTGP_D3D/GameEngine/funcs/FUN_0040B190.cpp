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

extern char s__TURBO_____00473278[];
extern char s_RpmAcc____f_00473284[];
extern char s_RpmMax____f_0047329c[];
extern char s_Cm____f_004732b4[];
extern char s_PowerMultiplier____f_004732cc[];
extern char s_MaxConsumption____f_004732e4[];
extern char s_FuelCutoffPoint____f_004732fc[];
extern char s_PowerEnv___00473314[];
extern char s__TURBO_END_00473324[];

// FUNCTION: STUNTGP_D3D 0x0040b190
void FUN_0040b190(void)



{

  FUN_00462a1b(DAT_005da2e4,s__TURBO_____00473278);

  FUN_00462a1b(DAT_005da2e4,s_RpmAcc____f_00473284,(double)*(float *)(DAT_004d5bb8 + 0xd60));

  FUN_00462a1b(DAT_005da2e4,s_RpmMax____f_0047329c,(double)*(float *)(DAT_004d5bb8 + 0xd64));

  FUN_00462a1b(DAT_005da2e4,s_Cm____f_004732b4,(double)*(float *)(DAT_004d5bb8 + 0xd68));

  FUN_00462a1b(DAT_005da2e4,s_PowerMultiplier____f_004732cc,(double)*(float *)(DAT_004d5bb8 + 0xd6c)

              );

  FUN_00462a1b(DAT_005da2e4,s_MaxConsumption____f_004732e4,(double)*(float *)(DAT_004d5bb8 + 0xf70))

  ;

  FUN_00462a1b(DAT_005da2e4,s_FuelCutoffPoint____f_004732fc,(double)*(float *)(DAT_004d5bb8 + 0xf74)

              );

  FUN_00462a1b(DAT_005da2e4,s_PowerEnv___00473314);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s__TURBO_END_00473324);

  return;

}
