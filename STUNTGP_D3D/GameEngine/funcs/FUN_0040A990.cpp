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
extern int DAT_00472de0;
extern int DAT_004d5bb8;
extern int DAT_005da2e4;

// Forward declarations for callees
int FUN_00462a1b(int, ...);

extern char s__GEARBOX_____00472d24[];
extern char s_DriveMode____d_00472d34[];
extern char s_FinalDrive____f_00472d4c[];
extern char s_NrOfGears____d_00472d64[];
extern char s_ShiftTime____f_00472d7c[];
extern char s_Efficiency____f_00472d94[];
extern char s_4WDPowerSplit____f_00472dac[];
extern char s_Ratios_____00472dc4[];
extern char s__12f__00472dd8[];
extern char s__GEARBOX_END_00472de4[];

// FUNCTION: STUNTGP_D3D 0x0040a990
void FUN_0040a990(void)



{

  int iVar1;

  

  FUN_00462a1b(DAT_005da2e4,s__GEARBOX_____00472d24);

  FUN_00462a1b(DAT_005da2e4,s_DriveMode____d_00472d34,*(undefined4 *)(DAT_004d5bb8 + 0xc70));

  FUN_00462a1b(DAT_005da2e4,s_FinalDrive____f_00472d4c,(double)*(float *)(DAT_004d5bb8 + 0xc7c));

  FUN_00462a1b(DAT_005da2e4,s_NrOfGears____d_00472d64,*(undefined4 *)(DAT_004d5bb8 + 0xc74));

  FUN_00462a1b(DAT_005da2e4,s_ShiftTime____f_00472d7c,(double)*(float *)(DAT_004d5bb8 + 0xca0));

  FUN_00462a1b(DAT_005da2e4,s_Efficiency____f_00472d94,(double)*(float *)(DAT_004d5bb8 + 0xca4));

  FUN_00462a1b(DAT_005da2e4,s_4WDPowerSplit____f_00472dac,(double)*(float *)(DAT_004d5bb8 + 0xca8));

  FUN_00462a1b(DAT_005da2e4,s_Ratios_____00472dc4);

  iVar1 = 0xc80;

  do {

    FUN_00462a1b(DAT_005da2e4,s__12f__00472dd8,(double)*(float *)(iVar1 + DAT_004d5bb8));

    iVar1 = iVar1 + 4;

  } while (iVar1 < 0xca0);

  FUN_00462a1b(DAT_005da2e4,&DAT_00472de0);

  FUN_00462a1b(DAT_005da2e4,s__GEARBOX_END_00472de4);

  return;

}
