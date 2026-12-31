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

// FUNCTION: STUNTGP_D3D 0x00423dd0
void __fastcall FUN_00423dd0(int param_1,undefined4 *param_2,int param_3)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  iVar1 = param_1 + param_3 * 0x78;

  if (*(int *)(iVar1 + 4) != 0) {

    puVar3 = (undefined4 *)(iVar1 + 8);

    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {

      *puVar3 = *param_2;

      param_2 = param_2 + 1;

      puVar3 = puVar3 + 1;

    }

    *(undefined4 *)(iVar1 + 0x48) = 0x34;

    *(undefined4 *)(iVar1 + 0x74) = 0x18;

    *(undefined4 **)(param_1 + (param_3 * 3 + 3) * 0x28) = (undefined4 *)(iVar1 + 8);

    (**(code **)(**(int **)(iVar1 + 4) + 0x18))

              (*(int **)(iVar1 + 4),(undefined4 *)(iVar1 + 0x48),0x20000100);

  }

  return;

}
