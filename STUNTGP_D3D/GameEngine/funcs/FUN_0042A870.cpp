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

// FUNCTION: STUNTGP_D3D 0x0042a870
void __fastcall FUN_0042a870(int param_1,int param_2)



{

  if (DAT_00576be0 != 0) {

    DAT_0062497c = 1;

    return;

  }

  if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 100)) {

    DAT_0062497c = 1;

    return;

  }

  if ((*(ushort *)(param_2 + 4) < 2) || (DAT_0062497c = 1, 5 < *(ushort *)(param_2 + 4))) {

    DAT_0062497c = 4;

  }

  return;

}
