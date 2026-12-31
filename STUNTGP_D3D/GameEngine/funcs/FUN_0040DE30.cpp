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
extern BOOL DAT_00612994;
extern int DAT_0060f2c0;
extern int DAT_00612968;
extern int DAT_00612990;
extern int DAT_0061299c;

// Forward declarations for callees
void FUN_0040ddd0(void);
void FUN_00441e20(void);

// FUNCTION: STUNTGP_D3D 0x0040de30
void FUN_0040de30(void)



{

  if (DAT_0061299c == 1) {

    DAT_0060f2c0 = 1;

    FUN_0040ddd0();

    DAT_00612990 = DAT_00612990 + -1;

    if ((DAT_00612990 == 0) || (DAT_00612968 == 1)) {

      DAT_00612994 = 0;

      DAT_0061299c = 0;

      DAT_00612990 = 0;

      FUN_00441e20();

      return;

    }

  }

  return;

}
