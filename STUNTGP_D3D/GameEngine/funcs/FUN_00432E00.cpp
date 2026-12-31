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
extern int DAT_0058d818;
extern int DAT_005da1c4;
extern int DAT_0061c5e4;
extern int DAT_006227d4;
extern int _DAT_00624990;
extern int _DAT_00624994;
extern uint DAT_0058d828;

// Forward declarations for callees
int FUN_004251a0(void);
void __fastcall FUN_00432190(undefined4 param_1);
int FUN_00432af0(void);
int FUN_00432c00(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00432e00



void __fastcall FUN_00432e00(undefined4 *param_1)



{

  uint *puVar1;

  uint *puVar2;

  int iVar3;

  byte *pbVar4;

  byte local_90 [40];

  int local_68;

  uint local_64;

  int local_60;

  

  pbVar4 = local_90;

  for (iVar3 = 0x23; iVar3 != 0; iVar3 = iVar3 + -1) {

    *(undefined4 *)pbVar4 = *param_1;

    param_1 = param_1 + 1;

    pbVar4 = pbVar4 + 4;

  }

  if (((local_90[0] & 0x40) == 0) && (iVar3 = FUN_004251a0(), iVar3 == 0)) {

    return;

  }

  if ((local_90[0] & 4) == 0) {

    FUN_00432c00();

  }

  else {

    FUN_00432af0();

  }

  FUN_00432190(0);

  if ((local_64 & 0x40) == 0) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,0xa0);

  }

  else {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x18,1);

  }

  if (DAT_0061c5e4 != local_68) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[local_68 * 7]);

    DAT_0061c5e4 = local_68;

  }

  puVar1 = &DAT_0058d828;

  do {

    puVar1[-4] = (uint)(((float)puVar1[-4] - 320.0) * _DAT_00624990 + DAT_00576b94);

    puVar1[-3] = (uint)(((float)puVar1[-3] - 240.0) * _DAT_00624994 + DAT_00576b98);

    if ((local_64 & 0x40) != 0) {

      *puVar1 = *puVar1 & 0xffffff | local_60 << 0x18;

    }

    puVar2 = puVar1 + 10;

    puVar1[1] = puVar1[1] | 0xff000000;

    puVar1 = puVar2;

  } while ((int)puVar2 < 0x58d8c8);

  (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,6,0x2c4,&DAT_0058d818,4,0x14);

  if ((local_64 & 0x40) != 0) {

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1b,0);

  }

  return;

}
