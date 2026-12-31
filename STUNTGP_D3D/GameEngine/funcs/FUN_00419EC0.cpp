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

// Forward declarations for callees
void FUN_00412470(void);
void FUN_00419b80(void);
void FUN_00419e30(void);
void FUN_00419e90(void);

// FUNCTION: STUNTGP_D3D 0x00419ec0
void FUN_00419ec0(void)



{

  FUN_00419b80();

  FUN_00419e30();

  FUN_00419e90();

  FUN_00412470();

  return;

}
