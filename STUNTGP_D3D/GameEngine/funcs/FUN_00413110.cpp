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
extern int DAT_004d5b28;
extern int DAT_004d5bb0;
extern int _DAT_004d5bb0;
extern int _DAT_004d5bb4;

// Forward declarations for callees
int __fastcall FUN_0042f1f0(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00413110



void FUN_00413110(void)



{

  uint uVar1;

  uint uVar2;

  uint uVar3;

  

  _DAT_004d5bb0 = 0;

  uVar3 = 0;

  _DAT_004d5bb4 = 0;

  uVar2 = 0;

  do {

    uVar1 = FUN_0042f1f0(0);

    uVar1 = (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) % 6;

    uVar2 = uVar2 + 1;

    if (uVar2 < 9) {

LAB_00413160:

      if ((&DAT_004d5bb0)[uVar1] == '\0') goto LAB_0041316a;

    }

    else {

      if ((&DAT_004d5bb0)[uVar1] != '\0') {

        do {

          uVar1 = (uVar1 + 1) % 6;

        } while ((&DAT_004d5bb0)[uVar1] != '\0');

        goto LAB_00413160;

      }

LAB_0041316a:

      (&DAT_004d5bb0)[uVar1] = 1;

      (&DAT_004d5b28)[uVar3] = (char)uVar1 + '\x02';

      uVar3 = uVar3 + 1;

      uVar2 = 0;

    }

    if (5 < uVar3) {

      return;

    }

  } while( true );

}
