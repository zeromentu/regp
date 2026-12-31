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
extern int DAT_00498248;
extern int DAT_004982f4;

// Forward declarations for callees
void FUN_00404310(void);

// FUNCTION: STUNTGP_D3D 0x004026e0
void __fastcall FUN_004026e0(int param_1,undefined4 param_2)



{

  (&DAT_004982f4)[param_1 * 0x1d3] = param_2;

  (&DAT_00498248)[param_1 * 0x1d3] = 1;

  FUN_00404310();

  return;

}
