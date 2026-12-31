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
extern int DAT_00589e14;
extern int DAT_00589e18;
extern int DAT_00589e1c;
extern int DAT_00589e20;
extern unsigned int DAT_00589e2c;


// FUNCTION: STUNTGP_D3D 0x0042e8d0
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2)



{

  size_t _Size;

  uint uVar1;

  void *pvVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  

  puVar4 = &DAT_00589e2c;

  uVar1 = 0;

  do {

    if (puVar4[1] == 0) {

      _Size = param_1 + 0x24;

      pvVar2 =(void *)( malloc(0));

      puVar3 = (undefined4 *)((int)pvVar2 + 0x20U & 0xffffffe0);

      *puVar4 =(unsigned int)( puVar3);

      puVar4[1] =(unsigned int)( pvVar2);

      puVar4[2] = _Size;

      puVar4[3] = param_1;

      puVar4[4] = param_2;

      puVar4[5] = DAT_00589e20;

      DAT_00589e20 = DAT_00589e20 + 1;

      if (param_2 == 1) {

        DAT_00589e18 = DAT_00589e18 + _Size;

      }

      else {

        DAT_00589e14 = DAT_00589e14 + _Size;

      }

      if (DAT_00589e1c < (uint)(DAT_00589e14 + DAT_00589e18)) {

        DAT_00589e1c = DAT_00589e14 + DAT_00589e18;

      }

      puVar4 = puVar3;

      for (uVar1 = param_1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {

        *puVar4 = 0;

        puVar4 = puVar4 + 1;

      }

      for (param_1 = param_1 & 3; param_1 != 0; param_1 = param_1 - 1) {

        *(undefined1 *)puVar4 = 0;

        puVar4 = (undefined4 *)((int)puVar4 + 1);

      }

      return puVar3;

    }

    puVar4 = puVar4 + 6;

    uVar1 = uVar1 + 1;

  } while (uVar1 < 0x180);

  return (undefined4 *)0x0;

}
