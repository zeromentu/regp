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
// FUNCTION: STUNTGP_D3D 0x00449d70




void FUN_00449d70(void)

{
  int iVar1;
  
  iVar1 = *(int *)(PTR_DAT_004722d0 + 0xac);
  if ((*(int *)(iVar1 + 0x76b8) == 0) ||
     (((DAT_0061b634 != 0x15 && (DAT_0061b634 != 0x16)) && (DAT_0061b634 != 0x17)))) {
    return;
  }
  _DAT_00576c68 = *(uint *)(iVar1 + 0x76bc);
  if (_DAT_00576c68 < 0xb4) {
    _DAT_00576c68 = _DAT_00576c68 * 0xff;
  }
  else {
    _DAT_00576c68 = _DAT_00576c68 * -0xff + 0xef10;
  }
  _DAT_00576c68 = _DAT_00576c68 / 0x3c;
  if (0xff < _DAT_00576c68) {
    _DAT_00576c68 = 0xff;
  }
  _DAT_00576c40 = 86.399994 - *(float *)(iVar1 + 0x76c0);
  DAT_00576c38 = 2;
  DAT_00576c3c = 0x43266666;
  _DAT_00576c44 = 0x3f7d70a4;
  _DAT_00576c50 = 0;
  _DAT_00576c54 = 0;
  _DAT_00576c58 = 0x44800000;
  _DAT_00576c5c = 0x44800000;
  _DAT_00576c48 = 0x4399999a;
  _DAT_00576c4c = 0x4399999a;
  _DAT_00576c60 = 0xf;
  _DAT_00576c64 = 0x48;
  FUN_00432e00();
  return;
}
