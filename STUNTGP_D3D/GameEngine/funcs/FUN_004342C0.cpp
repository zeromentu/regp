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

// Forward declarations for callees
void FUN_00434030(void);
void FUN_00434090(void);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x004342c0
void FUN_004342c0(void)



{

  FUN_00434090();

  FUN_00434030();

  FUN_0044ee10(0);

  return;

}
