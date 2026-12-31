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
extern int DAT_00576550;
extern int DAT_00576b78;

// FUNCTION: STUNTGP_D3D 0x00423f40
void __fastcall FUN_00423f40(undefined4 *param_1,int param_2,undefined1 param_3)



{

  undefined4 *puVar1;

  int *piVar2;

  undefined4 in_stack_00000014;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  local_14 = 10000;

  puVar1 = param_1 + param_2 * 0x1e + 0x12;

  local_10 = 0;

  local_c = 0;

  puVar1[2] = in_stack_00000014;

  puVar1[4] = DAT_0047764c;

  puVar1[7] = DAT_00477648;

  *puVar1 = 0x34;

  puVar1[0xc] =(unsigned int)( &local_14);

  piVar2 = (int *)*param_1;

  puVar1[1] = 0x12;

  puVar1[3] = 0;

  puVar1[5] = 0xffffffff;

  puVar1[6] = 0;

  puVar1[8] =(unsigned int)( &DAT_00477640);

  puVar1[9] =(unsigned int)( &DAT_00576b78);

  puVar1[10] = 0;

  puVar1[0xb] = 0x10;

  local_8 = 100000;

  (**(code **)(*piVar2 + 0x48))(piVar2,&param_3,puVar1,param_1 + param_2 * 0x1e + 1,0);

  piVar2 = *(int **)(param_2 * 0x78 + 4 + DAT_00576550);

  if (piVar2 != (int *)0x0) {

    (**(code **)(*piVar2 + 0x1c))(piVar2,1,0);

  }

  return;

}
