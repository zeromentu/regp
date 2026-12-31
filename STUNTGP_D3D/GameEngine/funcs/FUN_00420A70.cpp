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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004980d4;
extern int DAT_004980d8;
extern int DAT_004980dc;
extern int DAT_0049815c;
extern int DAT_00498160;
extern int _DAT_00498154;
extern int _DAT_00498168;
extern int _DAT_0049816c;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00420a70



undefined4 FUN_00420a70(void)



{

  _DAT_00498168 =

       (DAT_004980d8 - ((int *)DAT_0049815c)[1]) * ((int *)DAT_00498160)[1] +

       (DAT_004980d4 - *(float *)DAT_0049815c) * *(float *)DAT_00498160 +

       (DAT_004980dc - ((int *)DAT_0049815c)[2]) * ((int *)DAT_00498160)[2];

  _DAT_0049816c =

       (DAT_004980c8 - ((int *)DAT_0049815c)[1]) * ((int *)DAT_00498160)[1] +

       (DAT_004980c4 - *(float *)DAT_0049815c) * *(float *)DAT_00498160 +

       (DAT_004980cc - ((int *)DAT_0049815c)[2]) * ((int *)DAT_00498160)[2];

  if ((_DAT_00498154 + 0.25 < ABS(_DAT_00498168)) && (_DAT_00498154 + 0.25 < ABS(_DAT_0049816c))) {

    return 0;

  }

  return 1;

}
