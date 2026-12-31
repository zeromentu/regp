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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern int DAT_004982f4;
extern undefined *PTR_DAT_004722d0;

// Forward declarations for callees
int FUN_00428f70(...);
int FUN_004291f0(...);

// FUNCTION: STUNTGP_D3D 0x00449ce0



void FUN_00449ce0(void)

{
  uint uVar1;
  
  if ((*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x76ec) == 1) &&
     (*(int *)(DAT_004982f4 + 0x76a4) == 0)) {
    uVar1 = *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x76ac);
    FUN_00428f70();
    FUN_004291f0(0x43a00000,0x43700000,0x3f733333,(-(uint)(0x1e < uVar1) & 0xff404100) - 0x100,
                 0x40000000,0);
    FUN_00428f70();
  }
  return;
}
