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

// Forward declarations for callees
int FUN_0043b210(void);
void __fastcall FUN_0043b270(undefined4 *param_1,undefined1 *param_2,undefined4 param_3);
void __fastcall FUN_0043b2a0(int *param_1,undefined1 param_2);
void FUN_0043b300(uint param_1);
int __fastcall FUN_0043b4f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4);
undefined4 __fastcall FUN_0043b5f0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043b640
int __fastcall FUN_0043b640(undefined4 *param_1,int param_2,undefined4 *param_3)



{

  char cVar1;

  byte bVar2;

  short sVar3;

  char cVar4;

  short sVar5;

  short sVar6;

  int iVar7;

  int iVar8;

  int iVar9;

  int iVar10;

  int iVar11;

  undefined4 *puVar12;

  int *piVar13;

  int *piVar14;

  int local_68 [3];

  short local_5c;

  short sStack_5a;

  short local_58;

  short sStack_56;

  short local_54;

  short local_52;

  short local_50;

  short local_4e;

  char local_4c;

  char local_4b;

  char local_4a;

  char local_49;

  short local_48;

  char cStack_46;

  char cStack_45;

  byte local_44;

  char local_43;

  char local_42;

  char local_41;

  char local_40;

  char local_3f;

  char local_3e;

  char local_3d;

  int local_3c [4];

  int local_2c;

  int local_24;

  int local_20;

  int local_1c;

  int local_18;

  int local_14;

  int local_10;

  int local_c;

  int local_8;

  

  local_10 = 0;

  local_c = 0;

  local_24 = 0;

  local_20 = 0;

  local_1c = 0;

  local_18 = 0;

  if (0xab < param_2) {

    puVar12 = param_3;

    for (iVar11 = 0x2b; iVar11 != 0; iVar11 = iVar11 + -1) {

      *param_1 = *puVar12;

      puVar12 = puVar12 + 1;

      param_1 = param_1 + 1;

    }

    FUN_0043b270((unsigned int *)(param_2 + -0xac), 0, 0);

    piVar13 =(int *)( param_3 + 0x20);

    piVar14 = local_68;

    for (iVar11 = 0xb; iVar11 != 0; iVar11 = iVar11 + -1) {

      *piVar14 = *piVar13;

      piVar13 = piVar13 + 1;

      piVar14 = piVar14 + 1;

    }

    if ((local_44 & 1) != 0) {

      return local_3c[0];

    }

    param_3 = param_3 + 0x2d;

    iVar11 = 0;

    while (local_3c[0] <= local_2c + -0x80) {

      iVar7 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      iVar10 = local_10;

      local_14 = iVar11 + iVar7;

      iVar8 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      local_10 = iVar10 + iVar8;

      iVar9 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      local_c = local_c + iVar9;

      local_68[0] = local_68[0] + iVar11 + iVar7;

      local_68[1] = local_68[1] + iVar10 + iVar8;

      local_68[2] = local_68[2] + local_c;

      FUN_0043b210();

      FUN_0043b210();

      FUN_0043b210();

      sVar5 = FUN_0043b210();

      local_8 = sVar5 - local_18;

      iVar11 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      iVar11 = local_24 + iVar11;

      local_24 = iVar11;

      iVar10 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      iVar10 = local_20 + iVar10;

      local_20 = iVar10;

      iVar7 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      local_1c = local_1c + iVar7;

      iVar7 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      sVar5 = local_54;

      local_5c = local_5c + (short)iVar11;

      local_18 = local_18 + iVar7;

      local_58 = local_58 + (short)local_1c;

      sStack_56 = sStack_56 + (short)local_18;

      sStack_5a = sStack_5a + (short)iVar10;

      sVar6 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      sVar3 = local_52;

      local_54 = sVar5 + sVar6 * 8;

      sVar6 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      sVar5 = local_50;

      local_52 = sVar3 + sVar6 * 8;

      sVar6 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      sVar3 = local_4e;

      local_50 = sVar5 + sVar6 * 8;

      sVar5 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar1 = local_4c;

      local_4e = sVar3 + sVar5 * 8;

      local_4c = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar4 = local_4b;

      local_4c = cVar1 + local_4c;

      local_4b = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar1 = local_4a;

      local_4b = cVar4 + local_4b;

      local_4a = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar4 = local_49;

      local_4a = cVar1 + local_4a;

      local_49 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar1 = local_42;

      local_49 = cVar4 + local_49;

      local_42 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar4 = local_41;

      local_42 = cVar1 + local_42;

      local_41 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar1 = local_40;

      local_41 = cVar4 + local_41;

      local_40 = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar4 = local_3f;

      local_40 = cVar1 + local_40;

      local_3f = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar1 = local_3e;

      local_3f = cVar4 + local_3f;

      local_3e = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      cVar4 = local_3d;

      local_3e = cVar1 + local_3e;

      local_3d = FUN_0043b4f0((unsigned int)(local_3c),1, 0, 0);

      local_3d = cVar4 + local_3d;

      sVar5 = FUN_0043b4f0((unsigned int)(local_3c),0, 0, 0);

      cVar1 = cStack_46;

      local_48 = local_48 + sVar5;

      cStack_46 = FUN_0043b5f0(0);

      cVar4 = cStack_45;

      cStack_46 = cVar1 + cStack_46;

      cStack_45 = FUN_0043b5f0(0);

      cStack_45 = cVar4 + cStack_45;

      cVar1 = *(char *)((int)param_3 + 0x1d);

      if (local_43 == cVar1) {

        FUN_0043b300(1);

      }

      else {

        FUN_0043b300(1);

        FUN_0043b2a0(0, 0);

        local_43 = cVar1;

      }

      bVar2 = *(byte *)(param_3 + 7);

      if (local_44 == bVar2) {

        FUN_0043b300(1);

      }

      else {

        FUN_0043b300(1);

        FUN_0043b2a0(0, 0);

        local_44 = bVar2;

      }

      param_3 = param_3 + 0xb;

      if ((local_44 & 1) != 0) {

        return local_3c[0];

      }

      iVar11 = local_14;

    }

  }

  return 0;

}
