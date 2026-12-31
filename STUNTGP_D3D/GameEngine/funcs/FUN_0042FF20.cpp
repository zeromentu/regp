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
extern int DAT_00576b80;
extern int DAT_00576b84;
extern int DAT_005ba780;
extern int DAT_005bca64;
extern int DAT_005bcad8;
extern int DAT_005d91c8;
extern int DAT_0061c380;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422a00(undefined4 *param_1);
void __fastcall FUN_0042fe90(int param_1,int param_2);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x0042ff20
void __fastcall FUN_0042ff20(int param_1,int param_2)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  undefined4 local_80 [18];

  undefined4 local_38 [8];

  int local_18;

  

  iVar2 = param_2 * 0x478 + param_1 * 0x3d44;

  if ((*(uint *)(&DAT_005bcad8 + iVar2) & 0x8000) == 0) {

    puVar3 = local_80;

    for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar3 = 0;

      puVar3 = puVar3 + 1;

    }

    local_80[3] = DAT_00576b80;

    local_80[2] = DAT_00576b84;

    local_80[0] = 0x7c;

    local_18 = (-(uint)(*(int *)(&DAT_005bca64 + iVar2) != 1) & 0x800) + 0x20000;

    local_80[1] = 0x1007;

    FUN_0042fe90(0, 0);

    puVar3 =(unsigned int *)( DAT_005d91c8);

    puVar4 = local_38;

    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {

      *puVar4 = *puVar3;

      puVar3 = puVar3 + 1;

      puVar4 = puVar4 + 1;

    }

    iVar2 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_80,&DAT_005ba780,0);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    FUN_00422a00(0);

  }

  return;

}
