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
extern int DAT_006249ac;

// Forward declarations for callees
int FUN_00428040(void);
void __fastcall FUN_0042a260(undefined4 param_1,int param_2,int param_3);
void __fastcall FUN_0042b620(int param_1);

// FUNCTION: STUNTGP_D3D 0x0042af30
void __fastcall FUN_0042af30(int *param_1)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  

  iVar2 = *param_1;

  while (iVar2 != 0) {

    *(int **)(iVar2 + 0xc) = param_1 + 1;

    iVar3 = FUN_00428040();

    if (iVar3 != 1) {

      if (*(int *)(iVar2 + 0x58) != 0) {

        FUN_0042b620(0);

      }

      FUN_0042a260(iVar3, 0, 0);

      DAT_006249ac = DAT_006249ac + 1;

    }

    piVar1 = param_1 + 0x15;

    param_1 = param_1 + 0x15;

    iVar2 = *piVar1;

  }

  return;

}
