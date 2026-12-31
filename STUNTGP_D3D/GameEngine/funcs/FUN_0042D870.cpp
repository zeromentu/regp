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
extern char * PTR_DAT_004722d0;
extern int DAT_00576be0;
extern int _DAT_00477b80;
extern int _DAT_00477b84;
extern int _DAT_00589e00;

// Forward declarations for callees
void FUN_004320c0(float param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042d870



void FUN_0042d870(void)



{

  float fVar1;

  

  if ((*(int *)(PTR_DAT_004722d0 + 0x1e8) == 1) || (DAT_00576be0 != 0)) {

    _DAT_00477b84 = 1.0;

    _DAT_00477b80 = 1.0;

    FUN_004320c0(0x3f800000);

    return;

  }

  if (0.2 < ABS(_DAT_00477b80 - _DAT_00477b84)) {

    if (_DAT_00477b80 - _DAT_00477b84 <= 0.0) {

      fVar1 = -0.05;

    }

    else {

      fVar1 = 0.5;

    }

    _DAT_00477b84 = _DAT_00477b84 + fVar1;

  }

  if (_DAT_00477b84 <= 3.0) {

    _DAT_00589e00 = _DAT_00589e00 - 0.05;

    if (_DAT_00589e00 < 0.0) {

      _DAT_00589e00 = 0.0;

    }

  }

  else {

    _DAT_00589e00 = _DAT_00589e00 + 0.0075;

    if (1.0 < _DAT_00589e00) {

      _DAT_00589e00 = 1.0;

    }

  }

  FUN_004320c0(_DAT_00477b84 - _DAT_00589e00);

  return;

}
