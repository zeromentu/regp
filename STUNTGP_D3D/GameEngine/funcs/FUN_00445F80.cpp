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
extern int DAT_004835e0;
extern int DAT_00612944;

// Forward declarations for callees
void __fastcall FUN_00445d70(int param_1);

// FUNCTION: STUNTGP_D3D 0x00445f80
void FUN_00445f80(void)



{

  if (DAT_004835e0 == DAT_00612944) {

    return;

  }

  FUN_00445d70(0);

  return;

}
