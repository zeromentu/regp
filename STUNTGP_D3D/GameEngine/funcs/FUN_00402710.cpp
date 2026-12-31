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
extern int DAT_00498248;
extern int DAT_00576be0;

// Forward declarations for callees
void FUN_00402580(void);
int FUN_004026e0(void);

// FUNCTION: STUNTGP_D3D 0x00402710
void FUN_00402710(void)



{

  undefined4 *puVar1;

  

  puVar1 =(unsigned int *)((unsigned int *)( &DAT_00498248));

  do {

    *puVar1 = 0;

    puVar1 = puVar1 + 0x1d3;

  } while ((int)puVar1 < 0x499f78);

  switch(DAT_00576be0) {

  case 0:

    break;

  case 1:

  case 2:

    FUN_004026e0();

    break;

  case 3:

    FUN_004026e0();

    FUN_004026e0();

    break;

  case 4:

    FUN_004026e0();

    FUN_004026e0();

    FUN_004026e0();

    break;

  default:

    goto switchD_00402735_default;

  }

  FUN_004026e0();

switchD_00402735_default:

  FUN_00402580();

  return;

}
