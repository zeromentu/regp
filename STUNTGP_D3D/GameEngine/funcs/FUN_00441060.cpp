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
extern int DAT_00605cc8;
extern int DAT_00606864;
extern unsigned int DAT_00606860;

// Forward declarations for callees
char * __fastcall FUN_00441110(char *param_1);

// FUNCTION: STUNTGP_D3D 0x00441060
void __fastcall FUN_00441060(byte *param_1,int param_2)



{

  byte bVar1;

  byte *pbVar2;

  int iVar3;

  undefined4 uVar4;

  undefined4 *puVar5;

  byte *pbVar6;

  int iVar7;

  bool bVar8;

  

  iVar7 = 0;

  if (param_2 < 1) {

    return;

  }

  puVar5 = &DAT_00606860;

  do {

    pbVar2 = (byte *)*puVar5;

    pbVar6 = param_1;

    do {

      bVar1 = *pbVar2;

      bVar8 = bVar1 < *pbVar6;

      if (bVar1 != *pbVar6) {

LAB_004410aa:

        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);

        goto LAB_004410af;

      }

      if (bVar1 == 0) break;

      bVar1 = pbVar2[1];

      bVar8 = bVar1 < pbVar6[1];

      if (bVar1 != pbVar6[1]) goto LAB_004410aa;

      pbVar2 = pbVar2 + 2;

      pbVar6 = pbVar6 + 2;

    } while (bVar1 != 0);

    iVar3 = 0;

LAB_004410af:

    if (iVar3 == 0) {

      uVar4 =(unsigned int)( FUN_00441110(0));

      (&DAT_00605cc8)[(&DAT_00606864)[iVar7 * 2]] = uVar4;

      if (param_2 + -1 <= iVar7) {

        return;

      }

      puVar5 = &DAT_00606860 + iVar7 * 2;

      iVar7 = (param_2 + -1) - iVar7;

      do {

        *puVar5 = puVar5[2];

        puVar5[1] = puVar5[3];

        puVar5 = puVar5 + 2;

        iVar7 = iVar7 + -1;

      } while (iVar7 != 0);

      return;

    }

    iVar7 = iVar7 + 1;

    puVar5 = puVar5 + 2;

    if (param_2 <= iVar7) {

      return;

    }

  } while( true );

}
