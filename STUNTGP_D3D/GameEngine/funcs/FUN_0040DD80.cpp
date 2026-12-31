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
extern int DAT_00473a24;
extern int DAT_004d5b1c;
extern int _DAT_00473a28;
extern int _DAT_004d5b18;

// Forward declarations for callees
int FUN_0040dd30(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040dd80



void FUN_0040dd80(void)



{

  if (DAT_00612994 == 1) {

    return;

  }

  DAT_00612994 = 1;

  DAT_00473a24 = 0x2d0;

  _DAT_004d5b18 = 0;

  _DAT_00473a28 = 0xc0a00000;

  DAT_004d5b1c = 0;

  FUN_0040dd30();

  return;

}
