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
extern int DAT_004d5bb8;
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x0041a9b0
void FUN_0041a9b0(void)



{

  if ((*(byte *)(DAT_00570ac4 + 0x24) & 0x10) == 0) {

    *(undefined1 *)(DAT_004d5bb8 + 0x22b3) = 0;

    return;

  }

  *(undefined1 *)(DAT_004d5bb8 + 0x22b3) = 1;

  return;

}
