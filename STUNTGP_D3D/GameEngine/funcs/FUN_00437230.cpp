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
extern int DAT_005df568;

// Forward declarations for callees
undefined4 __fastcall FUN_00437400(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x00437230
undefined1 __fastcall FUN_00437230(int param_1,undefined4 param_2)



{

  undefined4 uVar1;

  

  uVar1 = FUN_00437400(0);

  switch(param_2) {

  case 1:

    switch(uVar1) {

    case 1:

    case 2:

switchD_004372a4_caseD_1:

      return *(undefined1 *)((int)&DAT_005df568 + param_1);

    }

    break;

  case 2:

    switch(uVar1) {

    case 1:

    case 2:

    case 3:

    case 4:

    case 6:

      goto switchD_004372a4_caseD_1;

    }

    break;

  case 3:

    switch(uVar1) {

    case 2:

    case 3:

      goto switchD_004372a4_caseD_1;

    }

    break;

  case 4:

    switch(uVar1) {

    case 1:

    case 2:

    case 3:

    case 4:

    case 6:

      return 1;

    case 5:

      goto switchD_004372a4_caseD_1;

    }

    break;

  case 5:

    switch(uVar1) {

    case 1:

    case 2:

    case 3:

    case 6:

      goto switchD_004372a4_caseD_1;

    }

    break;

  case 6:

  case 7:

    switch(uVar1) {

    case 1:

    case 2:

    case 3:

    case 4:

    case 6:

      goto switchD_004372a4_caseD_1;

    }

  }

  return 0;

}
