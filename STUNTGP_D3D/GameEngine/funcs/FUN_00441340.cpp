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
extern char DAT_00608db8;
extern unsigned int DAT_00608d88;

// Forward declarations for callees
undefined4 __fastcall FUN_00441380(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x00441340
void FUN_00441340(void)



{

  int iVar1;

  undefined *puVar2;

  undefined4 *puVar3;

  

  puVar2 = &DAT_00608db8;

  puVar3 = &DAT_00608d88;

  for (iVar1 = 0x1224; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  do {

    FUN_00441380(0, 0);

    puVar2 = puVar2 + 0x30;

  } while ((int)puVar2 < 0x60d618);

  return;

}
