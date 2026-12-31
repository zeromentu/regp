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
extern int _DAT_0060f2e8;

// Forward declarations for callees
void FUN_00418bd0(void);
void FUN_00418d10(void);
void FUN_00418f70(void);
void FUN_00419110(void);

#define CONCAT22(a,b) (((a) << 16) | ((b) & 0xffff))
#define NAN(x) ((float)0.0)

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004191f0



uint FUN_004191f0(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  undefined2 uVar5;

  uint uVar4;

  int iVar6;

  int iVar7;

  

  uVar4 = *(uint *)(DAT_004d5bb8 + 0x7650);

  iVar7 = DAT_004d5bb8;

  if ((0x27 < (int)uVar4) && ((int)uVar4 < 0x41)) {

    if (*(int *)(DAT_004d5bb8 + 0x7660) == 0) {

      FUN_00419110();

    }

    FUN_00418f70();

    FUN_00418bd0();

    iVar7 = DAT_004d5bb8;

    iVar6 = *(int *)(DAT_004d5bb8 + 0x7660) + 1;

    *(int *)(DAT_004d5bb8 + 0x7660) = iVar6;

    if (iVar6 % 3 != 0) {

      return iVar6 / 3;

    }

    iVar3 = *(int *)(iVar7 + 0x7658);

    fVar2 = (float)iVar3;

    fVar1 = _DAT_0060f2e8 * *(float *)(iVar7 + 0x1184);

    uVar5 = (undefined2)((uint)(iVar6 / 3) >> 0x10);

    uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |

                           (ushort)(fVar1 == fVar2) << 0xe);

    if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {

      fVar1 = *(float *)(iVar7 + 0x2570);

      fVar2 = *(float *)(iVar7 + 0x2574);

      uVar4 = CONCAT22(uVar5,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10

                             | (ushort)(fVar1 == fVar2) << 0xe);

      if (fVar1 < fVar2) {

        uVar4 = __ftol(0);

        *(uint *)(iVar7 + 0x7658) = iVar3 + uVar4;

        *(float *)(iVar7 + 0x2570) = (float)uVar4 + *(float *)(iVar7 + 0x2570);

      }

    }

  }

  if (0x40 < *(int *)(iVar7 + 0x7650)) {

    uVar4 =(unsigned int)0;

  }

  return uVar4;

}
