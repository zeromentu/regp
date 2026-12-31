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
extern int DAT_0060df98;
extern int DAT_0060eff0;
extern int DAT_0060f01c;
extern int DAT_0060f2c8;
extern int DAT_00612990;
extern int DAT_0061299c;

// FUNCTION: STUNTGP_D3D 0x00445310
void FUN_00445310(void)



{

  DAT_00612990 = 0xe10;

  DAT_0061299c = 1;

  DAT_0060f2c8 = 4;

  DAT_0060f01c = 10;

  DAT_0060eff0 = 1;

  DAT_0060df98 = 2;

  return;

}
