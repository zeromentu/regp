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

extern char s__DIMENSIONS_____00472f90[];
extern char s_Mass____f_00472fa4[];
extern char s_Com_a____f_00472fbc[];
extern char s_Com_b____f_00472fd4[];
extern char s_Com_h____f_00472fec[];
extern char s_WheelBase____f_00473004[];
extern char s_TrackFront____f_0047301c[];
extern char s_TrackRear____f_00473034[];
extern char s_Length____f_0047304c[];
extern char s_Width____f_00473064[];
extern char s_Height____f_0047307c[];
extern char s_RideHeight____f_00473094[];
extern char s__DIMENSIONS_END_004730ac[];

// FUNCTION: STUNTGP_D3D 0x0040ad50
void FUN_0040ad50(void)



{

  FUN_00462a1b(DAT_005da2e4,s__DIMENSIONS_____00472f90);

  FUN_00462a1b(DAT_005da2e4,s_Mass____f_00472fa4,(double)*(float *)(DAT_004d5bb8 + 0x220));

  FUN_00462a1b(DAT_005da2e4,s_Com_a____f_00472fbc,(double)*(float *)(DAT_004d5bb8 + 0x224));

  FUN_00462a1b(DAT_005da2e4,s_Com_b____f_00472fd4,(double)*(float *)(DAT_004d5bb8 + 0x228));

  FUN_00462a1b(DAT_005da2e4,s_Com_h____f_00472fec,(double)*(float *)(DAT_004d5bb8 + 0x22c));

  FUN_00462a1b(DAT_005da2e4,s_WheelBase____f_00473004,(double)*(float *)(DAT_004d5bb8 + 0x230));

  FUN_00462a1b(DAT_005da2e4,s_TrackFront____f_0047301c,(double)*(float *)(DAT_004d5bb8 + 0x234));

  FUN_00462a1b(DAT_005da2e4,s_TrackRear____f_00473034,(double)*(float *)(DAT_004d5bb8 + 0x238));

  FUN_00462a1b(DAT_005da2e4,s_Length____f_0047304c,(double)*(float *)(DAT_004d5bb8 + 0x23c));

  FUN_00462a1b(DAT_005da2e4,s_Width____f_00473064,(double)*(float *)(DAT_004d5bb8 + 0x240));

  FUN_00462a1b(DAT_005da2e4,s_Height____f_0047307c,(double)*(float *)(DAT_004d5bb8 + 0x244));

  FUN_00462a1b(DAT_005da2e4,s_RideHeight____f_00473094,(double)*(float *)(DAT_004d5bb8 + 0x248));

  FUN_00462a1b(DAT_005da2e4,s__DIMENSIONS_END_004730ac);

  return;

}
