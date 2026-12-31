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
extern DWORD DAT_0061c390;

// FUNCTION: STUNTGP_D3D 0x0044e6c0
void FUN_0044e6c0(void)



{

  DAT_0061c390 = GetTickCount();

  return;

}
