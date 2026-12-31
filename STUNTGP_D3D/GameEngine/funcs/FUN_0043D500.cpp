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
extern int DAT_005df5d8;
extern int DAT_005e3c1c;
extern int DAT_005e3c20;
extern int DAT_005e3c24;
extern int DAT_005e3c28;

// Forward declarations for callees
undefined4 FUN_0043c430(void);
undefined4 __fastcall FUN_0043dfa0(undefined4 param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0043d500
void FUN_0043d500(void)



{

  int iVar1;

  

  iVar1 = FUN_0043c430();

  if (iVar1 != 0) {

    DAT_005e3c1c = DAT_005df5d8;

    DAT_005e3c20 = 1;

    DAT_005e3c28 = 3;

    DAT_005e3c24 = 0;

    FUN_0043dfa0(0, 0);

  }

  return;

}
