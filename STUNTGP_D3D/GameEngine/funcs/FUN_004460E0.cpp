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
extern int _DAT_0061b63c;
extern unsigned int DAT_00483f98;

// Forward declarations for callees
undefined4 __fastcall FUN_00460af0(undefined4 param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004460e0



void FUN_004460e0(void)



{

  int *piVar1;

  undefined4 *puVar2;

  

  _DAT_0061b63c = 0;

  if (DAT_00483f98 != -1) {

    puVar2 = &DAT_00483f98;

    do {

      piVar1 =(int *)( puVar2 + 0x12);

      puVar2 = puVar2 + 0x12;

      _DAT_0061b63c = _DAT_0061b63c + 1;

    } while (*piVar1 != -1);

  }

  if (_DAT_0061b63c == 0) {

    return;

  }

  FUN_00460af0(0);

  return;

}
