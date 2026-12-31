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
extern int DAT_00576bbc;

// FUNCTION: STUNTGP_D3D 0x00423180
void __fastcall FUN_00423180(int *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)



{

  int iVar1;

  uint uVar2;

  uint uVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  undefined4 local_78;

  byte local_74;

  int local_68;

  undefined4 *local_54;

  int *local_c;

  undefined4 *local_8;

  

  if (DAT_00576bbc == 0x10) {

    param_5 = param_5 * 2;

    uVar3 = param_3 * 2;

  }

  else {

    uVar3 = param_3;

  }

  local_78 = 0x6c;

  local_c = param_1;

  local_8 = param_2;

  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&local_78,1,0);

  if (iVar1 == 0) {

    if ((local_74 & 8) != 0) {

      param_5 = local_68;

    }

    if (0 < param_4) {

      param_3 = param_4;

      do {

        if (0 < (int)uVar3) {

          puVar4 = local_8;

          puVar5 = local_54;

          for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {

            *puVar5 = *puVar4;

            puVar4 = puVar4 + 1;

            puVar5 = puVar5 + 1;

          }

          for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {

            *(undefined1 *)puVar5 = *(undefined1 *)puVar4;

            puVar4 = (undefined4 *)((int)puVar4 + 1);

            puVar5 = (undefined4 *)((int)puVar5 + 1);

          }

          param_1 = local_c;

        }

        local_8 = (undefined4 *)((int)local_8 + uVar3);

        local_54 = (undefined4 *)((int)local_54 + param_5);

        param_3 = param_3 + -1;

      } while (param_3 != 0);

    }

    (**(code **)(*param_1 + 0x80))(param_1,0);

  }

  return;

}
