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
extern int DAT_004d5bb8;
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_0041cd30(int param_1);

// FUNCTION: STUNTGP_D3D 0x0041d140
void FUN_0041d140(void)



{

  if ((DAT_0061297c < 0x50) ||

     ((*(short **)(DAT_004d5bb8 + 0x7268) != (short *)0x0 &&

      (**(short **)(DAT_004d5bb8 + 0x7268) == 1)))) {

    return;

  }

  FUN_0041cd30(0);

  FUN_0041cd30(0);

  return;

}
