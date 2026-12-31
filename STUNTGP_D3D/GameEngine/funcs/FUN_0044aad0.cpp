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
extern int DAT_004720d8;
extern int DAT_004720dc;
extern int DAT_004720e0;
extern int DAT_004720e4;
extern int DAT_004720e8;
extern int DAT_004720ec;
extern int DAT_004720f0;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_0060eff4;
extern int DAT_0061b740;
extern int DAT_00624500;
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
extern int _DAT_00576c80;
extern int _DAT_006244fc;

// Forward declarations for callees
int FUN_00432e00(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044aad0




void FUN_0044aad0(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_8;
  
  iVar7 = 0;
  if ((DAT_0060eff4 != 0) && (DAT_0060eff4 < 0x1519)) {
    DAT_00576c38 = 0x22;
    _DAT_00576c44 = 0x3f7ae148;
    _DAT_00576c64 = 0x48;
    _DAT_00576c68 = 0xc0;
    _DAT_00576c80 = 0xffff64;
    if ((DAT_0060eff4 < 600) && ((DAT_0060eff4 / 0x1e & 1) != 0)) {
      _DAT_00576c80 = 0xff0000;
    }
    fVar1 = (float)(0x1518 - DAT_0060eff4);
    if (128.0 < fVar1) {
      fVar1 = 128.0;
    }
    iVar6 = 100;
    local_8 = (fVar1 - 160.0) + *(float *)(DAT_0061b740 + 0xe0) + (float)_DAT_006244fc;
    bVar3 = false;
    fVar1 = *(float *)(DAT_0061b740 + 0xe4);
    fVar2 = (float)DAT_00624500;
    uVar4 = DAT_0060eff4;
    do {
      iVar5 = (int)(((ulonglong)uVar4 / (ulonglong)(uint)(iVar6 * 0x3c)) % 10);
      if (((iVar5 != 0) || (bVar3)) || (1 < iVar7)) {
        DAT_00576c3c = local_8;
        iVar5 = iVar5 * 0x1c;
        bVar3 = true;
        _DAT_00576c50 = *(undefined4 *)(&DAT_004720dc + iVar5);
        _DAT_00576c54 = *(undefined4 *)(&DAT_004720e0 + iVar5);
        _DAT_00576c58 = *(undefined4 *)(&DAT_004720e4 + iVar5);
        _DAT_00576c5c = *(undefined4 *)(&DAT_004720e8 + iVar5);
        _DAT_00576c60 = *(undefined4 *)(&DAT_004720d8 + iVar5);
        _DAT_00576c48 = *(undefined4 *)(&DAT_004720ec + iVar5);
        _DAT_00576c4c = *(undefined4 *)(&DAT_004720f0 + iVar5);
        _DAT_00576c40 = fVar1 + 4.0 + fVar2;
        FUN_00432e00();
        uVar4 = DAT_0060eff4;
      }
      local_8 = local_8 + 40.0;
      iVar6 = iVar6 / 10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
  }
  return;
}
