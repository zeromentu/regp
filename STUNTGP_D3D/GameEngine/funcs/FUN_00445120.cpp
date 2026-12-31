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
extern int DAT_0060d768;
extern int DAT_0060dfec;
extern int DAT_0060eff4;
extern int DAT_0060eff8;

// FUNCTION: STUNTGP_D3D 0x00445120
void FUN_00445120(void)



{

  DAT_0060eff8 = 100;

  DAT_0060dfec = 2;

  DAT_0060eff4 = DAT_0060d768;

  if (DAT_0060d768 < 0x4b0) {

    DAT_0060eff4 = 0x1518;

  }

  return;

}
