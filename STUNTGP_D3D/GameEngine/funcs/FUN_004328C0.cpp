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
extern int DAT_00576bc4;
extern int DAT_00576bc8;
extern int DAT_00592054;
extern int DAT_00592058;
extern int DAT_005da1c4;
extern int DAT_005da1c8;

// Forward declarations for callees
void __fastcall FUN_00432190(undefined4 param_1);
void FUN_00432a90(void);
void FUN_00433ee0(void);
void FUN_00433f20(void);

// FUNCTION: STUNTGP_D3D 0x004328c0
void __fastcall FUN_004328c0(uint param_1)



{

  int iVar1;

  undefined4 local_14c;

  undefined4 local_148;

  undefined4 local_144;

  undefined4 local_140;

  uint local_13c;

  undefined4 local_138;

  float local_124;

  undefined4 local_120;

  undefined4 local_11c;

  undefined4 local_118;

  uint local_114;

  undefined4 local_110;

  float local_fc;

  float local_f8;

  undefined4 local_f4;

  undefined4 local_f0;

  uint local_ec;

  undefined4 local_e8;

  undefined4 local_d4;

  float local_d0;

  undefined4 local_cc;

  undefined4 local_c8;

  uint local_c4;

  undefined4 local_c0;

  uint local_c;

  float local_8;

  

  iVar1 = DAT_005da1c8;

  local_c = param_1;

  FUN_00433ee0();

  local_124 = (float)DAT_00576bc4;

  local_f8 = (float)DAT_00576bc8;

  local_13c = local_c >> 0x10 & 0xff | (param_1 | 0xffffff00) << 0x10 | param_1 & 0xff00;

  local_138 = 0xff000000;

  local_110 = 0xff000000;

  local_e8 = 0xff000000;

  local_c0 = 0xff000000;

  local_14c = 0;

  local_148 = 0;

  local_144 = 0;

  local_140 = 0x3f7fbe77;

  local_120 = 0;

  local_11c = 0;

  local_118 = 0x3f7fbe77;

  local_f4 = 0;

  local_f0 = 0x3f7fbe77;

  local_d4 = 0;

  local_cc = 0;

  local_c8 = 0x3f7fbe77;

  local_114 = local_13c;

  local_fc = local_124;

  local_ec = local_13c;

  local_d0 = local_f8;

  local_c4 = local_13c;

  local_8 = local_f8;

  FUN_00432190(0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x17,8);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1c,0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,0);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,6,0x2c4,&local_14c,4,0x14);

  FUN_00432a90();

  if ((DAT_00592054 == 1) || (DAT_00592058 == 1)) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1c,1);

  }

  if (iVar1 == 0) {

    FUN_00433f20();

  }

  return;

}
