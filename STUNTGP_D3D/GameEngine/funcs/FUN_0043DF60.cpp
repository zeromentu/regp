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
extern int DAT_005ff488;
extern int DAT_005ff48c;
extern int DAT_005ff490;
extern int DAT_005ff494;
extern int DAT_005ff498;
extern int DAT_005ff49c;

// FUNCTION: STUNTGP_D3D 0x0043df60
void FUN_0043df60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

                 undefined4 param_5,undefined4 param_6)



{

  DAT_005ff488 = param_1;

  DAT_005ff48c = param_2;

  DAT_005ff490 = param_3;

  DAT_005ff494 = param_4;

  DAT_005ff498 = param_5;

  DAT_005ff49c = param_6;

  return;

}
