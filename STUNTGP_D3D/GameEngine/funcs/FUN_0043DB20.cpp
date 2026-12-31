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
extern int DAT_005f5390;
extern int DAT_005f596c;
extern int DAT_005f5f48;
extern int DAT_005f6524;
extern int DAT_005f6b00;
extern int DAT_005f70dc;
extern int DAT_005f76b8;
extern int DAT_005f7a3c;
extern int DAT_005f8018;
extern int DAT_005f85f4;
extern int DAT_005f8bd0;

// FUNCTION: STUNTGP_D3D 0x0043db20
undefined * __fastcall FUN_0043db20(undefined4 param_1,int param_2)



{

  switch(param_1) {

  case 3:

    return (char *)(&DAT_005f6b00 + param_2 * 300);

  case 4:

    return (char *)(&DAT_005f596c + param_2 * 300);

  case 5:

    return (char *)(&DAT_005f5390 + param_2 * 300);

  case 6:

    return (char *)(&DAT_005f70dc + param_2 * 300);

  case 7:

    return (char *)(&DAT_005f85f4 + param_2 * 300);

  case 8:

    return (char *)(&DAT_005f6524 + param_2 * 300);

  case 9:

    return (char *)(&DAT_005f7a3c + param_2 * 300);

  case 10:

    return (char *)(&DAT_005f8bd0 + param_2 * 300);

  case 0xb:

    return (char *)(&DAT_005f8018 + param_2 * 300);

  case 0xc:

    return (char *)(&DAT_005f5f48 + param_2 * 300);

  case 0xd:

    return (char *)(&DAT_005f76b8 + param_2 * 300);

  default:

    return (undefined *)0x0;

  }

}
