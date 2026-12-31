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
extern int DAT_005df580;

// FUNCTION: STUNTGP_D3D 0x004378a0
void __fastcall FUN_004378a0(int param_1)



{

  if ((&DAT_005df580)[param_1] == '\0') {

    (&DAT_005df580)[param_1] = 2;

  }

  return;

}
