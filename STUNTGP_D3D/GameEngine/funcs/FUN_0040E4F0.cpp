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

// Forward declarations for callees
void FUN_0040c1a0(void);

// FUNCTION: STUNTGP_D3D 0x0040e4f0
void FUN_0040e4f0(void)



{

  if ((2 < *(uint *)(DAT_004d5bb8 + 0x1f10)) &&

     ((*(float *)(DAT_004d5bb8 + 0x2114) *

       *(float *)(DAT_004d5bb8 + 0xc7c + *(uint *)(DAT_004d5bb8 + 0x1f10) * 4) *

       *(float *)(DAT_004d5bb8 + 0xc7c) * 3600.0) / (*(float *)(DAT_004d5bb8 + 0xcb8) * 6.2831855) <

      *(float *)(DAT_004d5bb8 + 0x464) * 0.9 - 2500.0)) {

    FUN_0040c1a0();

    return;

  }

  return;

}
