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
undefined4 __fastcall FUN_0043b370(int param_1);
void __fastcall FUN_0043b380(undefined4 *param_1,undefined4 param_2,undefined4 param_3);
undefined1 __fastcall FUN_0043b3b0(int param_1);
int FUN_0043b470(int);
int __fastcall FUN_0043bb00(byte param_1,int param_2);
int FUN_0043bb90(void);

// FUNCTION: STUNTGP_D3D 0x0043bbb0
int __fastcall FUN_0043bbb0(undefined4 *param_1,undefined4 *param_2)



{

  char cVar1;

  short sVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  int *piVar7;

  int *piVar8;

  undefined4 *puVar9;

  int local_90 [10];

  undefined1 local_68 [3];

  undefined1 local_65 [5];

  int local_60;

  int local_5c;

  int local_58;

  int local_54;

  int local_50;

  int local_4c;

  int local_48;

  int local_44 [3];

  short local_38;

  short local_36;

  short local_34;

  short local_32;

  short local_30;

  short local_2e;

  short local_2c;

  short local_2a;

  char local_28;

  char local_27;

  char local_26;

  char local_25;

  short local_24;

  char local_22;

  char local_21;

  byte local_20;

  undefined1 local_1f;

  char local_1e;

  char local_1d;

  char local_1c;

  char local_1b;

  char local_1a;

  char local_19;

  int *local_18;

  

  iVar6 = 0;

  puVar9 = param_1;

  for (iVar4 = 0x2b; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar9 = *param_2;

    param_2 = param_2 + 1;

    puVar9 = puVar9 + 1;

  }

  local_60 = 0;

  local_5c = 0;

  local_58 = 0;

  local_54 = 0;

  local_50 = 0;

  local_4c = 0;

  local_18 =(int *)( param_1);

  FUN_0043b380(0, 0, 0);

  iVar4 = 1;

  local_48 = 1;

  piVar7 = local_18 + 0x20;

  piVar8 = local_44;

  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {

    *piVar8 = *piVar7;

    piVar7 = piVar7 + 1;

    piVar8 = piVar8 + 1;

  }

  if ((local_20 & 1) == 0) {

    local_18 = local_18 + 0x2b;

    do {

      iVar4 = FUN_0043bb00(0, 0);

      iVar6 = iVar6 + iVar4;

      iVar4 = FUN_0043bb00(1, 0);

      iVar4 = local_60 + iVar4;

      local_60 = iVar4;

      iVar5 = FUN_0043bb00(0, 0);

      local_5c = local_5c + iVar5;

      local_44[2] = local_44[2] + local_5c;

      local_44[0] = local_44[0] + iVar6;

      local_44[1] = local_44[1] + iVar4;

      iVar4 = FUN_0043bb00(0, 0);

      iVar4 = local_58 + iVar4;

      local_58 = iVar4;

      iVar5 = FUN_0043bb00(0, 0);

      iVar5 = local_54 + iVar5;

      local_54 = iVar5;

      iVar3 = FUN_0043bb00(0, 0);

      local_50 = local_50 + iVar3;

      iVar3 = FUN_0043bb00(0, 0);

      local_38 = local_38 + (short)iVar4;

      local_36 = local_36 + (short)iVar5;

      local_4c = local_4c + iVar3;

      local_32 = local_32 + (short)local_4c;

      local_34 = local_34 + (short)local_50;

      sVar2 = FUN_0043bb00(1, 0);

      local_30 = local_30 + sVar2 * 8;

      sVar2 = FUN_0043bb00(1, 0);

      local_2e = local_2e + sVar2 * 8;

      sVar2 = FUN_0043bb00(1, 0);

      local_2c = local_2c + sVar2 * 8;

      sVar2 = FUN_0043bb00(1, 0);

      local_2a = local_2a + sVar2 * 8;

      cVar1 = FUN_0043bb00(1, 0);

      local_28 = local_28 + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_27 = local_27 + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_26 = local_26 + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_25 = local_25 + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_1e = local_1e + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_1d = local_1d + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_1c = local_1c + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_1b = local_1b + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_1a = local_1a + cVar1;

      cVar1 = FUN_0043bb00(1, 0);

      local_19 = local_19 + cVar1;

      sVar2 = FUN_0043bb00(0, 0);

      local_24 = local_24 + sVar2;

      cVar1 = FUN_0043bb90();

      local_22 = local_22 + cVar1;

      cVar1 = FUN_0043bb90();

      local_21 = local_21 + cVar1;

      iVar4 = FUN_0043b3b0(0);

      if (iVar4 != 0) {

        local_1f = FUN_0043b370(0);

      }

      iVar4 = FUN_0043b3b0(0);

      if (iVar4 != 0) {

        local_20 = FUN_0043b370(0);

      }

      piVar7 = local_44;

      piVar8 = local_90;

      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {

        *piVar8 = *piVar7;

        piVar7 = piVar7 + 1;

        piVar8 = piVar8 + 1;

      }

      FUN_0043b470((int)(local_68));

      FUN_0043b470((int)(local_65));

      piVar7 = local_18;

      local_18 = local_18 + 0xb;

      iVar4 = local_48 + 1;

      piVar8 = local_90;

      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {

        *piVar7 = *piVar8;

        piVar8 = piVar8 + 1;

        piVar7 = piVar7 + 1;

      }

      local_48 = iVar4;

    } while ((local_20 & 1) == 0);

  }

  return iVar4 * 0x2c + 0x80;

}
