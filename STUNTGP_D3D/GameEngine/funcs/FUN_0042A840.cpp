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
extern int DAT_00576be0;
extern int DAT_0062497c;

// FUNCTION: STUNTGP_D3D 0x0042a840
void __fastcall FUN_0042a840(int param_1)



{

  if (DAT_00576be0 == 0) {

    DAT_0062497c = (-(uint)(*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 100)) & 0xfffffffd) + 4;

    return;

  }

  DAT_0062497c = 1;

  return;

}
