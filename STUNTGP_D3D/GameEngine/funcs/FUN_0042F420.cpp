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
int FUN_0042f420(int, int, int, int, int, int);
int FUN_0042fe40(void);


// FUNCTION: STUNTGP_D3D 0x0042f420
undefined4

FUN_0042f420(undefined4 *param_1,char *param_2,char *param_3,undefined4 *param_4,undefined4 *param_5

            ,int param_6)



{

  undefined4 *puVar1;

  int iVar2;

  undefined4 *puVar3;

  

  puVar1 = (undefined4 *)(param_6 + 0x2274 + *(uint *)(param_6 + 0x2270) * 0x478);

  if (5 < *(uint *)(param_6 + 0x2270)) {

    return 0;

  }

  *puVar1 = *param_1;

  puVar1[1] = param_1[1];

  puVar1[2] = param_1[2];

  puVar1[3] = param_1[3];

  strncpy(0, 0, 0);

  strncpy(0, 0, 0);

  if (param_4[2] == 0) {

    puVar1[0x18] = 0;

    puVar3 = puVar1 + 0x1a;

    iVar2 = 0x3f;

  }

  else {

    puVar1[0x18] = 1;

    iVar2 = 0x3f;

    param_5 = param_4;

    puVar3 = puVar1 + 0x1a;

  }

  for (; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = *param_5;

    param_5 = param_5 + 1;

    puVar3 = puVar3 + 1;

  }

  puVar1[0x5a] = puVar1[0x3b] & 1;

  if ((puVar1[0x35] & 0x40000) == 0) {

    puVar1[0x19] = 1;

  }

  else {

    puVar1[0x19] = 2;

  }

  puVar1[0xdd] = 0;

  (**(code **)(**(int **)(param_6 + 0x2264) + 0x28))

            (*(int **)(param_6 + 0x2264),puVar1,FUN_0042fe40,puVar1);

  if (puVar1[0xdd] == 0) {

    puVar1[0x19] = 0;

  }

  *(int *)(param_6 + 0x2270) = *(int *)(param_6 + 0x2270) + 1;

  return 1;

}
