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
extern int DAT_0061c378;

// Forward declarations for callees
void FUN_004228e0(void);
void __fastcall FUN_00422930(undefined4 *param_1);
void FUN_00422a20(void);

// FUNCTION: STUNTGP_D3D 0x00422a60
void FUN_00422a60(void)



{

  if (DAT_0061c378 == 0) {

    return;

  }

  FUN_00422a20();

  FUN_004228e0();

  FUN_00422930(0);

  return;

}
