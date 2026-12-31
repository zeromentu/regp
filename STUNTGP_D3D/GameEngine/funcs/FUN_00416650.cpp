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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_00416420(int param_1,float *param_2,float *param_3);
void __fastcall FUN_00416590(undefined4 *param_1,undefined4 *param_2);

// FUNCTION: STUNTGP_D3D 0x00416650
void FUN_00416650(void)



{

  int iVar1;

  uint uVar2;

  undefined1 local_14 [16];

  

  iVar1 = DAT_004d5bb8;

  if (((*(int *)(DAT_004d5bb8 + 0x2268) != 0) &&

      (uVar2 = *(int *)(DAT_004d5bb8 + 0x2268) - 1, *(uint *)(DAT_004d5bb8 + 0x2268) = uVar2,

      (uVar2 & 1) == 0)) && (*(int *)(iVar1 + 0x328c) == 1)) {

    FUN_00416420((int)(local_14), 0, 0);

    FUN_00416590(0, 0);

    if (*(int *)(DAT_004d5bb8 + 0x33cc) == 1) {

      FUN_00416420((int)(local_14), 0, 0);

      FUN_00416590(0, 0);

    }

  }

  return;

}
