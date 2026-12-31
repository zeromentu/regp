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
extern int DAT_00477640;
extern int DAT_00477648;
extern int DAT_0047764c;
extern int DAT_00576558;
extern int DAT_00576b78;

// FUNCTION: STUNTGP_D3D 0x00423d30
bool __fastcall FUN_00423d30(undefined4 *param_1,undefined4 *param_2,int param_3)



{

  int *piVar1;

  undefined4 uVar2;

  int iVar3;

  undefined4 *puVar4;

  

  puVar4 = param_1 + param_3 * 0x1e + 2;

  for (iVar3 = 6; uVar2 = DAT_0047764c, iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar4 = *param_2;

    param_2 = param_2 + 1;

    puVar4 = puVar4 + 1;

  }

  param_1[param_3 * 0x1e + 0x14] = 0xffffffff;

  param_1[param_3 * 0x1e + 0x17] = 0xffffffff;

  param_1[param_3 * 0x1e + 0x19] = DAT_00477648;

  param_1[param_3 * 0x1e + 0x1e] =(unsigned int)( param_1 + param_3 * 0x1e + 2);

  param_1[param_3 * 0x1e + 0x12] = 0x34;

  piVar1 = (int *)*param_1;

  param_1[param_3 * 0x1e + 0x16] = uVar2;

  iVar3 = *piVar1;

  param_1[param_3 * 0x1e + 0x13] = 0x12;

  param_1[param_3 * 0x1e + 0x15] = 0;

  param_1[param_3 * 0x1e + 0x18] = 0;

  param_1[param_3 * 0x1e + 0x1a] =(unsigned int)( &DAT_00477640);

  param_1[param_3 * 0x1e + 0x1b] =(unsigned int)( &DAT_00576b78);

  param_1[param_3 * 0x1e + 0x1c] = 0;

  param_1[param_3 * 0x1e + 0x1d] = 0x18;

  iVar3 = (**(code **)(iVar3 + 0x48))

                    (piVar1,&DAT_00576558 + param_3 * 0x10,param_1 + param_3 * 0x1e + 0x12,

                     param_1 + param_3 * 0x1e + 1,0);

  return iVar3 == 0;

}
