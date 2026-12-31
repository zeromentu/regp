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
extern char * PTR_DAT_004722d0;
extern int DAT_00576be0;
extern int DAT_0061294c;
extern int DAT_00624500;

// Forward declarations for callees
int FUN_004291f0(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00442e30
void FUN_00442e30(void)



{

  uint uVar1;

  uint uVar2;

  uint *puVar3;

  uint uVar4;

  

  if (DAT_0061294c != 1) {

    puVar3 = (uint *)(PTR_DAT_004722d0 + 0x4ac);

    uVar1 = DAT_00624500 + 0x28;

    uVar2 = 0;

    while ((*puVar3 == 0 || (*puVar3 == puVar3[1]))) {

      puVar3 = puVar3 + 0x15;

      uVar2 = uVar2 + 1;

      if (7 < uVar2) {

        return;

      }

    }

    uVar2 = *puVar3;

    if (uVar2 < uVar1) {

      uVar4 = uVar2;

    }

    else {

      uVar4 = puVar3[1] - uVar2;

      if (uVar1 < puVar3[1] - uVar2) {

        uVar4 = uVar1;

      }

    }

    if (DAT_00576be0 != 0) {

      uVar4 = uVar1;

    }

    FUN_004291f0(0x43a00000,480.0 - (float)uVar4,0x3f70a3d7,

                 (-(uint)(0x1e < uVar2 % 0x3c) & 0xffff4140) + 0xffff00,0x3fe00000,6);

  }

  return;

}
