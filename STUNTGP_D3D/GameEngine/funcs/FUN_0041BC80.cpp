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
extern int DAT_00570ad0;
extern int DAT_00570ad4;
extern int _DAT_00570ac8;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00460d90(void);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041bc80



void FUN_0041bc80(void)



{

  int iVar1;

  

  iVar1 =(int)( FUN_00402590(0));

  if (iVar1 != 0) {

    if ((*(float *)(DAT_004d5bb8 + 0x1cf0) <= 8.333333) &&

       (0.1 <= ABS(_DAT_00570ac8 - *(float *)(DAT_004d5bb8 + 0x1cf4)))) {

      if (DAT_00570ad0 == 0) {

        FUN_004614a0(0,0x30,DAT_004d5bb8 + 0x1bac,DAT_004d5bb8 + 0x1c8c,0,(int)(&DAT_00570ad0));

      }

      else {

        FUN_00461850(0x30,DAT_004d5bb8 + 0x1bac,0);

      }

      DAT_00570ad4 = 8;

      _DAT_00570ac8 = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1cf4);

      return;

    }

    if (DAT_00570ad4 != 0) {

      if (DAT_00570ad0 != 0) {

        FUN_00461850((uint)(DAT_00570ad4 * 0x30) >> 3,DAT_004d5bb8 + 0x1bac,0);

      }

      DAT_00570ad4 = DAT_00570ad4 + -1;

      _DAT_00570ac8 = (float)*(undefined4 *)(DAT_004d5bb8 + 0x1cf4);

      return;

    }

    if (DAT_00570ad0 != 0) {

      FUN_00460d90();

    }

    _DAT_00570ac8 = *(float *)(DAT_004d5bb8 + 0x1cf4);

  }

  return;

}
