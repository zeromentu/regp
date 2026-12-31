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
extern int DAT_004d5cb8;
extern int DAT_00570ac0;
extern int DAT_00570ac4;

// Forward declarations for callees
int FUN_0044f790(int);
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x0041a230
void FUN_0041a230(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  float10 fVar6;

  int local_8;

  

  iVar5 = 0;

  local_8 = 0;

  iVar4 = 0xc;

  do {

    iVar3 = DAT_004d5bb8;

    fVar1 = *(float *)(iVar5 + 0x2074 + DAT_004d5bb8);

    fVar2 = (float)((int)*(short *)(iVar4 + DAT_00570ac4) - (int)*(short *)(iVar4 + DAT_004d5cb8)) *

            *(float *)(DAT_00570ac0 + 8) + (float)(int)*(short *)(iVar4 + DAT_004d5cb8);

    *(float *)(iVar5 + 0x2074 + DAT_004d5bb8) = fVar2;

    if (0.0 <= fVar2 - fVar1) {

      fVar6 = (long double)0;

    }

    else {

      fVar6 = (long double)0;

      fVar6 = -fVar6;

    }

    fVar6 = fVar6 * (float10)*(float *)(local_8 + 0xcb8 + iVar3) * (float10)-0.017453294;

    *(float *)(iVar5 + 0x1fe0 + iVar3) =

         (float)((fVar6 - (float10)*(float *)(iVar5 + 0x1fe4 + iVar3)) * (float10)1.5);

    *(float *)(iVar5 + 0x1fe4 + iVar3) = (float)fVar6;

    FUN_0044f790(*(undefined4 *)(iVar5 + 0x2074 + iVar3));

    iVar4 = iVar4 + 2;

    local_8 = local_8 + 0x10;

    iVar5 = iVar5 + 0x98;

  } while (iVar4 < 0x14);

  return;

}
