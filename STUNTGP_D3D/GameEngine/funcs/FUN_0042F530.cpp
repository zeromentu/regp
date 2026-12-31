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
extern int DAT_0046ecb0;
extern int DAT_0046efd0;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
undefined4 FUN_0042f3c0(undefined4 *param_1,int param_2);
int FUN_0042f420(void);
void FUN_0044e4a0(void);


// FUNCTION: STUNTGP_D3D 0x0042f530
undefined4 FUN_0042f530(uint *param_1,char *param_2,char *param_3,int *param_4)



{

  uint *puVar1;

  uint *puVar2;

  uint uVar3;

  uint uVar4;

  int iVar5;

  uint *puVar6;

  uint *puVar7;

  int *local_10;

  int *local_c;

  int *local_8;

  

  puVar2 = (uint *)(param_4 + *param_4 * 0xf51 + 2);

  iVar5 = DirectDrawCreate((struct _GUID *)(param_1),(struct IDirectDraw **)(&local_10),0);

  if (iVar5 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar5 = (**(code **)*local_10)(local_10,&DAT_0046ecb0,&local_8);

  if (iVar5 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  if (param_1 != (uint *)0x0) {

    uVar3 = param_1[1];

    puVar2[0xc0] = *param_1;

    uVar4 = param_1[2];

    puVar2[0xc1] = uVar3;

    uVar3 = param_1[3];

    puVar2[0xc2] = uVar4;

    puVar2[0xc3] = uVar3;

  }

  strncpy(0, 0, 0);

  strncpy(0, 0, 0);

  puVar1 = puVar2 + 2;

  puVar6 = puVar1;

  for (iVar5 = 0x5f; iVar5 != 0; iVar5 = iVar5 + -1) {

    *puVar6 = 0;

    puVar6 = puVar6 + 1;

  }

  puVar6 = puVar2 + 0x61;

  puVar7 = puVar6;

  for (iVar5 = 0x5f; iVar5 != 0; iVar5 = iVar5 + -1) {

    *puVar7 = 0;

    puVar7 = puVar7 + 1;

  }

  *puVar1 = 0x17c;

  *puVar6 = 0x17c;

  (**(code **)(*local_8 + 0x2c))(local_8,puVar1,puVar6);

  puVar2[0xd8] = 0;

  (**(code **)(*local_8 + 0x20))(local_8,1,0,puVar2,FUN_0042f3c0);

  *puVar2 = (uint)(param_1 == (uint *)0x0);

  iVar5 = (**(code **)*local_8)(local_8,&DAT_0046efd0,&local_c);

  if (iVar5 == 0) {

    puVar2[1] = 1;

    puVar2[0x899] = (uint)local_c;

    puVar2[0x89c] = 0;

    (**(code **)(*local_c + 0xc))(local_c,FUN_0042f420,puVar2);

  }

  else {

    puVar2[1] = 0;

  }

  *param_4 = *param_4 + 1;

  (**(code **)(*local_8 + 8))(local_8);

  (**(code **)(*local_10 + 8))(local_10);

  return 1;

}
