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
extern int DAT_005df57d;
extern int DAT_005df5d4;
extern int _DAT_005df571;
extern int _DAT_005df575;
extern int _DAT_005df579;
extern unsigned int DAT_005df581;

#define CONCAT11(a,b) (((a) << 8) | ((b) & 0xff))
extern int register0x00000004;
#define CONCAT22(a,b) (((a) << 16) | ((b) & 0xffff))
extern int unique0x1000001c;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043c310



void __fastcall FUN_0043c310(undefined1 param_1)



{

  int iVar1;

  undefined2 uVar2;

  undefined4 *puVar3;

  

  uVar2 = CONCAT11(param_1,param_1);

  register0x00000004 = CONCAT22(uVar2,uVar2);

  puVar3 = &DAT_005df581;

  unique0x1000001c = register0x00000004;

  _DAT_005df571 = register0x00000004;

  _DAT_005df575 = register0x00000004;

  _DAT_005df579 = register0x00000004;

  DAT_005df57d = param_1;

  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = CONCAT22(uVar2,uVar2);

    puVar3 = puVar3 + 1;

  }

  DAT_005df5d4 = 1;

  return;

}
