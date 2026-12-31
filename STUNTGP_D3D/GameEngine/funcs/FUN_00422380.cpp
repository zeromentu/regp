#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern unsigned int DAT_0062457c;

// Forward declarations for callees
float FUN_00462bb0(void);

// FUNCTION: STUNTGP_D3D 0x00422380
void FUN_00422380(void)



{

  undefined4 uVar1;

  undefined4 *puVar2;

  

  FUN_00462bb0();

  puVar2 = &DAT_0062457c;

  do {

    FUN_00462bb0();

    uVar1 = __ftol(0);

    *puVar2 = uVar1;

    puVar2 = puVar2 + 1;

  } while ((int)puVar2 < 0x62497c);

  return;

}
