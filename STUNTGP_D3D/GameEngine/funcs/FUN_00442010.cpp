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
extern int DAT_00612bf8;

// Forward declarations for callees
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_Version___s____s_004826b0[];
extern char s_Nov_21_2000_004826a4[];
extern char s_16_26_50_00482698[];

// FUNCTION: STUNTGP_D3D 0x00442010
void FUN_00442010(void)



{

  FUN_0046280c((unsigned char *)(&DAT_00612bf8),(unsigned int)(s_Version___s____s_004826b0),(unsigned char)(s_Nov_21_2000_004826a4))

  ;

  return;

}
