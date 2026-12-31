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
extern int DAT_0062d480;

// FUNCTION: STUNTGP_D3D 0x0044e870
void FUN_0044e870(void)



{

  int iVar1;

  

  iVar1 = 10;

  do {

    GetKeyboardState((PBYTE)&DAT_0062d480);

    iVar1 = iVar1 + -1;

  } while (iVar1 != 0);

  return;

}
