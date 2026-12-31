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
extern int DAT_0060d630;
extern int DAT_0060d66c;
extern int DAT_0060f000;

// FUNCTION: STUNTGP_D3D 0x00442fb0
bool FUN_00442fb0(void)



{

  if (DAT_0060d66c == 0) {

    return false;

  }

  return DAT_0060f000 < *(uint *)(DAT_0060d630 + 0x1c);

}
