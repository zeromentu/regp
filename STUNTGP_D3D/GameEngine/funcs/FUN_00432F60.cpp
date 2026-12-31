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
extern int DAT_005da1c4;
extern int DAT_0061c5e4;
extern int DAT_0061c5f0;
extern int DAT_0061c604;
extern int DAT_006227d4;

// Forward declarations for callees
void FUN_00425870(void);
void __fastcall FUN_00432190(undefined4 param_1);

// FUNCTION: STUNTGP_D3D 0x00432f60
void FUN_00432f60(void)



{

  int iVar1;

  int iVar2;

  int *piVar3;

  int *piVar4;

  int iVar5;

  int *piVar6;

  undefined1 local_14c [8];

  int local_144 [78];

  uint local_c;

  uint local_8;

  

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,1);

  local_c = 0xffffffff;

  local_8 = 0;

  piVar6 =(int *)( DAT_0061c5f0);

  if (DAT_0061c604 != 0) {

    do {

      iVar1 = piVar6[2];

      iVar5 = piVar6[3];

      if (iVar5 != 0) {

        piVar3 = local_144;

        piVar4 = piVar6 + 4;

        do {

          piVar3[-2] = *piVar4;

          piVar3[-1] = piVar4[1];

          iVar2 = piVar4[2];

          *piVar3 = iVar2;

          piVar3[1] = iVar2;

          piVar3[4] = piVar4[4];

          piVar3[5] = piVar4[5];

          piVar3[2] = piVar4[6] | iVar1 << 0x18;

          piVar3[3] = -0x1000000;

          piVar3 = piVar3 + 10;

          iVar5 = iVar5 + -1;

          piVar4 = piVar4 + 8;

        } while (iVar5 != 0);

      }

      if (local_c != (piVar6[1] & 0x78U)) {

        local_c = piVar6[1] & 0x78U;

        FUN_00432190(0);

      }

      iVar1 = *piVar6;

      if (DAT_0061c5e4 != iVar1) {

        (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[iVar1 * 7]);

        DAT_0061c5e4 = iVar1;

      }

      (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,6,0x2c4,local_14c,piVar6[3],0x14);

      piVar6 = piVar6 + 0x44;

      local_8 = local_8 + 1;

    } while (local_8 < DAT_0061c604);

  }

  if ((*(byte *)(piVar6 + 1) & 0x40) != 0) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1b,0);

  }

  FUN_00425870();

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,0xa0);

  return;

}
