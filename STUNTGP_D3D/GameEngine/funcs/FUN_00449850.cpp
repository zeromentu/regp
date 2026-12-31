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
extern int DAT_0061294c;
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
int FUN_00428f70(...);
int FUN_004291f0(...);
int FUN_00432e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00449850




void FUN_00449850(void)

{
  uint uVar1;
  uint uVar2;
  
  if ((DAT_0061294c != 1) && (0x1d < *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x7678))) {
    uVar1 = *(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x7678) % 0x3c - 0x1e;
    uVar2 = (int)uVar1 >> 0x1f;
    uVar1 = (int)(((uVar1 ^ uVar2) - uVar2) * 0x1fe) / 0x3c;
    if (0xff < uVar1) {
      uVar1 = 0xff;
    }
    DAT_00576c38 = 2;
    DAT_00576c3c = 0x43873333;
    _DAT_00576c40 = 172.0;
    _DAT_00576c44 = 0x3f7ae148;
    _DAT_00576c50 = 0x44030000;
    _DAT_00576c54 = 0x41800000;
    _DAT_00576c58 = 0x447f0000;
    _DAT_00576c5c = 0x43b00000;
    _DAT_00576c48 = 0x42c66667;
    _DAT_00576c4c = 0x42866667;
    _DAT_00576c60 = 0xd;
    _DAT_00576c64 = 0x48;
    _DAT_00576c68 = uVar1;
    FUN_00432e00();
    FUN_00428f70();
    FUN_004291f0(0x43a00000,_DAT_00576c40 + 80.0,0x3f7d70a4,
                 (-(uint)(uVar1 < 0x7f) & 0xff404100) - 0x100,0x40000000,6);
    FUN_00428f70();
  }
  return;
}
