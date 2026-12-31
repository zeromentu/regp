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
extern int DAT_005d91b0;
extern int DAT_005d91b4;
extern int DAT_005da1c0;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
int FUN_00430fa0(int, int, int);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00430ff0
undefined4 FUN_00430ff0(void)



{

  int iVar1;

  undefined1 local_58 [80];

  int *local_8;

  

  local_8 = (int *)0x0;

  iVar1 = (**(code **)(**(int **)(DAT_005d91b0 + 0x2264) + 0x14))

                    (*(int **)(DAT_005d91b0 + 0x2264),&local_8,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  FUN_00430fa0(0x3f800000,0x3f800000,0x3f800000);

  iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_58);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar1 = (**(code **)(*local_8 + 0x14))

                    (local_8,*(undefined4 *)(DAT_005d91b4 + 0x164),&DAT_005da1c0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  return 1;

}
