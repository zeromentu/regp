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
int FUN_004282a0(void);
int FUN_00428460(int);
void FUN_0046291a(void);
int FUN_00462ecf(int);

// FUNCTION: STUNTGP_D3D 0x00428520
void __fastcall FUN_00428520(int param_1,float *param_2,float param_3)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  uint uVar5;

  float *pfVar6;

  float local_2c [4];

  float local_1c;

  float local_18;

  float local_14;

  float *local_c;

  int local_8;

  

  local_c = param_2;

  local_8 = param_1;

  if (*(int *)(param_1 + 0xc) == 1) {

    FUN_00428460(param_3);

    return;

  }

  FUN_00462ecf((double)(param_3 + 3.0));

  uVar4 = __ftol(0);

  FUN_0046291a();

  iVar2 = *(int *)(param_1 + 4);

  local_1c = 0.0;

  local_18 = 0.0;

  local_14 = 0.0;

  pfVar6 = local_2c;

  FUN_004282a0();

  param_3 = 5.60519e-45;

  uVar3 = *(uint *)(local_8 + 8);

  do {

    uVar5 = uVar4;

    if (uVar3 <= uVar4) {

      if (*(int *)(local_8 + 0x10) == 2) {

        uVar5 = uVar4 % uVar3;

      }

      else {

        uVar5 = uVar3 - 1;

      }

    }

    iVar1 = uVar5 * 0x10 + iVar2;

    local_1c = *pfVar6 * *(float *)(uVar5 * 0x10 + iVar2) + local_1c;

    local_18 = *(float *)(iVar1 + 4) * *pfVar6 + local_18;

    local_14 = *(float *)(iVar1 + 8) * *pfVar6 + local_14;

    if (uVar4 != 0) {

      uVar4 = uVar4 - 1;

    }

    pfVar6 = pfVar6 + -4;

    param_3 = (float)((int)param_3 + -1);

  } while (param_3 != 0.0);

  *local_c = local_1c;

  local_c[1] = local_18;

  local_c[2] = local_14;

  return;

}
