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
extern int DAT_00592074;
extern int DAT_005d91b4;
extern int _DAT_006244f0;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042fa40



void FUN_0042fa40(void)



{

  _DAT_006244f0 = 0;

  if ((1 < *(ushort *)(DAT_005d91b4 + 0x160)) && (1 < *(ushort *)(DAT_005d91b4 + 0x162))) {

    _DAT_006244f0 = 1;

    DAT_00592074 = 1;

  }

  return;

}
