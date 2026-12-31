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
extern int DAT_00612be8;
extern int DAT_0062f5d8;
extern int DAT_00632cf8;
extern int DAT_00636418;
extern int DAT_00636448;
extern void * PTR_DAT_004955e0;
extern void * PTR_DAT_004955e4;

// Forward declarations for callees
int FUN_0042b6e0(void);
int FUN_0042b7f0(int);
int FUN_00434030(void);

// FUNCTION: STUNTGP_D3D 0x0042b740
void FUN_0042b740(void)



{

  PTR_DAT_004955e4 = (undefined *)&DAT_00632cf8;

  PTR_DAT_004955e0 = (undefined *)&DAT_0062f5d8;

  DAT_00632cf8 = 0;

  DAT_0062f5d8 = 0;

  if (DAT_00612be8 != 2) {

    if (DAT_00636448 != 0) {

      FUN_0042b7f0(0);

    }

    FUN_0042b6e0();

    FUN_00434030();

    if (DAT_00636418 != 0) {

      FUN_0042b7f0(0);

    }

  }

  return;

}
