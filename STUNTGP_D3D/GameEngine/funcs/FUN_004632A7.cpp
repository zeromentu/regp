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
extern int DAT_00636580;
extern int DAT_00636588;
extern int DAT_0063658c;
extern int DAT_00636590;
extern int DAT_00636594;

// Forward declarations for callees
int FUN_00468374(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7);

// FUNCTION: STUNTGP_D3D 0x004632a7
void FUN_004632a7(undefined4 *param_1)



{

  DWORD DVar1;

  undefined4 uVar2;

  _TIME_ZONE_INFORMATION local_d0;

  _SYSTEMTIME local_24;

  _SYSTEMTIME local_14;

  

  GetLocalTime(&local_14);

  GetSystemTime(&local_24);

  if (local_24.wMinute == *(ushort *)((char *)&DAT_00636590 + 2)) {

    if (local_24.wHour == (WORD)DAT_00636590) {

      if (local_24.wDay == *(ushort *)((char *)&DAT_0063658c + 2)) {

        if (local_24.wMonth == *(ushort *)((char *)&DAT_00636588 + 2)) {

          if (local_24.wYear == (WORD)DAT_00636588) goto LAB_00463351;

        }

      }

    }

  }

  DVar1 = GetTimeZoneInformation(&local_d0);

  if (DVar1 == 0xffffffff) {

    DAT_00636580 = 0xffffffff;

  }

  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {

    DAT_00636580 = 1;

  }

  else {

    DAT_00636580 = 0;

  }

  *(ushort *)(&DAT_00636588) = local_24.wYear;

  *(ushort *)((char *)&DAT_00636588 + 2) = local_24.wMonth;

  *(ushort *)(&DAT_0063658c) = local_24.wDayOfWeek;

  *(ushort *)((char *)&DAT_0063658c + 2) = local_24.wDay;

  *(ushort *)(&DAT_00636590) = local_24.wHour;

  *(ushort *)((char *)&DAT_00636590 + 2) = local_24.wMinute;

  *(ushort *)(&DAT_00636594) = local_24.wSecond;

  *(ushort *)((char *)&DAT_00636594 + 2) = local_24.wMilliseconds;

LAB_00463351:

  uVar2 = FUN_00468374(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,local_14.wMinute,

                       local_14.wSecond,DAT_00636580);

  if (param_1 != (undefined4 *)0x0) {

    *param_1 = uVar2;

  }

  return;

}
