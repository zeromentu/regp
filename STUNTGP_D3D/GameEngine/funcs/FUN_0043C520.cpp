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
undefined4 __fastcall FUN_0043c580(char param_1);
int FUN_0043c5a0(void);

// FUNCTION: STUNTGP_D3D 0x0043c520
undefined4 __fastcall FUN_0043c520(undefined4 param_1,int *param_2)



{

  int iVar1;

  int iVar2;

  undefined4 local_8;

  

  local_8 = 0;

  do {

    iVar1 = *param_2;

    iVar2 = FUN_0043c580(0);

    if (iVar2 == 0) {

      iVar2 = FUN_0043c5a0();

      if (iVar2 == 0) {

        return local_8;

      }

    }

    iVar2 = FUN_0043c5a0();

    if (iVar2 != 0) {

      local_8 = 1;

    }

    *param_2 = iVar1 + 1;

  } while( true );

}
