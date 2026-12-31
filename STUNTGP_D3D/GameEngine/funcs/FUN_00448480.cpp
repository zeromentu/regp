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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00485118;
extern uint DAT_00485258;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0061b740;
extern int _DAT_00576c40;
extern int _DAT_00576c44;
extern int _DAT_00576c48;
extern int _DAT_00576c4c;
extern int _DAT_00576c50;
extern int _DAT_00576c54;
extern int _DAT_00576c58;
extern int _DAT_00576c5c;
extern int _DAT_00576c60;
extern int _DAT_00576c64;
extern int _DAT_00576c78;
extern int _DAT_00576c7c;

// Forward declarations for callees
int FUN_00432e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00448480






void FUN_00448480(void)



{

  float fVar1;

  float fVar2;

  uint uVar3;

  uint uVar4;

  uint *puVar5;

  uint uVar6;

  

  uVar6 = 0;

  fVar1 = *(float *)(DAT_0061b740 + 0x50);

  fVar2 = *(float *)(DAT_0061b740 + 0x54);

  uVar3 = *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x725c);

  if (uVar3 != 0) {

    puVar5 = &DAT_00485258;

    do {

      uVar4 = *puVar5;

      DAT_00576c3c = (float)puVar5[-2] + fVar1 + 2.0;

      DAT_00576c38 = 10;

      _DAT_00576c44 = 0x3f7ae148;

      _DAT_00576c78 = 0x3fc00000;

      _DAT_00576c7c = 0x3fc00000;

      _DAT_00576c40 = (float)puVar5[-1] + fVar2 + 52.2;

      if (uVar6 < uVar3) {

        if (uVar4 < 8) {

          uVar4 = uVar4 + 1;

LAB_00448533:

          *puVar5 = uVar4;

        }

      }

      else if (uVar4 != 0) {

        uVar4 = uVar4 + 1 & 0xf;

        goto LAB_00448533;

      }

      _DAT_00576c54 = 0x44110000;

      _DAT_00576c5c = 0x441c0000;

      _DAT_00576c48 = 0x410ccccd;

      _DAT_00576c4c = 0x410ccccd;

      _DAT_00576c60 = 0xb;

      _DAT_00576c64 = 0x20;

      _DAT_00576c50 = (float)((char)(&DAT_00485118)[*puVar5 >> 1] + 0x7b) * 1024.0 * 0.00390625;

      _DAT_00576c58 = _DAT_00576c50 + 44.0;

      FUN_00432e00();

      uVar6 = uVar6 + 1;

      puVar5 = puVar5 + 3;

      uVar3 = *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x725c);

    } while (uVar6 < uVar3);

  }

  return;

}
