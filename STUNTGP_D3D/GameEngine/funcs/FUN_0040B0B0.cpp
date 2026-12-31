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

extern char s__FUEL_____004731ec[];
extern char s_MaxFuel____f_004731f8[];
extern char s_UnitMass____f_00473210[];
extern char s_MaxConsumption____f_00473228[];
extern char s_RefuelRate____f_00473240[];
extern char s_ConsumptionEnv___00473258[];
extern char s__FUEL_END_0047326c[];

// FUNCTION: STUNTGP_D3D 0x0040b0b0
void FUN_0040b0b0(void)



{

  FUN_00462a1b(DAT_005da2e4,s__FUEL_____004731ec);

  FUN_00462a1b(DAT_005da2e4,s_MaxFuel____f_004731f8,(double)*(float *)(DAT_004d5bb8 + 0xf78));

  FUN_00462a1b(DAT_005da2e4,s_UnitMass____f_00473210,(double)*(float *)(DAT_004d5bb8 + 0xf7c));

  FUN_00462a1b(DAT_005da2e4,s_MaxConsumption____f_00473228,(double)*(float *)(DAT_004d5bb8 + 0xf80))

  ;

  FUN_00462a1b(DAT_005da2e4,s_RefuelRate____f_00473240,(double)*(float *)(DAT_004d5bb8 + 0x1184));

  FUN_00462a1b(DAT_005da2e4,s_ConsumptionEnv___00473258);

  FUN_00434900(0, 0);

  FUN_00462a1b(DAT_005da2e4,s__FUEL_END_0047326c);

  return;

}
