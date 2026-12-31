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
extern int DAT_0048a5d8;
extern void * PTR_DAT_004945d8;

// Forward declarations for callees
int FUN_0044f0e0(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0044f870
void FUN_0044f870(void)



{

  uint uVar1;

  

  uVar1 = __ftol(0);

  FUN_0044f0e0(*(undefined4 *)(((char *)PTR_DAT_004945d8) + (uVar1 & 0x1fff) * 4),

               *(float *)(&DAT_0048a5d8 + (uVar1 & 0x1fff) * 4),0,0,

               -*(float *)(&DAT_0048a5d8 + (uVar1 & 0x1fff) * 4),

               *(undefined4 *)(((char *)PTR_DAT_004945d8) + (uVar1 & 0x1fff) * 4),0,0,0,0,0x3f800000,0,0,0,0,

               0x3f800000);

  return;

}
