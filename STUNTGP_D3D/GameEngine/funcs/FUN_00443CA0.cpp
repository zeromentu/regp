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
extern int DAT_00482724;
extern int DAT_0060d688;

// Forward declarations for callees
undefined4 __fastcall FUN_00443d50(undefined4 param_1);

extern void *PTR_s_score_backflip_360_00482720;

// FUNCTION: STUNTGP_D3D 0x00443ca0
void __fastcall FUN_00443ca0(byte *param_1,int param_2)



{

  byte bVar1;

  byte *pbVar2;

  int iVar3;

  undefined4 uVar4;

  undefined **ppuVar5;

  byte *pbVar6;

  int iVar7;

  bool bVar8;

  

  iVar7 = 0;

  if (param_2 < 1) {

    return;

  }

  ppuVar5 =(char ** )( &PTR_s_score_backflip_360_00482720);

  do {

    pbVar2 =(unsigned char *)( *ppuVar5);

    pbVar6 = param_1;

    do {

      bVar1 = *pbVar2;

      bVar8 = bVar1 < *pbVar6;

      if (bVar1 != *pbVar6) {

LAB_00443cea:

        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);

        goto LAB_00443cef;

      }

      if (bVar1 == 0) break;

      bVar1 = pbVar2[1];

      bVar8 = bVar1 < pbVar6[1];

      if (bVar1 != pbVar6[1]) goto LAB_00443cea;

      pbVar2 = pbVar2 + 2;

      pbVar6 = pbVar6 + 2;

    } while (bVar1 != 0);

    iVar3 = 0;

LAB_00443cef:

    if (iVar3 == 0) {

      uVar4 = FUN_00443d50(0);

      (&DAT_0060d688)[(&DAT_00482724)[iVar7 * 2]] = uVar4;

      if (param_2 + -1 <= iVar7) {

        return;

      }

      ppuVar5 =(char ** )( &PTR_s_score_backflip_360_00482720 + iVar7 * 2);

      iVar7 = (param_2 + -1) - iVar7;

      do {

        *ppuVar5 = ppuVar5[2];

        ppuVar5[1] = ppuVar5[3];

        ppuVar5 = ppuVar5 + 2;

        iVar7 = iVar7 + -1;

      } while (iVar7 != 0);

      return;

    }

    iVar7 = iVar7 + 1;

    ppuVar5 = ppuVar5 + 2;

    if (param_2 <= iVar7) {

      return;

    }

  } while( true );

}
