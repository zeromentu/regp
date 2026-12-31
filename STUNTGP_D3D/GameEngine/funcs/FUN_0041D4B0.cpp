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
extern int DAT_0060f050;
extern int DAT_00612804;
extern int DAT_00612808;
extern int DAT_00612814;
extern int DAT_00612818;

// Forward declarations for callees
void __fastcall FUN_0041d3f0(undefined4 param_1,undefined4 param_2);
int FUN_00442cf0(int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s__s__s_004748cc[];

// FUNCTION: STUNTGP_D3D 0x0041d4b0
void FUN_0041d4b0(void)



{

  char cVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  uint uVar5;

  char *pcVar6;

  uint uVar7;

  char *pcVar8;

  char *pcVar9;

  char local_34 [32];

  undefined1 local_14 [16];

  

  iVar3 = DAT_004d5bb8;

  iVar2 = *(int *)(DAT_004d5bb8 + 0x24ec);

  iVar4 = *(int *)(DAT_004d5bb8 + 0x23a4) * 12000 + *(int *)(DAT_004d5bb8 + 0x23c4);

  *(int *)(DAT_004d5bb8 + 0x24f0 + iVar2 * 4) = iVar4;

  if (0 < *(int *)(iVar3 + 0x23bc)) {

    uVar7 = iVar4 - *(int *)(iVar3 + 0x2518 + iVar2 * 4);

    if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < 0x709) {

      FUN_0041d3f0(0, 0);

      FUN_0046280c((unsigned char *)(local_34),(unsigned int)(s__s__s__s__s_004748cc),

                   (unsigned char)(&DAT_0060f050 + ((iVar3 + -0x49a1f8) / 0x7724) * 100));

      pcVar6 =(char *)( DAT_00612814);

      if (-1 < (int)uVar7) {

        pcVar6 =(char *)( DAT_00612818);

      }

      uVar7 = 0xffffffff;

      do {

        pcVar9 = pcVar6;

        if (uVar7 == 0) break;

        uVar7 = uVar7 - 1;

        pcVar9 = pcVar6 + 1;

        cVar1 = *pcVar6;

        pcVar6 = pcVar9;

      } while (cVar1 != '\0');

      uVar7 = ~uVar7;

      iVar4 = -1;

      pcVar6 = local_34;

      do {

        pcVar8 = pcVar6;

        if (iVar4 == 0) break;

        iVar4 = iVar4 + -1;

        pcVar8 = pcVar6 + 1;

        cVar1 = *pcVar6;

        pcVar6 = pcVar8;

      } while (cVar1 != '\0');

      pcVar6 = pcVar9 + -uVar7;

      pcVar9 = pcVar8 + -1;

      for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {

        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;

        pcVar6 = pcVar6 + 4;

        pcVar9 = pcVar9 + 4;

      }

      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {

        *pcVar9 = *pcVar6;

        pcVar6 = pcVar6 + 1;

        pcVar9 = pcVar9 + 1;

      }

      FUN_00442cf0(DAT_004d5bb8,0,0);

    }

  }

  return;

}
