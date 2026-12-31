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
extern int DAT_00576b94;
extern int DAT_00576b98;
extern int DAT_0057b318;
extern int DAT_005da1c4;
extern int _DAT_0057b418;
extern int _DAT_00624990;
extern int _DAT_00624994;

// Forward declarations for callees
int FUN_004323f0(int, int, int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004323f0



float10 __fastcall

FUN_004323f0(int param_1,byte param_2,float param_3,float param_4,undefined4 param_5,uint param_6,

            float param_7,byte param_8)



{

  int iVar1;

  float fVar2;

  float *pfVar3;

  int iVar4;

  float local_ac;

  float local_a8;

  undefined4 local_a4;

  undefined4 local_a0;

  uint local_9c;

  undefined4 local_98;

  undefined4 local_94;

  undefined4 local_90;

  float local_84;

  float local_80;

  undefined4 local_7c;

  undefined4 local_78;

  uint local_74;

  undefined4 local_70;

  undefined4 local_6c;

  undefined4 local_68;

  float local_5c;

  float local_58;

  undefined4 local_54;

  undefined4 local_50;

  uint local_4c;

  undefined4 local_48;

  undefined4 local_44;

  undefined4 local_40;

  float local_34;

  float local_30;

  undefined4 local_2c;

  undefined4 local_28;

  uint local_24;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 local_18;

  uint local_c;

  float fStack_8;

  

  iVar1 = param_1 + 0x20 + (uint)*(byte *)((int)&DAT_0057b318 + (uint)param_2) * 0x2c;

  local_ac = param_3;

  local_c = *(uint *)(iVar1 + 0xc);

  local_a8 = param_4;

  local_a4 = param_5;

  fStack_8 = (float)*(uint *)(iVar1 + 0xc) * param_7;

  local_a0 = param_5;

  local_94 = *(undefined4 *)(iVar1 + 0x1c);

  local_90 = *(undefined4 *)(iVar1 + 0x20);

  local_80 = param_4;

  local_84 = (float)*(uint *)(param_1 + 0x28 +

                             (uint)*(byte *)((int)&DAT_0057b318 + (uint)param_2) * 0x2c) * param_7 +

             param_3;

  local_9c = param_6 | 0xff000000;

  local_98 = 0;

  local_7c = param_5;

  local_78 = param_5;

  local_6c = *(undefined4 *)(iVar1 + 0x24);

  local_5c = local_84;

  local_58 = fStack_8 + param_4;

  local_68 = *(undefined4 *)(iVar1 + 0x20);

  local_74 = local_9c;

  local_70 = 0;

  local_54 = param_5;

  local_50 = param_5;

  local_44 = *(undefined4 *)(iVar1 + 0x24);

  local_30 = local_58;

  local_40 = *(undefined4 *)(iVar1 + 0x28);

  local_34 = param_3;

  local_4c = local_9c;

  local_48 = 0;

  local_2c = param_5;

  local_28 = param_5;

  local_1c = *(undefined4 *)(iVar1 + 0x1c);

  local_18 = *(undefined4 *)(iVar1 + 0x28);

  local_24 = local_9c;

  local_20 = 0;

  iVar4 = 4;

  pfVar3 = &local_ac;

  do {

    iVar4 = iVar4 + -1;

    *pfVar3 = (*pfVar3 - 320.0) * _DAT_00624990 + DAT_00576b94;

    pfVar3[1] = (pfVar3[1] - 240.0) * _DAT_00624994 + DAT_00576b98;

    pfVar3 = pfVar3 + 10;

  } while (iVar4 != 0);

  if ((param_8 & 2) != 0) {

    fVar2 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x14) * fStack_8;

    local_ac = local_ac + fVar2;

    local_84 = local_84 + fVar2;

    local_5c = local_5c - fVar2;

    local_34 = local_34 - fVar2;

  }

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,6,0x2c4,&local_ac,4,0x14);

  if (((_DAT_0057b418 == 0.0) || ((char)param_2 < '0')) || ('9' < (char)param_2)) {

    return (float10)*(uint *)(iVar1 + 8) * (float10)param_7 + (float10)1.0;

  }

  return (float10)_DAT_0057b418 * (float10)param_7 + (float10)1.0;

}
