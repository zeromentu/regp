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
extern int DAT_004777e8;
extern int DAT_00582718;
extern int DAT_0058271c;
extern int DAT_00582724;
extern int DAT_00582728;
extern int DAT_00582b24;
extern int DAT_00582f24;
extern int DAT_00583324;
extern int DAT_00583328;
extern int DAT_0058332c;
extern int DAT_0058358c;
extern int DAT_006243b8;

// Forward declarations for callees
undefined4 FUN_00430730(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// FUNCTION: STUNTGP_D3D 0x0042c0a0
void __fastcall FUN_0042c0a0(int param_1,undefined4 param_2)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  char *pcVar4;

  

  iVar2 = DAT_006243b8;

  switch(param_2) {

  case 4:

    param_1 = 0x10;

    break;

  case 5:

    param_1 = 0x20;

    break;

  case 6:

    param_1 = 0x40;

    break;

  case 7:

    param_1 = 0x80;

    break;

  case 8:

    param_1 = 0x100;

    break;

  default:
;
  }

  *(undefined4 *)(DAT_006243b8 + 0xc) = 0;

  *(undefined4 *)(iVar2 + 0x14) = 0;

  iVar2 = FUN_00430730();

  if (DAT_0058332c == 1) {

    param_1 = param_1 * param_1 * 2;

  }

  else {

    param_1 = param_1 * param_1;

  }

  DAT_00583328 = DAT_00583328 + param_1;

  *(int *)(&DAT_00582728 + DAT_00582718 * 4) = DAT_00582724 + DAT_00582718;

  DAT_00582718 = DAT_00582718 + iVar2;

  DAT_0058271c = DAT_0058271c + iVar2;

  FUN_0046280c((unsigned char *)(DAT_0058358c),(unsigned int)(&DAT_004777e8),DAT_00582718);

  uVar3 = 0xffffffff;

  *(float *)DAT_00583324 = DAT_0058358c;

  DAT_00583324 = DAT_00583324 + 1;

  *(float *)DAT_00583324 = 0;

  *(float *)DAT_00582f24 = DAT_0058358c;

  DAT_00582f24 = DAT_00582f24 + 1;

  *(float *)DAT_00582f24 = 0;

  DAT_00582b24 = DAT_00582b24 + 1;

  pcVar4 =(char *)( DAT_0058358c);

  do {

    if (uVar3 == 0) break;

    uVar3 = uVar3 - 1;

    cVar1 = *pcVar4;

    pcVar4 = pcVar4 + 1;

  } while (cVar1 != '\0');

  DAT_0058358c = DAT_0058358c + (~uVar3 - 1);

  return;

}
