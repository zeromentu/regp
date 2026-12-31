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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00485110;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0061b740;
extern int _DAT_00576c40;
extern int _DAT_00576c44;
extern int _DAT_00576c48;
extern int _DAT_00576c4c;
extern int _DAT_00576c50;
extern int _DAT_00576c54;
extern int _DAT_00576c58;
extern int _DAT_00576c5c;
extern int _DAT_00576c60;
extern int _DAT_00576c64;
extern int _DAT_00576c78;
extern int _DAT_00576c7c;

// Forward declarations for callees
int FUN_00432e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00448360






int FUN_00448360(void)



{

  uint uVar1;

  int iVar2;

  

  iVar2 = DAT_0061b740;

  if (*(int *)(DAT_0061b740 + 0x294) != 0) {

    DAT_00576c38 = 10;

    uVar1 = *(int *)(DAT_0061b740 + 0x294) + 1U & 0xf;

    _DAT_00576c44 = 0x3f7ae148;

    *(uint *)(DAT_0061b740 + 0x294) = uVar1;

    _DAT_00576c78 = 0x3fc00000;

    DAT_00576c3c = *(float *)(iVar2 + 0x50) + 115.8;

    _DAT_00576c7c = 0x3fc00000;

    _DAT_00576c54 = 0x44000000;

    _DAT_00576c40 = *(float *)(iVar2 + 0x54) + 25.800001;

    _DAT_00576c5c = 0x440f0000;

    _DAT_00576c48 = 0x410ccccd;

    _DAT_00576c4c = 0x4139999a;

    _DAT_00576c60 = 0xb;

    _DAT_00576c64 = 0x20;

    _DAT_00576c50 = (float)((char)(&DAT_00485110)[uVar1 >> 1] + 0x7a) * 1024.0 * 0.00390625;

    _DAT_00576c58 = _DAT_00576c50 + 44.0;

    iVar2 = FUN_00432e00();

    return iVar2;

  }

  iVar2 = *(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x7254);

  if (iVar2 % 10 == 1) {

    *(undefined4 *)(DAT_0061b740 + 0x294) = 1;

  }

  return iVar2 / 10;

}
