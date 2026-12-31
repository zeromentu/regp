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
extern int DAT_004d5bb8;
extern int DAT_0060d728;
extern int DAT_00612d14;
extern int DAT_0061b634;
extern int DAT_0061b740;

// Forward declarations for callees
void __fastcall FUN_00428f70(uint param_1);
int FUN_004290d0(int);
int FUN_004291f0(int, int, int, int, int, int);
void __fastcall FUN_00430d40(int param_1,int param_2);
undefined4 FUN_00443770(void);
int FUN_004476c0(int, int, int, int, int);
void FUN_00447fa0(void);
void __fastcall FUN_004487d0(uint param_1,float param_2,float param_3,undefined4 param_4);

// FUNCTION: STUNTGP_D3D 0x00449fb0
void FUN_00449fb0(void)



{

  int iVar1;

  int iVar2;

  float fVar3;

  float fVar4;

  int iVar5;

  undefined4 uVar6;

  float10 fVar7;

  float *local_28;

  float local_24;

  undefined4 local_1c;

  float local_18;

  float local_14;

  

  iVar1 = *(int *)(PTR_DAT_004722d0 + 0xac);

  if (*(int *)(iVar1 + 0x76a4) != 0) {

    if (DAT_0060d728 < 2) {

      DAT_0060d728 = DAT_0060d728 + 1;

      return;

    }

    if (*(uint *)(DAT_004d5bb8 + 0x76b4) < 0x79) {

      if (DAT_0061b634 != 0x1b) {

        FUN_00430d40(0, 0);

      }

      iVar2 = *(int *)(iVar1 + 0x76d0);

      if ((iVar2 == 0) || (iVar2 == 1)) {

        local_1c = 0x428ccccd;

      }

      else if (iVar2 == 2) {

        local_1c = 0x42b33333;

      }

      FUN_00447fa0();

      local_24 = 0.0;

      local_28 = (float *)(DAT_0061b740 + 0x1b8);

      FUN_00428f70(0);

      local_18 = 5.0;

      iVar5 = 0;

      iVar2 = *(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x24e4);

      do {

        if ((&DAT_00612d14)[iVar5] == 0) break;

        if (((iVar5 != iVar2) || (*(uint *)(iVar1 + 0x76ac) < 0x1f)) ||

           (uVar6 = 0xff404000, *(int *)(DAT_0061b740 + 0x1c8 + iVar2 * 0x24) != 0)) {

          uVar6 = 0xffffff00;

        }

        fVar4 = local_24 + local_28[1];

        fVar3 = *local_28;

        local_14 = 521.60004 - (*local_28 - local_28[2]);

        if (*(int *)(iVar1 + 0x76cc) != 0) {

          local_18 = local_18 + 0.5;

          local_14 = (*(float *)(DAT_0061b740 + 0x170) - *(float *)(DAT_0061b740 + 0x178)) *

                     local_18 + local_14;

        }

        FUN_004487d0(fVar3 - 76.8,fVar4 - 19.2,0x3f7d70a4, 0);

        FUN_004476c0(local_14,fVar4 - 4.0,0x3f75c28f,local_1c,0x420ccccd);

        fVar7 = (float10)FUN_004290d0(0x3fcccccd);

        FUN_004476c0(fVar3,fVar4 - 4.0,0x3f75c28f,(float)fVar7,0x420ccccd);

        FUN_004291f0(fVar3,fVar4,0x3f7d70a4,uVar6,0x3fcccccd,6);

        FUN_004291f0(local_14,fVar4,0x3f7d70a4,uVar6,0x3fcccccd,6);

        local_24 = local_24 + 51.2;

        local_28 = local_28 + 9;

        iVar5 = iVar5 + 1;

      } while (iVar5 < 6);

      fVar3 = *(float *)(DAT_0061b740 + 0x14c);

      fVar4 = *(float *)(DAT_0061b740 + 0x150);

      fVar7 = (float10)FUN_004290d0(0x3fcccccd);

      FUN_004476c0(fVar3 - 16.0,fVar4 - 12.0,0x3f75c28f,(float)(fVar7 + (float10)16.0),0x424ccccd);

      FUN_004291f0(fVar3,fVar4,0x3f7d70a4,0xffffff00,0x3fcccccd,6);

      uVar6 = *(undefined4 *)(DAT_0061b740 + 0x170);

      fVar3 = *(float *)(DAT_0061b740 + 0x174);

      fVar7 = (float10)FUN_004290d0(0x3fcccccd);

      FUN_004476c0(uVar6,fVar3 - 12.0,0x3f75c28f,(float)fVar7,0x424ccccd);

      FUN_004291f0(uVar6,fVar3,0x3f7d70a4,0xffffff00,0x3fcccccd,6);

      FUN_00428f70(0);

      if ((*(uint *)(iVar1 + 0x76ac) < 0x1f) ||

         (uVar6 = 0xff404000, *(int *)(DAT_0061b740 + 0x1a4) != 0)) {

        uVar6 = 0xffffff00;

      }

      FUN_00443770();

      fVar7 = (float10)FUN_004290d0(0x3f800000);

      FUN_004476c0(*(undefined4 *)(DAT_0061b740 + 0x194),*(float *)(DAT_0061b740 + 0x198) - 5.0,

                   0x3f75c28f,(float)fVar7,0x41d33333);

      FUN_004291f0(*(undefined4 *)(DAT_0061b740 + 0x194),*(undefined4 *)(DAT_0061b740 + 0x198),

                   0x3f7d70a4,uVar6,0x3f800000,6);

    }

  }

  return;

}
