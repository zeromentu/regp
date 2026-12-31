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
int FUN_00438550(void);
int FUN_00438590(int);

// FUNCTION: STUNTGP_D3D 0x00438500
void FUN_00438500(undefined4 *param_1)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  iVar1 = FUN_00438550();

  if (iVar1 != 0) {

    puVar3 = (undefined4 *)(iVar1 + 8);

    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {

      *puVar3 = *param_1;

      param_1 = param_1 + 1;

      puVar3 = puVar3 + 1;

    }

    *(undefined4 *)(iVar1 + 4) = 1;

    FUN_00438590(iVar1);

  }

  return;

}
