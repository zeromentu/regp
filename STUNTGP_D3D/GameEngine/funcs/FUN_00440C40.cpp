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
extern char DAT_0047f314;
extern int DAT_0047b1a0;
extern int DAT_005e37b8;
extern int DAT_005e37dc;
extern int DAT_005e38dc;
extern int DAT_00606864;
extern int DAT_00605cc8;
extern unsigned int DAT_00606860;

// Forward declarations for callees
int FUN_0043c5c0(void);
int FUN_0043c680(int);
int FUN_004409c0(int, int);
int FUN_00441060(int);
int FUN_00441170(int, int);

extern void *PTR_s_feText_Version_00479ac0;
extern void *PTR_s_feText_Copyright_00479ac8;

// FUNCTION: STUNTGP_D3D 0x00440c40
int __fastcall FUN_00440c40(int param_1)



{

  undefined *puVar1;

  undefined4 *puVar2;

  int iVar3;

  int *piVar4;

  undefined **ppuVar5;

  int iVar6;

  int iVar7;

  char *pcVar8;

  char *pcVar9;

  bool bVar10;

  undefined4 uVar11;

  undefined4 uVar12;

  char local_154 [320];

  int local_14;

  int local_10;

  int local_c;

  undefined4 local_8;

  

  local_10 = 0;

  iVar7 = 0;

  local_8 = 0;

  local_c = 0;

  if (0 < DAT_005e38dc) {

    piVar4 = &DAT_005e37dc;

    while (*piVar4 != param_1) {

      local_10 = local_10 + 1;

      piVar4 = piVar4 + 9;

      if (DAT_005e38dc <= local_10) {

        return -1;

      }

    }

    if (-1 < local_10) {

      if (PTR_s_feText_Version_00479ac0 != (void *)((int)(0))) {

        ppuVar5 =(char ** )( &PTR_s_feText_Version_00479ac0);

        iVar6 = 0;

        do {

          puVar1 = ppuVar5[1];

          *(undefined **)((int)&DAT_00606860 + iVar6) = *ppuVar5;

          *(undefined **)((int)&DAT_00606864 + iVar6) = puVar1;

          piVar4 = (int *)((int)&PTR_s_feText_Copyright_00479ac8 + iVar6);

          ppuVar5 = (undefined **)((int)&PTR_s_feText_Copyright_00479ac8 + iVar6);

          iVar6 = iVar6 + 8;

        } while (*piVar4 != 0);

      }

      DAT_0047b1a0 = 0x6000;

      puVar2 =(unsigned int *)( &DAT_00605cc8);

      for (iVar6 = 0x2dc; iVar6 != 0; iVar6 = iVar6 + -1) {

        *puVar2 = 0;

        puVar2 = puVar2 + 1;

      }

      if (DAT_00606860 != 0) {

        puVar2 = &DAT_00606860;

        do {

          piVar4 =(int *)( puVar2 + 2);

          puVar2 = puVar2 + 2;

          iVar7 = iVar7 + 1;

        } while (*piVar4 != 0);

        local_c = iVar7;

      }

      local_14 = param_1;

      FUN_0043c5c0();

      FUN_0043c5c0();

      iVar6 = FUN_0043c680((int)(&local_8));

      iVar7 = local_10;

      do {

        local_10 = iVar7;

        if (iVar6 == 0) {

          iVar7 = 0x1a0;

          do {

            uVar12 = 0xe;

            uVar11 = 0x3fa00000;

            FUN_00441170(0x3fa00000,0xe);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x1b5);

          iVar7 = 0x1d1;

          do {

            uVar12 = 0xe;

            uVar11 = 0x3fa00000;

            FUN_00441170(0x3fa00000,0xe);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x1ea);

          iVar7 = 0x20c;

          do {

            uVar12 = 4;

            uVar11 = 0x3fc00000;

            FUN_00441170(0x3fc00000,4);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x22f);

          iVar7 = 0x231;

          do {

            uVar12 = 4;

            uVar11 = 0x3fc00000;

            FUN_00441170(0x3fc00000,4);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x246);

          iVar7 = 0x11f;

          do {

            uVar12 = 10;

            uVar11 = 0x3fc00000;

            FUN_00441170(0x3fc00000,10);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x182);

          iVar7 = 0x1f2;

          do {

            uVar12 = 10;

            uVar11 = 0x3fc00000;

            FUN_00441170(0x3fc00000,10);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x1f8);

          iVar7 = 0x96;

          do {

            uVar12 = 10;

            uVar11 = 0x3fa00000;

            FUN_00441170(0x3fa00000,10);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x9a);

          iVar7 = 0x260;

          do {

            uVar12 = 10;

            uVar11 = 0x3fa00000;

            FUN_00441170(0x3fa00000,10);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x26d);

          iVar7 = 0x276;

          do {

            uVar12 = 10;

            uVar11 = 0x3fa00000;

            FUN_00441170(0x3fa00000,10);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x27c);

          iVar7 = 0x26f;

          do {

            uVar12 = 10;

            uVar11 = 0x3fa00000;

            FUN_00441170(0x3fa00000,10);

            FUN_004409c0(uVar11,uVar12);

            iVar7 = iVar7 + 1;

          } while (iVar7 < 0x274);

          uVar12 = 6;

          uVar11 = 0x3fc00000;

          FUN_00441170(0x3fc00000,6);

          FUN_004409c0(uVar11,uVar12);

          uVar12 = 6;

          uVar11 = 0x3fc00000;

          FUN_00441170(0x3fc00000,6);

          FUN_004409c0(uVar11,uVar12);

          uVar12 = 5;

          uVar11 = 0x3fc00000;

          FUN_00441170(0x3fc00000,5);

          FUN_004409c0(uVar11,uVar12);

          uVar12 = 5;

          uVar11 = 0x3fc00000;

          FUN_00441170(0x3fc00000,5);

          FUN_004409c0(uVar11,uVar12);

          uVar12 = 5;

          uVar11 = 0x3fc00000;

          FUN_00441170(0x3fc00000,5);

          FUN_004409c0(uVar11,uVar12);

          uVar12 = 5;

          uVar11 = 0x3fc00000;

          FUN_00441170(0x3fc00000,5);

          FUN_004409c0(uVar11,uVar12);

          uVar12 = 5;

          uVar11 = 0x3fa00000;

          FUN_00441170(0x3fa00000,5);

          FUN_004409c0(uVar11,uVar12);

          DAT_005e37b8 = local_14;

          return local_10;

        }

        iVar6 = -1;

        if (iVar7 != -1) {

          do {

            iVar3 = FUN_0043c680((int)(&local_8));

            if (iVar3 == 0) break;

            iVar6 = iVar6 + 1;

          } while (iVar6 != iVar7);

        }

        FUN_0043c5c0();

        iVar7 = 3;

        bVar10 = true;

        pcVar8 = local_154;

        pcVar9 = &DAT_0047f314;

        do {

          if (iVar7 == 0) break;

          iVar7 = iVar7 + -1;

          bVar10 = *pcVar8 == *pcVar9;

          pcVar8 = pcVar8 + 1;

          pcVar9 = pcVar9 + 1;

        } while (bVar10);

        if (bVar10) {

          local_154[0] = '\0';

        }

        local_c = FUN_00441060(local_c);

        iVar6 = FUN_0043c680((int)(&local_8));

        iVar7 = local_10;

      } while( true );

    }

  }

  return -1;

}
