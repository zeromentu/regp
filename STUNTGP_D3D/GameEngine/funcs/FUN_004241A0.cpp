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
extern int DAT_00572748;

// Forward declarations for callees
void __fastcall FUN_00423dd0(int param_1,undefined4 *param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x004241a0
void __fastcall FUN_004241a0(int param_1)



{

  if (*(int *)(&DAT_00572748 + param_1 * 0x5a4) != 0) {

    __ftol(0);

    __ftol(0);

    FUN_00423dd0(0, 0, 0);

  }

  return;

}
