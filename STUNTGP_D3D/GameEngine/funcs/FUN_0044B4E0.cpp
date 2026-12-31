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
int FUN_0044b470(void);
int FUN_0044b570(void);
int FUN_0044b5a0(void);

// FUNCTION: STUNTGP_D3D 0x0044b4e0
undefined4 __fastcall FUN_0044b4e0(char *param_1,undefined4 *param_2)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  *param_2 = 0;

  if ((((param_1 != (char *)0x0) && (*param_1 == 'D')) && (param_1[1] == 'I')) &&

     ((param_1[2] == 'R' && (param_1[3] == '\x1a')))) {

    iVar1 = *(int *)(param_1 + 8);

    FUN_0044b470();

    iVar2 = FUN_0044b5a0();

    for (iVar2 = *(int *)(param_1 + iVar1 + 4 + iVar2 * 4); iVar2 != 0;

        iVar2 = *(int *)(param_1 + iVar2 + iVar1)) {

      iVar3 = FUN_0044b570();

      if (iVar3 != 0) {

        *param_2 = *(undefined4 *)(param_1 + iVar2 + iVar1 + 8);

        return *(undefined4 *)(param_1 + iVar2 + iVar1 + 4);

      }

    }

  }

  return 0;

}
