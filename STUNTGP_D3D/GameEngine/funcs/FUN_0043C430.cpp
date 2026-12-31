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
extern int DAT_005e167c;
extern int DAT_005e16e4;
extern int DAT_005e1760;
extern int DAT_005e1d08;
extern int DAT_005e2590;
extern int DAT_005e3470;

// Forward declarations for callees
int FUN_0043c4e0(int, int);

// FUNCTION: STUNTGP_D3D 0x0043c430
undefined4 FUN_0043c430(void)



{

  int iVar1;

  

  iVar1 = FUN_0043c4e0((int)(&DAT_005e167c),0x2114);

  if (iVar1 == 0) {

    FUN_0043c4e0((int)(&DAT_005e16e4),0x7c);

    FUN_0043c4e0((int)(&DAT_005e1760),0x5a8);

    FUN_0043c4e0((int)(&DAT_005e1d08),0x888);

    FUN_0043c4e0((int)(&DAT_005e2590),0xee0);

    FUN_0043c4e0((int)(&DAT_005e3470),800);

    return 1;

  }

  return 0;

}
