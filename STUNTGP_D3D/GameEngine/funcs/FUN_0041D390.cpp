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
extern float _DAT_0060f010;

// Forward declarations for callees
int FUN_00428840(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041d390



void FUN_0041d390(void)



{

  float10 fVar1;

  

  fVar1 = (float10)FUN_00428840();

  _DAT_0060f010 = (float)fVar1;

  return;

}
