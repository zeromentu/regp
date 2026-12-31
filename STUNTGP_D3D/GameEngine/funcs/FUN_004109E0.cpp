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
extern int DAT_004d5b24;

// Forward declarations for callees
int FUN_00424120(void);
int FUN_00424210(void);

// FUNCTION: STUNTGP_D3D 0x004109e0
void FUN_004109e0(void)



{

  *(undefined4 *)(DAT_004d5b24 + 0x18) = 0;

  FUN_00424210();

  *(undefined4 *)(DAT_004d5b24 + 0xc) = 0;

  FUN_00424120();

  return;

}
