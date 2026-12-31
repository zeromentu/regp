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
extern int DAT_0062e0ac;
extern int DAT_0062e0b0;

// Forward declarations for callees
void FUN_0045fab0(void);

// FUNCTION: STUNTGP_D3D 0x004621d0
void FUN_004621d0(void)



{

  if (DAT_0062e0ac != 0) {

    FUN_0045fab0();

    if (DAT_0062e0b0 != (int)(0)) {

      (**(code **)(int)(*(float *)DAT_0062e0b0 + 8))(DAT_0062e0b0);

      DAT_0062e0b0 =(int)( (int *)0x0);

    }

  }

  return;

}
