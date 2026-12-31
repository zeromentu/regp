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
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;

// Forward declarations for callees
int FUN_00413290(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00408cb0
void FUN_00408cb0(float param_1)



{

  float fVar1;

  

  fVar1 = param_1 * 0.025 * param_1 * 0.025;

  if (5.0 < fVar1) {

    fVar1 = 5.0;

  }

  FUN_00413290(DAT_00498198 * fVar1,DAT_0049819c * fVar1,DAT_004981a0 * fVar1);

  return;

}
