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
extern int DAT_00496150;
extern int DAT_00496154;
extern int DAT_00496158;
extern int DAT_00496594;

// Forward declarations for callees
int FUN_00469b0a(void);
int FUN_00469d7d(int);

// FUNCTION: STUNTGP_D3D 0x00468374
int FUN_00468374(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7

                )



{

  int iVar1;

  uint uVar2;

  undefined1 local_28 [8];

  int local_20;

  int local_18;

  uint local_14;

  int local_c;

  

  uVar2 = param_1 - 0x76c;

  if (((int)uVar2 < 0x46) || (0x8a < (int)uVar2)) {

    return -1;

  }

  param_3 = *(int *)(&DAT_00496594 + param_2 * 4) + param_3;

  if (((uVar2 & 3) == 0) && (2 < param_2)) {

    param_3 = param_3 + 1;

  }

  FUN_00469b0a();

  local_20 = param_4;

  local_18 = param_2 + -1;

  param_6 = ((param_4 + (uVar2 * 0x16d + param_3 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5

            ) * 0x3c + DAT_00496150 + 0x7c558180 + param_6;

  if ((param_7 == 1) ||

     (((param_7 == -1 && (DAT_00496154 != 0)) &&

      (local_14 = uVar2, local_c = param_3, iVar1 = FUN_00469d7d((int)(local_28)), iVar1 != 0)))) {

    param_6 = param_6 + DAT_00496158;

  }

  return param_6;

}
