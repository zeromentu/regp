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
extern int DAT_0060f000;
extern int DAT_0061b740;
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

// Forward declarations for callees
int FUN_00432e00(...);
int FUN_004482a0(...);
int FUN_00448e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004490e0




void FUN_004490e0(void)

{
  undefined4 uVar1;
  
  if (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x23c4) != -1) {
    uVar1 = *(undefined4 *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x24e0);
    FUN_004482a0();
    FUN_00448e00(*(undefined4 *)(DAT_0061b740 + 0x74),*(undefined4 *)(DAT_0061b740 + 0x78),1,uVar1);
    DAT_00576c38 = 2;
    _DAT_00576c44 = 0x3f75c28f;
    _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x78);
    _DAT_00576c50 = 0x44120000;
    _DAT_00576c54 = 0x443c0000;
    DAT_00576c3c = (*(float *)(DAT_0061b740 + 0x74) - 46.4) + 0.8;
    _DAT_00576c58 = 0x444c0000;
    _DAT_00576c5c = 0x445d0000;
    _DAT_00576c48 = 0x4239999a;
    _DAT_00576c4c = 0x41d33333;
    _DAT_00576c60 = 0xb;
    _DAT_00576c64 = 0x20;
    FUN_00432e00();
  }
  if ((DAT_0060f000 != -1) && (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x23c4) != -1)) {
    FUN_004482a0();
    FUN_00448e00(*(undefined4 *)(DAT_0061b740 + 0x98),*(float *)(DAT_0061b740 + 0x9c) + 32.0,0,0);
    DAT_00576c38 = 2;
    _DAT_00576c44 = 0x3f75c28f;
    _DAT_00576c50 = 0x43a60000;
    _DAT_00576c54 = 0x443b0000;
    _DAT_00576c58 = 0x44110000;
    _DAT_00576c5c = 0x445e0000;
    DAT_00576c3c = (*(float *)(DAT_0061b740 + 0x98) - 49.600002) + 0.8;
    _DAT_00576c48 = 0x42466667;
    _DAT_00576c4c = 0x41e00000;
    _DAT_00576c60 = 0xb;
    _DAT_00576c64 = 0x20;
    _DAT_00576c40 = *(float *)(DAT_0061b740 + 0x9c) + 32.0;
    FUN_00432e00();
  }
  return;
}
