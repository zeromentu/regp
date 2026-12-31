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
void __fastcall FUN_00436e90(int *param_1);
int FUN_00436ea0(void);

// FUNCTION: STUNTGP_D3D 0x00436d60
void __fastcall FUN_00436d60(undefined4 *param_1,int *param_2,int *param_3,int *param_4)



{

  int iVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  undefined4 *puVar5;

  undefined4 local_f4 [24];

  int local_94;

  int local_74;

  int local_64;

  int local_44;

  int local_34;

  int local_24;

  undefined4 *local_8;

  

  puVar5 = local_f4;

  local_8 = param_1;

  for (iVar3 = 0x3b; iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar5 = *param_1;

    param_1 = param_1 + 1;

    puVar5 = puVar5 + 1;

  }

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436ea0();

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436e90(0);

  FUN_00436e90(0);

  iVar2 = (local_44 + local_34 * 4 + local_94) * 2;

  iVar4 = (local_74 + (6 - local_24) * 3 + local_64 * 2) * 2;

  *param_3 = iVar4;

  *param_2 = iVar2;

  iVar3 = local_34 * 6 + (local_44 + local_94) * 4;

  *param_4 = iVar3;

  iVar1 = local_8[1];

  if (iVar1 == 1) {

    *param_2 = iVar2 + 0xf;

    *param_3 = iVar4 + 0x28;

    *param_4 = iVar3 + 5;

  }

  else {

    if (iVar1 == 2) {

      *param_2 = iVar2 + 0x28;

      *param_4 = iVar3 + 10;

      *param_3 = iVar4 + 0x14;

      return;

    }

    if (iVar1 == 3) {

      *param_2 = iVar2 + 0x19;

      *param_4 = iVar3 + 0x1e;

      *param_3 = iVar4 + 0xf;

      return;

    }

  }

  return;

}
