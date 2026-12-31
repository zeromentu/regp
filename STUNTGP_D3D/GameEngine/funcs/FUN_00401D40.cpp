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
extern int DAT_00612be8;
extern int DAT_00636448;
extern int _DAT_00498230;
extern int _DAT_00498234;
extern int _DAT_00498238;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00401d40



void FUN_00401d40(void)



{

  int iVar1;

  

  if (DAT_00612be8 != 2) {

    iVar1 = *(int *)(DAT_00636448 + 0x44);

    _DAT_00498238 = *(undefined4 *)(iVar1 + 0x34);

    _DAT_00498230 = *(undefined4 *)(iVar1 + 0x2c);

    _DAT_00498234 = *(undefined4 *)(iVar1 + 0x30);

  }

  return;

}
