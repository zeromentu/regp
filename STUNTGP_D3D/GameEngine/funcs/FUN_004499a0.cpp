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
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0061b634;
extern undefined *PTR_DAT_004722d0;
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
extern int _DAT_00576c68;

// Forward declarations for callees
int FUN_00432e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004499a0




void FUN_004499a0(void)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x76f0) == 1) && (DAT_0061b634 == 0x14)) {
    uVar1 = *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x76f4);
    if (uVar1 < 0x1e) {
      uVar2 = (uVar1 * 0xe0) / 0x1e;
    }
    else if (uVar1 < 0x5b) {
      uVar2 = 0xe0;
    }
    else {
      uVar2 = (uVar1 * -0xe0 + 0x6900) / 0x1e;
    }
    DAT_00576c38 = 2;
    _DAT_00576c40 = 0x42933333;
    _DAT_00576c44 = 0x3f7ae148;
    _DAT_00576c50 = 0;
    _DAT_00576c54 = 0;
    _DAT_00576c58 = 0x44250000;
    _DAT_00576c5c = 0x43c00000;
    _DAT_00576c48 = 0x43040000;
    _DAT_00576c4c = 0x4299999a;
    DAT_00576c3c = (float)uVar1 * 5.3333335 - 66.0;
    _DAT_00576c60 = 0xf;
    _DAT_00576c64 = 0x48;
    _DAT_00576c68 = uVar2;
    FUN_00432e00();
    DAT_00576c3c = 574.0 - (float)uVar1 * 5.3333335;
    DAT_00576c38 = 2;
    _DAT_00576c40 = 0x43166666;
    _DAT_00576c44 = 0x3f7ae148;
    _DAT_00576c50 = 0;
    _DAT_00576c54 = 0x43c20000;
    _DAT_00576c58 = 0x44500000;
    _DAT_00576c5c = 0x44210000;
    _DAT_00576c48 = 0x43266667;
    _DAT_00576c4c = 0x424ccccd;
    _DAT_00576c60 = 0xf;
    _DAT_00576c64 = 0x48;
    _DAT_00576c68 = uVar2;
    FUN_00432e00();
  }
  return;
}
