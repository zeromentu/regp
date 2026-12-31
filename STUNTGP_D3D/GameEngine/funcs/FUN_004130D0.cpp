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
extern int DAT_00571328;

// Forward declarations for callees
int FUN_00412bf0(void);
int FUN_00412e80(void);
int * __fastcall FUN_00428800(int param_1);

// FUNCTION: STUNTGP_D3D 0x004130d0
void __fastcall FUN_004130d0(int param_1)



{

  if ((DAT_00571328 == 0) && (DAT_00571328 =(int)(FUN_00428800(0)), DAT_00571328 == 0)) {

    return;

  }

  if (param_1 == 1) {

    FUN_00412bf0();

  }

  else if (param_1 == 2) {

    FUN_00412e80();

    return;

  }

  return;

}
