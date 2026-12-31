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
extern int DAT_0061298c;

// Forward declarations for callees
int FUN_004291f0(int, int, int, int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_FPS___d_004826c4[];

// FUNCTION: STUNTGP_D3D 0x00442440
void FUN_00442440(void)



{

  undefined1 local_14 [16];

  

  FUN_0046280c(local_14,(unsigned int)(s_FPS___d_004826c4),DAT_0061298c);

  FUN_004291f0(0x43a00000,0x43e00000,0x3f800000,0xffffffff,0x3f800000,0);

  return;

}
