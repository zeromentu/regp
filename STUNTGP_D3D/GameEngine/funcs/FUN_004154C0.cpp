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
extern int DAT_004d5bb8;
extern unsigned int DAT_00486538;
extern void * PTR_DAT_004945d8;

// Forward declarations for callees
void FUN_00413b60(void);
void __fastcall FUN_00415190(undefined4 param_1,float *param_2,float *param_3);
void __fastcall FUN_00434590(byte *param_1);

// FUNCTION: STUNTGP_D3D 0x004154c0
void FUN_004154c0(void)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  float10 extraout_ST0;

  undefined4 local_6c;

  undefined2 local_68;

  undefined2 local_66;

  undefined1 local_54 [16];

  float local_44;

  float local_40;

  float local_3c;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x28a0) != 0) {

    puVar4 = &DAT_00486538;

    puVar5 = &local_6c;

    for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {

      *puVar5 = *puVar4;

      puVar4 = puVar4 + 1;

      puVar5 = puVar5 + 1;

    }

    local_68 = 6;

    local_6c = 0x60;

    if (*(int *)(DAT_004d5bb8 + 0x28bc) != 0) {

      *(uint *)(DAT_004d5bb8 + 0x28b4) = *(int *)(DAT_004d5bb8 + 0x28b4) + 0x20U & 0x1fff;

      uVar3 = *(int *)(iVar1 + 0x28b8) + 2U & 0x1fff;

      *(uint *)(iVar1 + 0x28b8) = uVar3;

      uVar3 = -uVar3 & 0x1fff;

      local_66 = __ftol(0);

      local_24 = *(undefined4 *)(((char *)PTR_DAT_004945d8) + uVar3 * 4);

      local_1c = 0;

      local_20 = *(undefined4 *)(&DAT_0048a5d8 + uVar3 * 4);

      local_44 = (float)extraout_ST0;

      local_40 = (float)extraout_ST0;

      local_3c = (float)extraout_ST0;

      FUN_00413b60();

      FUN_00415190((unsigned int)(local_54), 0, 0);

      FUN_00434590(0);

      if (*(int *)(DAT_004d5bb8 + 0x2ad8) != 0) {

        FUN_00415190((unsigned int)(local_54), 0, 0);

        FUN_00434590(0);

      }

    }

  }

  return;

}
