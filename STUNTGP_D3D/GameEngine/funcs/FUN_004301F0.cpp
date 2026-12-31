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

// FUNCTION: STUNTGP_D3D 0x004301f0
void __fastcall FUN_004301f0(byte *param_1,ushort *param_2,int param_3,int param_4)



{

  undefined1 *puVar1;

  byte bVar2;

  byte bVar3;

  byte bVar4;

  

  puVar1 =(unsigned char *)( DAT_00592028);

  param_3 = param_3 * param_4;

  if (param_3 != 0) {

    do {

      bVar4 = *param_1;

      bVar3 = param_1[1];

      bVar2 = param_1[2];

      if (((bVar4 < 8) && (bVar3 < 8)) && (bVar2 < 8)) {

        bVar2 = 8;

        bVar3 = 8;

        bVar4 = 8;

      }

      else if (((bVar4 == 0xff) && (bVar3 == 0)) && (bVar2 == 0xff)) {

        bVar4 = 0;

        bVar2 = 0;

        *puVar1 = 1;

      }

      param_1 = param_1 + 3;

      *param_2 = ((bVar4 & 0xfff8) << 5 | bVar3 & 0xfffc) << 3 | (ushort)(bVar2 >> 3);

      param_2 = param_2 + 1;

      param_3 = param_3 + -1;

    } while (param_3 != 0);

  }

  return;

}
