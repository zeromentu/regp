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
extern int DAT_004d5cb8;
extern int DAT_00570ac0;
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x0041a370
void FUN_0041a370(void)



{

  *(float *)(DAT_004d5bb8 + 0x1cfc) =

       (float)(int)((uint)*(ushort *)(DAT_00570ac4 + 0x20) - (uint)*(ushort *)(DAT_004d5cb8 + 0x20))

       * *(float *)(DAT_00570ac0 + 8) + (float)*(ushort *)(DAT_004d5cb8 + 0x20);

  return;

}
