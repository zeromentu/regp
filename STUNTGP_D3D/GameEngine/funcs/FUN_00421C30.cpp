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
extern int DAT_004980e8;
extern int DAT_004980ec;
extern int DAT_004980f0;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;

// FUNCTION: STUNTGP_D3D 0x00421c30
void FUN_00421c30(float param_1)



{

  float fVar1;

  

  fVar1 = (2.0 - (1.0 - param_1)) *

          (DAT_00498198 * DAT_004980e8 + DAT_0049819c * DAT_004980ec + DAT_004981a0 * DAT_004980f0);

  DAT_004980e8 = DAT_004980e8 - DAT_00498198 * fVar1;

  DAT_004980ec = DAT_004980ec - DAT_0049819c * fVar1;

  DAT_004980f0 = DAT_004980f0 - fVar1 * DAT_004981a0;

  return;

}
