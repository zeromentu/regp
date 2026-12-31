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
extern int DAT_006243c0;
extern int DAT_006243c8;
extern int DAT_006243d0;
extern int DAT_006243d8;

// FUNCTION: STUNTGP_D3D 0x0042b180
void __fastcall FUN_0042b180(int *param_1)



{

  param_1[5] = (DAT_006243d0 - param_1[4]) / 0x14;

  param_1[7] = (DAT_006243d8 - param_1[6]) / 0x14;

  param_1[1] = (DAT_006243c0 - *param_1) / 0x14;

  param_1[3] = (DAT_006243c8 - param_1[2]) / 0x14;

  return;

}
