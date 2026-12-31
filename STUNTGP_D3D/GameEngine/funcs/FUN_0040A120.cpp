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
extern unsigned int DAT_0049b170;

// Forward declarations for callees
int FUN_0040a0d0(void);

// FUNCTION: STUNTGP_D3D 0x0040a120
void FUN_0040a120(void)



{

  undefined4 *puVar1;

  

  puVar1 = &DAT_0049b170;

  do {

    FUN_0040a0d0();

    puVar1[0x4be] = *puVar1;

    puVar1[0x4bf] = puVar1[0x83];

    puVar1 = puVar1 + 0x1dc9;

  } while ((int)puVar1 < 0x4c7c48);

  return;

}
