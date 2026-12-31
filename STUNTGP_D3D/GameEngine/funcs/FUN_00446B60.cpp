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
extern int DAT_0060f020;
extern int _DAT_004851c4;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00446b60



void FUN_00446b60(void)



{

  switch(DAT_0060f020) {

  case 1:

    _DAT_004851c4 = 0x33;

    return;

  case 2:

    _DAT_004851c4 = 0x34;

    return;

  case 3:

    _DAT_004851c4 = 0x35;

    return;

  case 4:

    _DAT_004851c4 = 0x36;

  }

  return;

}
