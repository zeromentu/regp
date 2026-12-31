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
extern int DAT_0060f050;
extern int DAT_00612800;
extern int DAT_00612d10;
extern int DAT_0049a1f8;
extern unsigned int DAT_00612d14;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_00474924[];

// FUNCTION: STUNTGP_D3D 0x0041e2d0
void FUN_0041e2d0(void)



{

  undefined4 *puVar1;

  int iVar2;

  undefined4 *puVar3;

  int *piVar4;

  uint uVar5;

  uint uVar6;

  int *piVar7;

  undefined1 local_2c [32];

  uint local_c;

  uint local_8;

  

  puVar1 = &DAT_00612d14;

  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  uVar5 = 0;

  puVar3 = &DAT_00612d14;

  puVar1 =(unsigned int *)( &DAT_0049a1f8);

  do {

    if (puVar1[0x6ea] == 1) {

      *puVar3 =(unsigned int)( puVar1);

      uVar5 = uVar5 + 1;

      puVar3 = puVar3 + 1;

    }

    puVar1 = puVar1 + 0x1dc9;

  } while ((int)puVar1 < 0x4c6cd0);

  DAT_00612d10 = uVar5;

  if (uVar5 != 0) {

    piVar7 =(int *)( &DAT_00612d14);

    local_c = uVar5;

    do {

      piVar4 =(int *)( &DAT_00612d14);

      uVar6 = uVar5;

      do {

        iVar2 = *piVar4;

        if (*(float *)(iVar2 + 0x23b0) < *(float *)(*piVar7 + 0x23b0)) {

          *piVar4 = *piVar7;

          *piVar7 = iVar2;

        }

        piVar4 = piVar4 + 1;

        uVar6 = uVar6 - 1;

      } while (uVar6 != 0);

      piVar7 = piVar7 + 1;

      local_c = local_c - 1;

    } while (local_c != 0);

  }

  uVar6 = 0;

  if (uVar5 != 0) {

    iVar2 = DAT_00612d14;

    local_8 = uVar5;

    do {

      if ((uVar6 == 0) && (*(int *)(iVar2 + 0x24ac) != 0)) {

        iVar2 = (iVar2 + -0x49a1f8) / 0x7724;

        FUN_0046280c(local_2c,(unsigned int)(s__s__s_00474924),(unsigned char)(&DAT_0060f050 + iVar2 * 100));

        FUN_00442cf0((int)(&DAT_0049a1f8 + iVar2 * 0x1dc9),1,100);

        iVar2 = DAT_00612d14;

        uVar5 = local_8;

      }

      *(uint *)((&DAT_00612d14)[uVar6] + 0x24ac) = uVar6;

      uVar6 = uVar6 + 1;

    } while (uVar6 < uVar5);

  }

  return;

}
