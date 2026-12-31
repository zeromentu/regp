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
extern int DAT_0049c5c0;
extern int DAT_004a1460;

// Forward declarations for callees
void __fastcall FUN_00419a60(int param_1,int param_2);
void __fastcall FUN_0041aac0(short *param_1);
uint * FUN_00443300(void);
int __fastcall FUN_00443360(int param_1);
void __fastcall FUN_00443430(int param_1);

// FUNCTION: STUNTGP_D3D 0x00443480
void FUN_00443480(void)



{

  uint uVar1;

  undefined4 *puVar2;

  int iVar3;

  short *psVar4;

  undefined4 *puVar5;

  

  if ((DAT_004a1460 != 0) && (*(float *)DAT_004a1460 == (int)(2))) {

    FUN_0041aac0(0);

    puVar2 = (undefined4 *)FUN_00443300();

    if (DAT_0049c5c0 < (uint)puVar2[3]) {

      psVar4 =(short *)( DAT_004a1460);

      puVar5 = (undefined4 *)puVar2[2];

      for (iVar3 = 0x6740; uVar1 = DAT_0049c5c0, iVar3 != 0; iVar3 = iVar3 + -1) {

        *puVar5 = *(undefined4 *)psVar4;

        psVar4 = psVar4 + 2;

        puVar5 = puVar5 + 1;

      }

      puVar2[3] = DAT_0049c5c0;

      *puVar2 = 1;

      *(uint *)(puVar2[2] + 0x1c) = uVar1;

      FUN_00419a60(0, 0);

      FUN_00443360(0);

      FUN_00443430(0);

    }

  }

  return;

}
