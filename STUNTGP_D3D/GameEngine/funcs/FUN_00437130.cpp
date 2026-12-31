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

// Forward declarations for callees
void __fastcall FUN_00424340(int param_1,undefined4 param_2);
int FUN_00437090(void);

// FUNCTION: STUNTGP_D3D 0x00437130
undefined4 __fastcall FUN_00437130(undefined4 param_1,undefined4 param_2)



{

  int iVar1;

  

  iVar1 = FUN_00437090();

  if (iVar1 == 0) {

switchD_0043714c_caseD_5:

    return 0;

  }

  switch(param_2) {

  case 1:

    FUN_00424340(0, 0);

    return 1;

  case 2:

    FUN_00424340(0, 0);

    return 1;

  case 3:

    FUN_00424340(0, 0);

    return 1;

  case 4:

    FUN_00424340(0, 0);

  default:

    return 1;

  case 5:

    goto switchD_0043714c_caseD_5;

  }

}
