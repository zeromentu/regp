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

// Forward declarations for callees
void FUN_004411c0(void);
void FUN_00441340(void);

extern void *PTR_s_FrontEnd_Tiles_fade_0047f318;

// FUNCTION: STUNTGP_D3D 0x00441190
void FUN_00441190(void)



{

  undefined **ppuVar1;

  undefined **ppuVar2;

  

  if (PTR_s_FrontEnd_Tiles_fade_0047f318 != (void *)((int)(0))) {

    ppuVar2 =(char ** )( &PTR_s_FrontEnd_Tiles_fade_0047f318);

    do {

      ppuVar1 = ppuVar2 + 3;

      ppuVar2 = ppuVar2 + 3;

    } while (*ppuVar1 != (undefined *)0x0);

  }

  FUN_00441340();

  FUN_004411c0();

  return;

}
