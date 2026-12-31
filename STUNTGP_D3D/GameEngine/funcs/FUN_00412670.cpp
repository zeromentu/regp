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
extern int DAT_0060d6ec;
extern int DAT_0060eff0;

// Forward declarations for callees
void __fastcall FUN_0040e360(int param_1);
void __fastcall FUN_0040e380(int param_1);
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00412670
void FUN_00412670(void)



{

  int iVar1;

  uint uVar2;

  uint uVar3;

  

  iVar1 = DAT_004d5bb8;

  if (DAT_0060eff0 != 3) {

    if (*(int *)(DAT_004d5bb8 + 0x76fc) != 0) {

      uVar2 = *(int *)(DAT_004d5bb8 + 0x76fc) - 1;

      *(uint *)(DAT_004d5bb8 + 0x76fc) = uVar2;

      *(float *)(iVar1 + 0x2634) = (float)uVar2 * 0.0055555557 + 1.0;

      *(undefined4 *)(iVar1 + 0x2250) = 1;

      FUN_0040e360(0);

      FUN_0040e380(0);

      return;

    }

    if ((((*(int *)(DAT_004d5bb8 + 0x7688) != 0) && (*(int *)(DAT_004d5bb8 + 0x22b4) == 0)) &&

        (*(int *)(DAT_004d5bb8 + 0x22bc) == 1)) &&

       ((*(float *)(DAT_004d5bb8 + 0x45c) * 0.2 < *(float *)(DAT_004d5bb8 + 0x1cfc) &&

        (uVar2 = *(int *)(DAT_004d5bb8 + 0x7688) - 0x3c, uVar3 = (int)uVar2 >> 0x1f,

        (int)((uVar2 ^ uVar3) - uVar3) < 10)))) {

      *(undefined4 *)(DAT_004d5bb8 + 0x76fc) = 0xb4;

      *(undefined4 *)(iVar1 + 0x1cfc) = *(undefined4 *)(iVar1 + 0x45c);

      FUN_00442cf0(iVar1,2,0x5a);

      *(float *)(DAT_004d5bb8 + 0x260c) = (float)DAT_0060d6ec + *(float *)(DAT_004d5bb8 + 0x260c);

    }

  }

  return;

}
