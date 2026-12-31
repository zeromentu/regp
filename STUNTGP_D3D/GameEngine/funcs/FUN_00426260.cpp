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
extern int DAT_00612be8;
extern int DAT_00624484;
extern int DAT_00636448;
extern unsigned int DAT_00576ce4;

// Forward declarations for callees
int FUN_00425df0(int);

// FUNCTION: STUNTGP_D3D 0x00426260
void FUN_00426260(void)



{

  undefined4 *puVar1;

  int iVar2;

  undefined4 uVar3;

  uint uVar4;

  int iVar5;

  undefined4 *puVar6;

  int iVar7;

  uint local_c;

  

  iVar5 = DAT_00636448;

  if ((((DAT_00612be8 != 2) && (iVar7 = 0, DAT_00636448 != 0)) &&

      (1 < *(uint *)(DAT_00636448 + 0x24))) && (local_c = 0, *(uint *)(DAT_00636448 + 0x24) != 0)) {

    puVar6 = &DAT_00576ce4;

    do {

      iVar2 = *(int *)(iVar7 + 0x30 + DAT_00624484);

      if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {

        FUN_00425df0(iVar2);

      }

      puVar1 = (undefined4 *)(iVar7 + DAT_00624484);

      puVar6[-5] = *(undefined4 *)(iVar7 + 0x30 + DAT_00624484);

      iVar7 = iVar7 + 0x40;

      puVar6[-4] = *puVar1;

      puVar6[-3] = puVar1[1];

      puVar6[-2] = puVar1[2];

      puVar6[-1] = puVar1[3];

      *puVar6 = puVar1[4];

      puVar6[1] = puVar1[5];

      puVar6[2] = puVar1[6];

      puVar6[3] = puVar1[7];

      puVar6[4] = puVar1[8];

      puVar6[5] = puVar1[9];

      puVar6[6] = puVar1[10];

      puVar6[7] = puVar1[0xb];

      uVar3 = puVar1[0xe];

      puVar6[8] = puVar1[0xd];

      puVar6[0xc] = uVar3;

      uVar4 = *(uint *)(iVar5 + 0x24);

      puVar6[9] = 0;

      local_c = local_c + 1;

      puVar6 = puVar6 + 0x12;

    } while (local_c < uVar4);

  }

  return;

}
