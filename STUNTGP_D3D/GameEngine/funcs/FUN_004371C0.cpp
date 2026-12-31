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
extern int DAT_005df580;

// Forward declarations for callees
undefined4 __fastcall FUN_00437360(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x004371c0
undefined1 __fastcall FUN_004371c0(int param_1,undefined4 param_2)



{

  int iVar1;

  

  iVar1 = FUN_00437360(0);

  switch(param_2) {

  case 1:

    goto switchD_004371d3_caseD_1;

  case 2:

  case 6:

  case 7:

    if (iVar1 < 1) {

      return 0;

    }

    if (4 < iVar1) {

      return 0;

    }

switchD_004371d3_caseD_1:

    return (&DAT_005df580)[param_1];

  case 3:

    switch(iVar1) {

    default:

      goto switchD_004371d3_caseD_4;

    case 2:

    case 4:

      goto switchD_004371d3_caseD_1;

    }

  default:

switchD_004371d3_caseD_4:

    return 0;

  }

}
