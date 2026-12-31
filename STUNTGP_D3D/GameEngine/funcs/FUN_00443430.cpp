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
extern int DAT_0060d640;
extern int DAT_0060d668;
extern int DAT_0060d670;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00443430
void __fastcall FUN_00443430(int param_1)



{

  if ((DAT_0060d668 == 1) && (DAT_0060d670 != 1)) {

    if (*(uint *)(param_1 + 0x23c8) < *(uint *)(DAT_0060d640 + 0x1c)) {

      DAT_0060d670 = 1;

      FUN_00442cf0(param_1,0,0x5a);

    }

  }

  return;

}
