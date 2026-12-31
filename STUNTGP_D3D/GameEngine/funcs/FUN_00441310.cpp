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
extern int _DAT_005df51c;

// Forward declarations for callees
void __fastcall FUN_00430d40(int param_1,int param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00441310



void FUN_00441310(void)



{

  FUN_00430d40(0, 0);

  _DAT_005df51c = _DAT_005df51c + 1;

  return;

}
