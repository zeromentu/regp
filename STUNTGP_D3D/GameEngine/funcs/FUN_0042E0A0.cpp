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
extern int DAT_0048a5d8;
extern int DAT_00589dfc;
extern unsigned int DAT_00486538;
extern void * PTR_DAT_004945d8;

// Forward declarations for callees
void __fastcall FUN_00434590(byte *param_1);

// FUNCTION: STUNTGP_D3D 0x0042e0a0
void __fastcall FUN_0042e0a0(int param_1)



{

  undefined4 uVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  float10 extraout_ST0;

  undefined4 local_70;

  undefined2 local_6c;

  undefined2 local_6a;

  undefined4 local_68;

  undefined4 local_64;

  undefined4 local_60;

  undefined4 local_5c;

  undefined4 local_58;

  undefined4 local_54;

  undefined4 local_50;

  undefined4 local_4c;

  float local_48;

  float local_44;

  float local_40;

  undefined4 local_28;

  undefined4 local_24;

  undefined4 local_20;

  float local_8;

  

  local_8 = *(float *)(param_1 + 8) * 20.0;

  uVar1 = *(undefined4 *)(param_1 + 0x10);

  puVar3 = &DAT_00486538;

  puVar4 = &local_70;

  for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar4 = *puVar3;

    puVar3 = puVar3 + 1;

    puVar4 = puVar4 + 1;

  }

  local_28 = *(undefined4 *)(((char *)PTR_DAT_004945d8) + (-DAT_00589dfc & 0x1fffU) * 4);

  local_50 = *(undefined4 *)(param_1 + 0x18);

  local_24 = *(undefined4 *)(&DAT_0048a5d8 + (-DAT_00589dfc & 0x1fffU) * 4);

  local_54 = *(undefined4 *)(param_1 + 0x14);

  local_4c = *(undefined4 *)(param_1 + 0x1c);

  local_20 = 0;

  local_6c = 6;

  local_70 = 0x60;

  local_58 = uVar1;

  local_6a = __ftol(0);

  local_48 = (float)extraout_ST0;

  local_44 = (float)extraout_ST0;

  local_40 = (float)extraout_ST0;

  local_68 = *(undefined4 *)(param_1 + 0x60);

  local_64 = local_68;

  local_60 = local_68;

  local_5c = local_68;

  FUN_00434590(0);

  return;

}
