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
extern int DAT_00589e10;
extern int DAT_00589e20;
extern int DAT_00589e24;

// Forward declarations for callees
void FUN_0042ea00(void);

// FUNCTION: STUNTGP_D3D 0x0042ea80
void FUN_0042ea80(void)



{

  FUN_0042ea00();

  DAT_00589e10 = 1;

  DAT_00589e20 = 0;

  DAT_00589e24 = 0;

  return;

}
