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
extern char DAT_005df414;

// Forward declarations for callees
int FUN_00439040(int, int, int, int, int, int, int, int, int, int, int);
int FUN_00441170(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

// FUNCTION: STUNTGP_D3D 0x004392c0
void __fastcall FUN_004392c0(undefined4 param_1,int param_2,float param_3,float param_4)



{

  undefined4 uVar1;

  undefined *puVar2;

  

  puVar2 = &DAT_005df414;

  if (param_2 == 0) {

    puVar2 = (undefined *)FUN_00441170(0);

  }

  else {

    uVar1 = FUN_00441170(param_2);

    FUN_0046280c((unsigned char *)(&DAT_005df414),uVar1, 0);

  }

  FUN_00439040(param_3 + 320.0,param_4 + 50.0,(int)(puVar2),0x3fa00000,0xffffffff,3,0,0x3f800000,0x41,

               0xffffff10,0);

  return;

}
