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
extern int DAT_004980d4;
extern int DAT_004980d8;
extern int DAT_004980dc;
extern int DAT_0049823c;
extern int DAT_00624480;

// FUNCTION: STUNTGP_D3D 0x00420f00
void __fastcall FUN_00420f00(float *param_1)



{

  ushort uVar1;

  uint uVar2;

  

  if (DAT_0049823c == 0) {

    while( true ) {

      uVar2 = (uint)(*param_1 <= DAT_004980d4);

      if (DAT_004980d8 <= param_1[1]) {

        uVar2 = uVar2 | 4;

      }

      if (DAT_004980dc <= param_1[2]) {

        uVar2 = uVar2 | 2;

      }

      uVar1 = *(ushort *)((int)param_1 + uVar2 * 2 + 0x10);

      if (uVar1 == 0) break;

      param_1 = (float *)((uint)uVar1 * 0x30 + *(int *)(DAT_00624480 + 0x1c));

    }

    DAT_0049823c = (uint)*(ushort *)((int)param_1 + uVar2 * 2 + 0x20);

  }

  return;

}
