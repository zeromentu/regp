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
extern int DAT_005df54c;
extern int DAT_005df550;
extern int DAT_005fcb78;
extern int DAT_005fcb84;
extern int DAT_0060d730;
extern int DAT_0060d740;
extern int DAT_0060d748;
extern int DAT_0060d74c;
extern int DAT_0060d750;
extern int DAT_0060d754;
extern int DAT_0060d764;
extern int DAT_0060d76c;
extern int DAT_0060d770;
extern int DAT_0060d774;
extern int DAT_0060d778;
extern int DAT_0060d77c;
extern int DAT_0060d780;
extern int DAT_0060d784;
extern int DAT_0060d78c;
extern int DAT_0060d790;
extern int DAT_0060d79c;
extern int DAT_0060df70;
extern int _DAT_0060df6c;

// Forward declarations for callees
void FUN_0043a430(int param_1,undefined4 param_2);
void FUN_0043a720(void);
void FUN_0043a760(undefined4 param_1);
undefined4 FUN_0043d420(void);
int FUN_00441170(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043aa50



void __fastcall FUN_0043aa50(int param_1,undefined4 param_2)



{

  int iVar1;

  int iVar2;

  undefined4 uVar3;

  int iVar4;

  undefined4 *local_c;

  int *local_8;

  

  DAT_005df528 = 6;

  iVar1 = *(int *)(param_1 + 0x30);

  DAT_005df54c = param_1;

  DAT_005df550 = param_2;

  FUN_0043d420();

  FUN_0043a720();

  DAT_0060d740 = 0;

  DAT_0060d750 = 0;

  DAT_0060d784 = 4;

  iVar2 = *(int *)(param_1 + 0x34) * 0x18;

  DAT_0060d748 = *(int *)(param_1 + 0x34) + -1;

  DAT_0060df70 = 0;

  DAT_0060d730 = *(undefined4 *)(&DAT_005fcb78 + iVar2);

  DAT_0060d74c = *(undefined4 *)(&DAT_005fcb84 + iVar2);

  DAT_0060d764 = *(undefined4 *)(param_1 + 0x38);

  DAT_0060d77c = 2;

  DAT_0060d780 = 1;

  _DAT_0060df6c = 1;

  DAT_0060d76c = 0x1c20;

  DAT_0060d770 = 36000;

  DAT_0060d774 = 0;

  DAT_0060d778 = 0;

  switch(iVar1) {

  case 1:

    DAT_0060d750 = 0;

    break;

  case 2:

    DAT_0060d750 = 2;

    break;

  case 3:

    DAT_0060d750 = 3;

    break;

  case 4:

    DAT_0060d750 = 4;

    break;

  default:

    goto switchD_0043ab17_default;

  }

  if (0 < iVar1) {

    local_c = (undefined4 *)(param_1 + 4);

    local_8 = &DAT_0060d754;

    iVar2 = 1;

    while( true ) {

      iVar4 = local_c[1] + -1;

      FUN_0043a760(iVar2);

      uVar3 = FUN_00441170(iVar2);

      FUN_0046280c((unsigned char *)(&DAT_0060d79c + iVar4 * 0x150),uVar3, 0);

      (&DAT_0060d78c)[iVar4 * 0x54] = 2;

      (&DAT_0060d790)[iVar4 * 0x54] = 0;

      *local_8 = iVar4;

      FUN_0043a430(*local_c,8);

      local_8 = local_8 + 1;

      local_c = local_c + 3;

      if (iVar1 <= iVar2) break;

      iVar2 = iVar2 + 1;

    }

  }

  FUN_0043d420();

switchD_0043ab17_default:

  return;

}
