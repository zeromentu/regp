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
void FUN_0040c170(void);
void FUN_0040c1a0(void);

// FUNCTION: STUNTGP_D3D 0x0040c6c0
void FUN_0040c6c0(void)



{

  if (((*(int *)(DAT_004d5bb8 + 0xc78) == 0) || (*(char *)(DAT_004d5bb8 + 0x22ae) == '\0')) ||

     (*(char *)(DAT_004d5bb8 + 0x22a4) != '\0')) {

    return;

  }

  if (0.5 <= *(float *)(DAT_004d5bb8 + 0x1cf8)) {

    FUN_0040c170();

    return;

  }

  FUN_0040c1a0();

  return;

}
