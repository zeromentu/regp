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
extern int DAT_004d5ca4;

// Forward declarations for callees
int FUN_00447aa0(void);

// FUNCTION: STUNTGP_D3D 0x00418d20
void __fastcall FUN_00418d20(int param_1)



{

  int iVar1;

  int iVar2;

  bool bVar3;

  

  iVar1 = *(int *)(param_1 + 0x7674);

  if (iVar1 != 0) {

    iVar2 = __ftol(0);

    bVar3 = DAT_004d5ca4 == 1;

    *(int *)(param_1 + 0x24a4) = iVar1 - iVar2;

    if (bVar3) {

      FUN_00447aa0();

      DAT_004d5ca4 = 0;

    }

  }

  return;

}
