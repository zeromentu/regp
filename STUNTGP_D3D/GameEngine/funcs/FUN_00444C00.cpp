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
extern unsigned int DAT_004a1880;

// FUNCTION: STUNTGP_D3D 0x00444c00
void FUN_00444c00(void)



{

  undefined4 *puVar1;

  

  puVar1 = &DAT_004a1880;

  do {

    *puVar1 = 0x12d;

    puVar1 = puVar1 + 0x1dc9;

  } while ((int)puVar1 < 0x4ce358);

  return;

}
