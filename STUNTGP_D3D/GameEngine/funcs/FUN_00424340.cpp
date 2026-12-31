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
extern int DAT_0057661c;
extern int DAT_0062d580;

// FUNCTION: STUNTGP_D3D 0x00424340
void __fastcall FUN_00424340(int param_1,undefined4 param_2)



{

  if ((&DAT_0062d580)[param_1 * 0x77] != 0) {

    switch(param_2) {

    case 1:

      (&DAT_0057661c)[param_1 * 0x22] = 3;

      return;

    case 2:

      (&DAT_0057661c)[param_1 * 0x22] = 2;

      return;

    case 3:

      (&DAT_0057661c)[param_1 * 0x22] = 6;

      return;

    case 4:

      (&DAT_0057661c)[param_1 * 0x22] = 5;

      return;

    case 5:

      (&DAT_0057661c)[param_1 * 0x22] = 1;

    }

  }

  return;

}
