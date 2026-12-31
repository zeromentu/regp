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
extern int DAT_0049823c;
extern int DAT_00624480;
extern int _DAT_00498154;
extern int _DAT_00498240;

// Forward declarations for callees
int FUN_00420f00(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00420f80



void FUN_00420f80(void)



{

  int iVar1;

  float *pfVar2;

  

  iVar1 = 0;

  pfVar2 = (float *)(DAT_00624480 + 0x18);

  DAT_0049823c = 0;

  _DAT_00498240 = 0;

  if (*(float *)(DAT_00624480 + 0x18) < _DAT_00498154) {

    do {

      iVar1 = iVar1 + 1;

      pfVar2 = pfVar2 + 2;

      _DAT_00498240 = iVar1;

      if (iVar1 == 1) {

        FUN_00420f00();

        return;

      }

    } while (*pfVar2 < _DAT_00498154);

  }

  FUN_00420f00();

  return;

}
