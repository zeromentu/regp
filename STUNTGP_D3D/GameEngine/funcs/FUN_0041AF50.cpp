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
int FUN_0041ab70(void);

// FUNCTION: STUNTGP_D3D 0x0041af50
void FUN_0041af50(void)



{

  if ((*(short **)(DAT_004d5bb8 + 0x7268) == (short *)0x0) ||

     (**(short **)(DAT_004d5bb8 + 0x7268) != 1)) {

    return;

  }

  FUN_0041ab70();

  return;

}
