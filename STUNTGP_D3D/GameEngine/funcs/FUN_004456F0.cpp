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
extern int DAT_00482f44;
extern int DAT_00482f48;
extern int DAT_0060f2d0;

// Forward declarations for callees
int FUN_004457c0(void);

extern void *PTR_s_human_replace_energy_00482f40;

// FUNCTION: STUNTGP_D3D 0x004456f0
void __fastcall FUN_004456f0(byte *param_1,int param_2)



{

  byte bVar1;

  byte *pbVar2;

  int iVar3;

  undefined **ppuVar4;

  byte *pbVar5;

  int iVar6;

  bool bVar7;

  float10 fVar8;

  

  iVar6 = 0;

  if (param_2 < 1) {

    return;

  }

  ppuVar4 =(char ** )( &PTR_s_human_replace_energy_00482f40);

  do {

    pbVar2 =(unsigned char *)( *ppuVar4);

    pbVar5 = param_1;

    do {

      bVar1 = *pbVar2;

      bVar7 = bVar1 < *pbVar5;

      if (bVar1 != *pbVar5) {

LAB_0044573a:

        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);

        goto LAB_0044573f;

      }

      if (bVar1 == 0) break;

      bVar1 = pbVar2[1];

      bVar7 = bVar1 < pbVar5[1];

      if (bVar1 != pbVar5[1]) goto LAB_0044573a;

      pbVar2 = pbVar2 + 2;

      pbVar5 = pbVar5 + 2;

    } while (bVar1 != 0);

    iVar3 = 0;

LAB_0044573f:

    if (iVar3 == 0) {

      fVar8 = (float10)FUN_004457c0();

      (&DAT_0060f2d0)[(&DAT_00482f48)[iVar6 * 3]] =

           (float)(fVar8 * (float10)(float)(&DAT_00482f44)[iVar6 * 3]);

      if (param_2 + -1 <= iVar6) {

        return;

      }

      iVar3 = (param_2 + -1) - iVar6;

      ppuVar4 =(char ** )( &PTR_s_human_replace_energy_00482f40 + iVar6 * 3);

      do {

        iVar3 = iVar3 + -1;

        *ppuVar4 = ppuVar4[3];

        ppuVar4[1] = ppuVar4[4];

        ppuVar4[2] = ppuVar4[5];

        ppuVar4 = ppuVar4 + 3;

      } while (iVar3 != 0);

      return;

    }

    iVar6 = iVar6 + 1;

    ppuVar4 = ppuVar4 + 3;

    if (param_2 <= iVar6) {

      return;

    }

  } while( true );

}
