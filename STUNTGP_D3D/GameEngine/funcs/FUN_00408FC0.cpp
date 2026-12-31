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
extern int DAT_00498164;
extern int DAT_004d5bb8;
extern int DAT_00624480;

// Forward declarations for callees
void FUN_00402580(void);
undefined4 * __fastcall FUN_00402590(int param_1);
void FUN_00408e90(void);
void FUN_00408f90(void);
void __fastcall FUN_00411490(int param_1);
void FUN_00418510(void);

// FUNCTION: STUNTGP_D3D 0x00408fc0
void FUN_00408fc0(float param_1)



{

  byte bVar1;

  bool bVar2;

  byte bVar3;

  int iVar4;

  uint uVar5;

  

  iVar4 = DAT_004d5bb8;

  uVar5 = (uint)*(ushort *)(DAT_00498164 + 6);

  bVar2 = false;

  bVar1 = *(byte *)(*(int *)(DAT_00624480 + 0x14) + uVar5 * 4);

  bVar3 = bVar1 & 0xf;

  if ((bVar1 & 0xf) != 0) {

    if (bVar3 < 5) {

      PTR_DAT_004722d0 = (undefined *)FUN_00402590(0);

      if (PTR_DAT_004722d0 == (undefined *)0x0) {

        *(undefined4 *)(DAT_004d5bb8 + 0x762c) = 0;

      }

      else {

        FUN_00408f90();

      }

      FUN_00402580();

    }

    else if (bVar3 == 10) {

      if ((*(int *)(DAT_004d5bb8 + 0x7648) == 0) && (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0)) {

        *(undefined4 *)(DAT_004d5bb8 + 0x764c) = 0;

        *(undefined4 *)(iVar4 + 0x7654) = *(undefined4 *)(iVar4 + 0x2278);

        *(undefined4 *)(iVar4 + 0x7648) = 1;

        *(undefined4 *)(iVar4 + 0x7660) = 0;

        *(undefined4 *)(iVar4 + 0x7658) = 0;

        *(undefined4 *)(iVar4 + 0x765c) = 0;

        *(undefined4 *)(iVar4 + 0x7674) = *(undefined4 *)(iVar4 + 0x24a4);

      }

      goto LAB_00409077;

    }

  }

  iVar4 = DAT_004d5bb8;

LAB_00409077:

  if ((*(byte *)(*(int *)(DAT_00624480 + 0x14) + uVar5 * 4) & 0x40) == 0) {

    *(undefined4 *)(iVar4 + 0x7700) = 0;

  }

  else {

    PTR_DAT_004722d0 = (undefined *)FUN_00402590(0);

    if (PTR_DAT_004722d0 == (undefined *)0x0) {

      *(undefined4 *)(DAT_004d5bb8 + 0x762c) = 1;

    }

    else {

      FUN_00408e90();

    }

    FUN_00402580();

    iVar4 = DAT_004d5bb8;

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 8.333333) {

      bVar2 = true;

    }

  }

  if ((*(byte *)(*(int *)(DAT_00624480 + 0x14) + uVar5 * 4) & 0x80) != 0) {

    bVar2 = true;

    FUN_00411490(0);

    iVar4 = DAT_004d5bb8;

  }

  if (((*(byte *)(*(int *)(DAT_00624480 + 0x14) + uVar5 * 4) & 0x20) != 0) &&

     (*(float *)(iVar4 + 0x1cf0) < 1.6666666)) {

    bVar2 = true;

  }

  FUN_00418510();

  iVar4 = DAT_004d5bb8;

  if ((!bVar2) && (0.7071068 < param_1)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x7638) = 0;

    return;

  }

  uVar5 = *(int *)(DAT_004d5bb8 + 0x7638) + 1;

  *(uint *)(DAT_004d5bb8 + 0x7638) = uVar5;

  if (0xb3 < uVar5) {

    *(undefined4 *)(iVar4 + 0x763c) = 1;

    *(undefined4 *)(iVar4 + 0x7638) = 0;

  }

  return;

}
