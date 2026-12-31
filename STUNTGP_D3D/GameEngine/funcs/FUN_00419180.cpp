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
extern int DAT_004d5bb8;
extern int DAT_0060f050;
extern int DAT_006127fc;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_0047468c[];

// FUNCTION: STUNTGP_D3D 0x00419180
void FUN_00419180(void)



{

  undefined1 local_44 [64];

  

  FUN_0046280c(local_44,(unsigned int)(s__s__s_0047468c),(unsigned char)(&DAT_0060f050 + ((DAT_004d5bb8 + -0x49a1f8) / 0x7724) * 100)

               );

  FUN_00442cf0(DAT_004d5bb8,1,0);

  return;

}
