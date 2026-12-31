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

// FUNCTION: STUNTGP_D3D 0x00403650
void __fastcall FUN_00403650(int param_1)



{

  if ((float)*(uint *)(PTR_DAT_004722d0 + 0x1bc) < 30.0) {

    *(uint *)(PTR_DAT_004722d0 + 0x1bc) = *(uint *)(PTR_DAT_004722d0 + 0x1bc) + param_1;

  }

  return;

}
