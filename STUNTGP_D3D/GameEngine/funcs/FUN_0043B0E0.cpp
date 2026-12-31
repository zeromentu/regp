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
extern int DAT_005df528;
extern int DAT_005fcb78;
extern int DAT_0060d730;
extern int DAT_0060d740;
extern int DAT_0060d748;
extern int DAT_0060d74c;
extern int DAT_0060d750;
extern int DAT_0060d764;
extern int DAT_0060d77c;
extern int DAT_0060d780;
extern int DAT_0060d784;
extern int DAT_0060df70;
extern int _DAT_0060df6c;
extern unsigned int DAT_004793f4;
extern unsigned int DAT_0060d790;

// Forward declarations for callees
void FUN_0043a430(int param_1,undefined4 param_2);
void FUN_0043a720(void);
undefined4 FUN_0043d420(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043b0e0



void __fastcall FUN_0043b0e0(int *param_1)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  uint uVar4;

  uint uVar5;

  undefined4 *puVar6;

  int *piVar7;

  int *piVar8;

  undefined4 *puVar9;

  int *local_8;

  

  DAT_005df528 = 8;

  if (DAT_004793f4 != 0) {

    puVar3 = &DAT_004793f4;

    do {

      piVar7 =(int *)( puVar3 + 1);

      puVar3 = puVar3 + 1;

    } while (*piVar7 != 0);

  }

  FUN_0043d420();

  FUN_0043a720();

  DAT_0060d764 = 4;

  DAT_0060d784 = 4;

  DAT_0060d748 = *param_1 + -1;

  DAT_0060d740 = 1;

  DAT_0060d730 = *(undefined4 *)(&DAT_005fcb78 + *param_1 * 0x18);

  DAT_0060d74c = 8;

  local_8 = param_1 + 4;

  DAT_0060d750 = 0;

  DAT_0060d77c = 0;

  DAT_0060d780 = 0;

  DAT_0060df70 = 0x1518;

  _DAT_0060df6c = 1;

  puVar3 = &DAT_0060d790;

  do {

    uVar4 = 0xffffffff;

    piVar7 = local_8 + -3;

    do {

      piVar8 = piVar7;

      if (uVar4 == 0) break;

      uVar4 = uVar4 - 1;

      piVar8 = (int *)((int)piVar7 + 1);

      iVar2 = *piVar7;

      piVar7 = piVar8;

    } while ((char)iVar2 != '\0');

    uVar4 = ~uVar4;

    puVar6 = (undefined4 *)((int)piVar8 - uVar4);

    puVar9 = puVar3 + 3;

    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {

      *puVar9 = *puVar6;

      puVar6 = puVar6 + 1;

      puVar9 = puVar9 + 1;

    }

    iVar2 = *local_8;

    iVar1 = local_8[-1];

    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

      *(undefined1 *)puVar9 = *(undefined1 *)puVar6;

      puVar6 = (undefined4 *)((int)puVar6 + 1);

      puVar9 = (undefined4 *)((int)puVar9 + 1);

    }

    puVar3[-1] = 2;

    *puVar3 = 1;

    FUN_0043a430(iVar1,iVar2);

    iVar2 = local_8[1];

    puVar3[1] = local_8[2];

    puVar3[2] = iVar2;

    local_8 = local_8 + 6;

    if (0x60df6f < (int)(puVar3 + 0x54)) {

      FUN_0043d420();

      return;

    }

    puVar3 = puVar3 + 0x54;

  } while( true );

}
