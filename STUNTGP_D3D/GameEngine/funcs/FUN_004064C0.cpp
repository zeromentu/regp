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

// FUNCTION: STUNTGP_D3D 0x004064c0
undefined4 FUN_004064c0(void)



{

  if (*(float *)(DAT_004d5bb8 + 0x2574) * *(float *)(DAT_004d5bb8 + 0xf74) <

      *(float *)(DAT_004d5bb8 + 0x2570)) {

    return 1;

  }

  return 0;

}
