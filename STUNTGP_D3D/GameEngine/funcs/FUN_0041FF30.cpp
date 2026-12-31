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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int _DAT_00498128;
extern int _DAT_0049812c;
extern int _DAT_00498130;
extern int _DAT_004981c8;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041ff30



undefined4 __fastcall FUN_0041ff30(float *param_1)



{

  float fVar1;

  

  fVar1 = _DAT_00498128 * (*param_1 - DAT_004980c4) +

          _DAT_0049812c * (param_1[1] - DAT_004980c8) + _DAT_00498130 * (param_1[2] - DAT_004980cc);

  if ((-0.01 <= fVar1) && (fVar1 < _DAT_004981c8)) {

    _DAT_004981c8 = fVar1;

    return 1;

  }

  return 0;

}
