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
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_00582718;
extern int DAT_0058271c;
extern int DAT_00582724;
extern int DAT_00582728;
extern int DAT_00582b24;
extern int DAT_00582f24;
extern int DAT_00583324;
extern int DAT_00583328;
extern int DAT_0058332c;
extern int DAT_00583590;
extern int DAT_006243b8;

// Forward declarations for callees
void __fastcall FUN_0042b9a0(byte *param_1);
undefined4 __fastcall FUN_0042bb70(char *param_1,undefined4 param_2);
void __fastcall FUN_0042bcf0(undefined4 param_1,undefined4 param_2,int param_3);
uint FUN_004306c0(uint param_1,undefined4 param_2,undefined4 param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// FUNCTION: STUNTGP_D3D 0x0042bf60
void __fastcall FUN_0042bf60(undefined4 param_1,undefined4 param_2)



{

  int iVar1;

  int iVar2;

  bool bVar3;

  undefined1 local_104 [128];

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,param_1, 0);

  iVar1 =(int)0;

  if (iVar1 != 0) {

    FUN_0042bb70(0, 0);

    FUN_0042bcf0(param_2, 0, 0);

    iVar1 = DAT_006243b8;

    bVar3 = DAT_0058271c < DAT_00583590;

    *(undefined4 *)(DAT_006243b8 + 0xc) = 0;

    if (bVar3) {

      *(undefined4 *)(iVar1 + 0x14) = 0;

    }

    else {

      *(int *)(iVar1 + 0x14) = DAT_00582718;

    }

    iVar1 = FUN_004306c0(0,0,(unsigned int)(local_104));

    if (DAT_0058332c == 1) {

      iVar2 = DAT_00489718 * DAT_00489714 * 2;

    }

    else {

      iVar2 = DAT_00489718 * DAT_00489714;

    }

    DAT_00583328 = DAT_00583328 + iVar2;

    *(int *)(&DAT_00582728 + DAT_00582718 * 4) = DAT_00582724 + DAT_00582718;

    DAT_00582718 = DAT_00582718 + iVar1;

    DAT_0058271c = DAT_0058271c + iVar1;

    *(float *)DAT_00583324 = param_1;

    DAT_00583324 = DAT_00583324 + 1;

    *(float *)DAT_00583324 = 0;

  }

  *(float *)DAT_00582f24 = param_1;

  DAT_00582f24 = DAT_00582f24 + 1;

  *(float *)DAT_00582f24 = 0;

  DAT_00582b24 = DAT_00582b24 + 1;

  return;

}
