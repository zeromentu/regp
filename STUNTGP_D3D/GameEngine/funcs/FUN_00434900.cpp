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
extern int DAT_00478b48;
extern int DAT_00478b54;
extern int DAT_00478b58;
extern int DAT_005da2e4;

// Forward declarations for callees
int FUN_00462a1b(int, int, int);

extern char s__8f__00478b4c[];

// FUNCTION: STUNTGP_D3D 0x00434900
void __fastcall FUN_00434900(float *param_1,int param_2)



{

  uint uVar1;

  

  FUN_00462a1b(DAT_005da2e4,(int)(&DAT_00478b48), 0);

  uVar1 = 0;

  for (; param_2 != 0; param_2 = param_2 + -1) {

    FUN_00462a1b(DAT_005da2e4,(int)(s__8f__00478b4c),(double)*param_1);

    uVar1 = uVar1 + 1;

    if ((uVar1 & 7) == 0) {

      FUN_00462a1b(DAT_005da2e4,(int)(&DAT_00478b54), 0);

    }

    param_1 = param_1 + 1;

  }

  FUN_00462a1b(DAT_005da2e4,(int)(&DAT_00478b58), 0);

  return;

}
