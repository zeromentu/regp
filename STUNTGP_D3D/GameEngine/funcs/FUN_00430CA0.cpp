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
extern int DAT_005895b4;
extern int DAT_005895b8;

// Forward declarations for callees
undefined4 * __fastcall FUN_00430b80(undefined4 param_1);
int __fastcall FUN_00430c30(undefined4 param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// FUNCTION: STUNTGP_D3D 0x00430ca0
void __fastcall FUN_00430ca0(char *param_1,int param_2)



{

  char cVar1;

  undefined4 uVar2;

  uint uVar3;

  

  if (param_2 == 1) {

    uVar2 = FUN_00430c30(0);

  }

  else {

    uVar2 =(unsigned int)( FUN_00430b80(0));

  }

  FUN_0046280c((unsigned char *)(DAT_005895b4),(unsigned int)(param_1), 0);

  *(int *)(DAT_005895b8 + 4) = DAT_005895b4;

  *(undefined4 *)(DAT_005895b8 + 0xc) = DAT_00489714;

  *(undefined4 *)(DAT_005895b8 + 0x10) = DAT_00489718;

  *(int *)(DAT_005895b8 + 0x14) = param_2;

  uVar3 = 0xffffffff;

  *(undefined4 *)(DAT_005895b8 + 8) = uVar2;

  do {

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    cVar1 = *param_1;

    param_1 = param_1 + 1;

  } while (cVar1 != '\0');

  DAT_005895b4 = DAT_005895b4 + ~uVar3;

  DAT_005895b8 = DAT_005895b8 + 0x18;

  return;

}
