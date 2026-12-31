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
extern int DAT_00589604;
extern int DAT_0060d748;
extern int DAT_00612bec;

// Forward declarations for callees
int FUN_00445f70(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern void *PTR_s_TRACK1_00482b88;

// FUNCTION: STUNTGP_D3D 0x004452e0
void FUN_004452e0(void)



{

  if (DAT_00612bec == 1) {

    FUN_00445f70();

    FUN_0046280c((unsigned char *)(&DAT_00589604),(unsigned int)((&PTR_s_TRACK1_00482b88)[DAT_0060d748]), 0);

  }

  return;

}
