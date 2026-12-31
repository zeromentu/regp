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

// FUNCTION: STUNTGP_D3D 0x00403420
void FUN_00403420(void)



{

  *(float *)(PTR_DAT_004722d0 + 0x78) =

       (*(float *)(PTR_DAT_004722d0 + 0x78) -

       (*(float *)(PTR_DAT_004722d0 + 0xc4) * *(float *)(PTR_DAT_004722d0 + 0x7c) +

       *(float *)(PTR_DAT_004722d0 + 200) * *(float *)(PTR_DAT_004722d0 + 0x80) +

       *(float *)(PTR_DAT_004722d0 + 0xcc) * *(float *)(PTR_DAT_004722d0 + 0x84)) * 0.25) * 0.5;

  return;

}
