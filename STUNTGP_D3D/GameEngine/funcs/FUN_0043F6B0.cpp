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
extern int DAT_005ff3f0;
extern int DAT_005ff454;
extern int DAT_005ff458;
extern int DAT_005ff460;
extern int DAT_005ff468;
extern int DAT_005ff46c;
extern int DAT_005ff470;
extern int DAT_005ff474;
extern int DAT_005ff478;
extern int DAT_005ff47c;
extern int DAT_005ff480;
extern int DAT_005ff484;
extern int DAT_005ff4a4;

// Forward declarations for callees
void FUN_00438190(void);
void __fastcall FUN_00438830(undefined4 param_1,int param_2);
int FUN_00438be0(int, int, int, int, int, int);
void FUN_00439380(void);
int FUN_00439450(int, int, int, int, int);
void FUN_004398a0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5);
void __fastcall FUN_0043d960(float *param_1,float *param_2,float *param_3,float param_4);
void FUN_0043feb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
void __fastcall FUN_0043ff40(float *param_1);
void __fastcall FUN_0043ff90(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043f6b0
void FUN_0043f6b0(void)



{

  undefined4 local_3c;

  undefined4 local_38;

  undefined4 local_34;

  undefined4 local_30;

  undefined4 local_2c;

  undefined4 local_28;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 local_18;

  undefined4 local_14;

  undefined4 local_10;

  float local_c;

  float local_8;

  

  local_c = DAT_005ff454;

  local_8 = DAT_005ff458;

  FUN_00438190();

  local_1c = 0;

  local_10 = 0x43f00000;

  local_2c = 0;

  local_3c = 0;

  local_18 = 0;

  local_14 = 0x44200000;

  local_20 = 0x43f00000;

  local_30 = 0x43f00000;

  local_28 = 0;

  local_24 = 0x44200000;

  local_38 = 0;

  local_34 = 0x44200000;

  if (DAT_005ff4a4 != 0) {

    FUN_0043ff90(0);

    DAT_005ff460 = 0;

    return;

  }

  switch(DAT_005ff46c) {

  case 1:

    FUN_00438830(0,0);

    break;

  case 2:

    local_2c = 0x42400000;

    local_28 = 0x42ac0000;

    local_24 = 0x44140000;

    local_20 = 0x43880000;

    goto LAB_0043fd2a;

  case 3:

    local_2c = 0x43340000;

    local_20 = 0x439b0000;

    local_3c = 0x43340000;

    local_28 = 0x42ac0000;

    local_24 = 0x44130000;

    local_30 = 0x439b0000;

    local_38 = 0x42ac0000;

    local_34 = 0x44130000;

    FUN_0043ff40(0);

    FUN_0043d960((float *)(&local_3c),(float *)(DAT_005ff468), 0, 0);

    FUN_00438830(local_1c,local_18);

    FUN_0043feb0(local_1c,local_18,local_14,local_10);

    FUN_004398a0(local_1c,local_18,local_14,local_10,0x40);

    FUN_00439450(0x43340000,0x43ab0000,0x44130000,0x43d30000,0x40);

    FUN_00439380();

    break;

  case 4:

    local_2c = 0x42200000;

    local_24 = 0x44160000;

    local_28 = 0x42c00000;

    local_20 = 0x43800000;

    local_3c = 0x42200000;

    local_34 = 0x44160000;

    local_38 = 0x42c00000;

    local_30 = 0x43800000;

    FUN_0043ff40(0);

    FUN_0043d960((float *)(&local_3c),(float *)(DAT_005ff468), 0, 0);

    FUN_00438830(local_1c,local_18);

    FUN_0043feb0(local_1c,local_18,local_14,local_10);

    FUN_004398a0(local_1c,local_18,local_14,local_10,0x40);

    FUN_00439450(0x42200000,0x43900000,0x43cc0000,0x43c00000,0x40);

    FUN_00439380();

    break;

  case 5:

    local_2c = 0x42440000;

    local_20 = 0x43a70000;

    local_3c = 0x42440000;

    local_28 = 0x42a40000;

    local_24 = 0x43c38000;

    local_30 = 0x43a70000;

    local_38 = 0x42a40000;

    local_34 = 0x43c38000;

    FUN_0043ff40(0);

    FUN_0043d960((float *)(&local_3c),(float *)(DAT_005ff468), 0, 0);

    FUN_00438830(local_1c,local_18);

    FUN_0043feb0(local_1c,local_18,local_14,local_10);

    FUN_004398a0(local_1c,local_18,local_14,local_10,0x40);

    FUN_00439450(0x43d38000,0x42a40000,0x4413c000,0x43a70000,0x40);

    FUN_00439380();

    break;

  case 6:

    local_2c = 0x42f00000;

    local_28 = 0x42b40000;

    local_24 = 0x44020000;

    local_20 = 0x43be0000;

LAB_0043fd2a:

    local_3c = local_2c;

    local_38 = local_28;

    local_30 = local_20;

    local_34 = local_24;

    FUN_0043ff40(0);

    FUN_0043d960((float *)(&local_3c),(float *)(DAT_005ff468), 0, 0);

    FUN_00438830(local_1c,local_18);

    FUN_0043feb0(local_1c,local_18,local_14,local_10);

    FUN_004398a0(local_1c,local_18,local_14,local_10,0x40);

    break;

  case 7:

    local_2c = 0x42440000;

    local_20 = 0x43a70000;

    local_3c = 0x42440000;

    local_28 = 0x42a40000;

    local_24 = 0x43c38000;

    local_30 = 0x43a70000;

    local_38 = 0x42a40000;

    local_34 = 0x43c38000;

    FUN_0043ff40(0);

    FUN_0043d960((float *)(&local_3c),(float *)(DAT_005ff468), 0, 0);

    FUN_00438830(local_1c,local_18);

    FUN_0043feb0(local_1c,local_18,local_14,local_10);

    FUN_004398a0(local_1c,local_18,local_14,local_10,0x40);

    FUN_00439450(0x43d38000,0x42a40000,0x4413c000,0x43700000,0x40);

    FUN_00439380();

    FUN_00439450(0x43d38000,0x43880000,0x4413c000,0x43a70000,0x40);

    FUN_00439380();

  }

  FUN_00439450(0,0,0x44200000,0x43f00000,0);

  FUN_00438190();

  if (DAT_005ff3f0 != 0) {

    if (*(int *)(DAT_005ff3f0 + 4) != 1) {

      FUN_00438be0(0x43a00000,0x41800000,1,0x3fa00000,0xffffffff,0x803);

    }

    if (DAT_005ff3f0 != 0) {

      (**(code **)(DAT_005ff3f0 + 0x10))(0);

    }

  }

  return;

}
