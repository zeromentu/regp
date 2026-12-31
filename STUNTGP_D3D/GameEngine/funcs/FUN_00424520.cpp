#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00572ce8;
extern int DAT_00576554;
extern int DAT_00576624;
extern int DAT_0057662c;
extern int DAT_00576630;
extern int DAT_00576634;
extern int DAT_00576638;
extern int DAT_0057663c;
extern int DAT_00576640;
extern int DAT_00576644;
extern int DAT_00576648;
extern int DAT_0057664c;
extern int DAT_00576650;
extern int DAT_00576654;
extern int DAT_00576660;
extern int DAT_00576680;

// FUNCTION: STUNTGP_D3D 0x00424520
undefined4 __fastcall FUN_00424520(int param_1)



{

  int *piVar1;

  int iVar2;

  uint uVar3;

  int iVar4;

  undefined4 *puVar5;

  undefined4 *puVar6;

  undefined4 local_58;

  undefined4 local_54;

  undefined4 local_50;

  undefined4 local_4c;

  undefined4 local_48;

  undefined4 local_44;

  undefined4 local_40;

  undefined4 local_3c;

  undefined4 local_38;

  undefined4 local_34;

  undefined4 local_28 [8];

  int local_8;

  

  if ((DAT_00576554 != 0) && (param_1 - 1U < DAT_00576554)) {

    piVar1 = (int *)(&DAT_00572ce8)[(param_1 - 1U) * 0x169];

    (**(code **)(*piVar1 + 100))(piVar1);

    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x50,&local_58);

    if (iVar2 == 0) {

      iVar2 = param_1 * 0x88;

      (&DAT_00576624)[param_1 * 0x22] = 2;

      *(undefined4 *)(&DAT_0057662c + iVar2) = 5000;

      *(undefined4 *)(&DAT_00576630 + iVar2) = local_58;

      *(undefined4 *)(&DAT_00576634 + iVar2) = local_54;

      *(undefined4 *)(&DAT_00576638 + iVar2) = local_50;

      *(undefined4 *)(&DAT_0057663c + iVar2) = local_4c;

      *(undefined4 *)(&DAT_00576640 + iVar2) = local_48;

      *(undefined4 *)(&DAT_00576644 + iVar2) = local_44;

      *(undefined4 *)(&DAT_00576648 + iVar2) = local_40;

      *(undefined4 *)(&DAT_0057664c + iVar2) = local_3c;

      *(undefined4 *)(&DAT_00576650 + iVar2) = local_38;

      *(undefined4 *)(&DAT_00576654 + iVar2) = local_34;

      uVar3 = __ftol(0);

      *(uint *)(&DAT_00576630 + iVar2) = uVar3;

      iVar4 = *(int *)(&DAT_0057662c + iVar2);

      if (iVar4 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {

        if ((int)uVar3 < 1) {

          iVar4 = -iVar4;

        }

        *(int *)(&DAT_00576630 + iVar2) = iVar4;

      }

      uVar3 = __ftol(0);

      *(uint *)(&DAT_00576634 + iVar2) = uVar3;

      iVar4 = *(int *)(&DAT_0057662c + iVar2);

      if (iVar4 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {

        if ((int)uVar3 < 1) {

          iVar4 = -iVar4;

        }

        *(int *)(&DAT_00576634 + iVar2) = iVar4;

      }

      uVar3 = (int)*(uint *)(&DAT_00576630 + iVar2) >> 0x1f;

      if ((float)(int)((*(uint *)(&DAT_00576630 + iVar2) ^ uVar3) - uVar3) < 1250.0) {

        *(undefined4 *)(&DAT_00576630 + iVar2) = 0;

      }

      uVar3 = (int)*(uint *)(&DAT_00576634 + iVar2) >> 0x1f;

      local_8 = (*(uint *)(&DAT_00576634 + iVar2) ^ uVar3) - uVar3;

      if ((float)local_8 < 1250.0) {

        *(undefined4 *)(&DAT_00576634 + iVar2) = 0;

      }

      puVar5 = (undefined4 *)(&DAT_00576660 + iVar2);

      puVar6 = (undefined4 *)(&DAT_00576680 + iVar2);

      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {

        *puVar6 = *puVar5;

        puVar5 = puVar5 + 1;

        puVar6 = puVar6 + 1;

      }

      puVar5 = local_28;

      puVar6 = (undefined4 *)(&DAT_00576660 + iVar2);

      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {

        *puVar6 = *puVar5;

        puVar5 = puVar5 + 1;

        puVar6 = puVar6 + 1;

      }

      return 1;

    }

    (**(code **)(*piVar1 + 0x1c))(piVar1);

  }

  return 0;

}
