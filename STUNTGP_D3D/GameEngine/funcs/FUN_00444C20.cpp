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
extern int DAT_0060f2b4;

// Forward declarations for callees
int FUN_004058f0(void);
void FUN_0041de40(void);

// FUNCTION: STUNTGP_D3D 0x00444c20
void FUN_00444c20(void)



{

  FUN_004058f0();

  DAT_0060f2b4 = 2;

  FUN_0041de40();

  return;

}
