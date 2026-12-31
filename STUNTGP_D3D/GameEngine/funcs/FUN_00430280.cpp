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
extern int DAT_00592028;

// FUNCTION: STUNTGP_D3D 0x00430280
void __fastcall FUN_00430280(byte *param_1,ushort *param_2,int param_3,int param_4)



{

  undefined1 *puVar1;

  byte bVar2;

  byte bVar3;

  byte bVar4;

  byte bVar5;

  ushort *local_8;

  

  puVar1 =(unsigned char *)( DAT_00592028);

  param_3 = param_3 * param_4;

  if (param_3 != 0) {

    local_8 = param_2;

    do {

      bVar3 = *param_1;

      bVar4 = param_1[1];

      bVar2 = param_1[2];

      if (((bVar3 < 8) && (bVar4 < 8)) && (bVar2 < 8)) {

        bVar2 = 8;

        bVar4 = 8;

        bVar3 = 8;

LAB_004302bc:

        bVar5 = 0xff;

      }

      else {

        if (((bVar3 != 0xff) || (bVar4 != 0)) || (bVar2 != 0xff)) goto LAB_004302bc;

        bVar3 = 0;

        bVar5 = 0;

        bVar2 = 0;

        *puVar1 = 1;

      }

      param_1 = param_1 + 3;

      *local_8 = (((ushort)(bVar5 & 0x80) << 1 | bVar3 & 0xfff8) << 5 | bVar4 & 0xfff8) << 2 |

                 (ushort)(bVar2 >> 3);

      local_8 = local_8 + 1;

      param_3 = param_3 + -1;

    } while (param_3 != 0);

  }

  return;

}
