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
extern int DAT_0061b740;

// Forward declarations for callees
int FUN_004487d0(...);

// FUNCTION: STUNTGP_D3D 0x00448a70



void FUN_00448a70(void)

{
  FUN_004487d0(*(undefined4 *)(DAT_0061b740 + 0xe0),*(undefined4 *)(DAT_0061b740 + 0xe4),0x3f733333)
  ;
  return;
}
