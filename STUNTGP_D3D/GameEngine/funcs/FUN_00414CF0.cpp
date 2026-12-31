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
extern char * PTR_DAT_004722d0;
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
int FUN_0041f2f0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00414cf0
void FUN_00414cf0(void)



{

  float local_8;

  

  if ((0x13 < DAT_0061297c) &&

     (((DAT_004d5bb8 != *(int *)(PTR_DAT_004722d0 + 0xac) || (9 < *(uint *)(PTR_DAT_004722d0 + 4)))

      && (local_8 = *(float *)(DAT_004d5bb8 + 0x1cf0) - 66.666664, 0.0 <= local_8)))) {

    local_8 = local_8 * 0.024;

    if (1.0 < local_8) {

      local_8 = 1.0;

    }

    FUN_0041f2f0(*(undefined4 *)(DAT_004d5bb8 + 0x391c),*(undefined4 *)(DAT_004d5bb8 + 0x3920),

                 local_8,local_8);

    return;

  }

  return;

}
