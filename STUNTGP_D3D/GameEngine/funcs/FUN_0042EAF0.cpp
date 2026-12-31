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
extern int DAT_00589e28;

// Forward declarations for callees
void FUN_0042ea00(void);

// FUNCTION: STUNTGP_D3D 0x0042eaf0
void FUN_0042eaf0(void)



{

  DAT_00589e28 = 1;

  FUN_0042ea00();

  return;

}
