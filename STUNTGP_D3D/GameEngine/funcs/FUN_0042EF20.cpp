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
extern int DAT_0058d810;
extern int DAT_00624478;
extern int DAT_006244a4;

// FUNCTION: STUNTGP_D3D 0x0042ef20
void FUN_0042ef20(void)



{

  DAT_006244a4 = *(undefined4 *)(DAT_0058d810 + 0xe8);

  DAT_00624478 = *(int *)(DAT_0058d810 + 0x58) + 0x148 + DAT_0058d810;

  return;

}
