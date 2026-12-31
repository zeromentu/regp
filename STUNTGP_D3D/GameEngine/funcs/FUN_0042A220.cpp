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
extern int DAT_0061c518;
extern int DAT_0061c51c;
extern int DAT_0061c524;
extern int DAT_0061c528;

// Forward declarations for callees
void __fastcall FUN_00429ea0(undefined4 *param_1,undefined4 *param_2,uint param_3);
void __fastcall FUN_0042a090(undefined4 *param_1,undefined4 *param_2,ushort *param_3);

// FUNCTION: STUNTGP_D3D 0x0042a220
void FUN_0042a220(void)



{

  FUN_00429ea0((unsigned int *)(DAT_0061c524 - DAT_0061c518 >> 3), 0, 0);

  FUN_0042a090((unsigned int *)(DAT_0061c528 - DAT_0061c51c >> 3), 0, 0);

  return;

}
