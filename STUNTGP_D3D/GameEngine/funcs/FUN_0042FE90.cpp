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
extern int DAT_005bca68;
extern int DAT_005d91c8;
extern char DAT_005bca04;

// FUNCTION: STUNTGP_D3D 0x0042fe90
void __fastcall FUN_0042fe90(int param_1,int param_2)



{

  uint uVar1;

  int iVar2;

  undefined *puVar3;

  undefined *puVar4;

  uint local_8;

  

  puVar4 = (undefined *)0x0;

  iVar2 = param_1 * 0x3d44 + param_2 * 0x478;

  if (*(int *)(&DAT_005bca68 + param_1 * 0x3d44 + param_2 * 0x478) != 0) {

    DAT_005d91c8 =(int)( (undefined *)0x0);

    local_8 = 0;

    if (*(int *)(&DAT_005bca04 + iVar2 + 0x374) != 0) {

      puVar3 = &DAT_005bca04 + iVar2 + 0x378;

      do {

        uVar1 = *(uint *)(puVar3 + 0xc);

        if ((0xf < uVar1) &&

           (((puVar4 == (undefined *)0x0 || (*(uint *)(puVar4 + 0xc) < uVar1)) ||

            ((uVar1 == *(uint *)(puVar4 + 0xc) &&

             (*(uint *)(puVar3 + 0x10) < *(uint *)(puVar4 + 0x10))))))) {

          puVar4 = puVar3;

          DAT_005d91c8 =(int)( puVar3);

        }

        local_8 = local_8 + 1;

        puVar3 = puVar3 + 0x20;

      } while (local_8 < *(uint *)(&DAT_005bca04 + iVar2 + 0x374));

    }

  }

  return;

}
