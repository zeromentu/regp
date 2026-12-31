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
int __fastcall FUN_00436420(int param_1,int *param_2,int *param_3);
int FUN_00437a90(void);
undefined * __fastcall FUN_0043db20(undefined4 param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x004365d0
void FUN_004365d0(int *param_1,int param_2,int param_3)



{

  float fVar1;

  int iVar2;

  int iVar3;

  int *piVar4;

  

  param_2 = param_3 * 0x10 + 0xc + param_2;

  iVar3 =(int)( FUN_0043db20(0, 0));

  iVar2 = *(int *)(param_2 + 4);

  if (iVar2 == 0) {

    FUN_00437a90();

    piVar4 = (int *)FUN_0043db20(0, 0);

    fVar1 = (float)piVar4[2];

    *param_1 = *param_1 + *piVar4;

    param_1[2] = (int)(fVar1 + (float)param_1[2]);

    return;

  }

  iVar2 = iVar3 + -300 + iVar2 * 300;

  iVar3 = FUN_00436420(param_2,0, 0);

  fVar1 = *(float *)(iVar2 + 8);

  *param_1 = *param_1 + iVar3;

  param_1[2] = (int)(fVar1 + (float)param_1[2]);

  if (0.0 <= *(float *)(iVar2 + 0x104)) {

    param_1[0x41] = *(int *)(iVar2 + 0x104);

  }

  if (0.0 <= *(float *)(iVar2 + 0x108)) {

    param_1[0x42] = *(int *)(iVar2 + 0x108);

  }

  if (0.0 <= *(float *)(iVar2 + 0x10c)) {

    param_1[0x43] = *(int *)(iVar2 + 0x10c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x110)) {

    param_1[0x44] = *(int *)(iVar2 + 0x110);

  }

  if (0.0 <= *(float *)(iVar2 + 0x114)) {

    param_1[0x45] = *(int *)(iVar2 + 0x114);

  }

  if (0.0 <= *(float *)(iVar2 + 0x118)) {

    param_1[0x46] = *(int *)(iVar2 + 0x118);

  }

  if (0.0 <= *(float *)(iVar2 + 0xc)) {

    param_1[3] = *(int *)(iVar2 + 0xc);

  }

  if (0.0 <= *(float *)(iVar2 + 0x10)) {

    param_1[4] = *(int *)(iVar2 + 0x10);

  }

  if (0.0 <= *(float *)(iVar2 + 0x14)) {

    param_1[5] = *(int *)(iVar2 + 0x14);

  }

  if (0.0 <= *(float *)(iVar2 + 0x70)) {

    param_1[0x1c] = *(int *)(iVar2 + 0x70);

  }

  if (0.0 <= *(float *)(iVar2 + 0x18)) {

    param_1[6] = *(int *)(iVar2 + 0x18);

  }

  if (0.0 <= *(float *)(iVar2 + 0x1c)) {

    param_1[7] = *(int *)(iVar2 + 0x1c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x20)) {

    param_1[8] = *(int *)(iVar2 + 0x20);

  }

  if (0.0 <= *(float *)(iVar2 + 0x24)) {

    param_1[9] = *(int *)(iVar2 + 0x24);

  }

  if (0.0 <= *(float *)(iVar2 + 0x28)) {

    param_1[10] = *(int *)(iVar2 + 0x28);

  }

  if (-1 < *(int *)(iVar2 + 0x2c)) {

    param_1[0xb] = *(int *)(iVar2 + 0x2c);

  }

  if (-1 < *(int *)(iVar2 + 0x30)) {

    param_1[0xc] = *(int *)(iVar2 + 0x30);

  }

  if (0.0 <= *(float *)(iVar2 + 0x40)) {

    param_1[0x10] = *(int *)(iVar2 + 0x40);

  }

  if (0.0 <= *(float *)(iVar2 + 0x94)) {

    param_1[0x25] = *(int *)(iVar2 + 0x94);

  }

  if (0.0 <= *(float *)(iVar2 + 0x98)) {

    param_1[0x26] = *(int *)(iVar2 + 0x98);

  }

  if (-1 < *(int *)(iVar2 + 0x34)) {

    param_1[0xd] = *(int *)(iVar2 + 0x34);

  }

  if (0.0 <= *(float *)(iVar2 + 0x38)) {

    param_1[0xe] = *(int *)(iVar2 + 0x38);

  }

  if (0.0 <= *(float *)(iVar2 + 0x3c)) {

    param_1[0xf] = *(int *)(iVar2 + 0x3c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x44)) {

    param_1[0x11] = *(int *)(iVar2 + 0x44);

  }

  if (0.0 <= *(float *)(iVar2 + 0x48)) {

    param_1[0x12] = *(int *)(iVar2 + 0x48);

  }

  if (0.0 <= *(float *)(iVar2 + 0x4c)) {

    param_1[0x13] = *(int *)(iVar2 + 0x4c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x50)) {

    param_1[0x14] = *(int *)(iVar2 + 0x50);

  }

  if (0.0 <= *(float *)(iVar2 + 0x54)) {

    param_1[0x15] = *(int *)(iVar2 + 0x54);

  }

  if (0.0 <= *(float *)(iVar2 + 0x58)) {

    param_1[0x16] = *(int *)(iVar2 + 0x58);

  }

  if (0.0 <= *(float *)(iVar2 + 0x5c)) {

    param_1[0x17] = *(int *)(iVar2 + 0x5c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x60)) {

    param_1[0x18] = *(int *)(iVar2 + 0x60);

  }

  if (0.0 <= *(float *)(iVar2 + 100)) {

    param_1[0x19] = *(int *)(iVar2 + 100);

  }

  if (0.0 <= *(float *)(iVar2 + 0x68)) {

    param_1[0x1a] = *(int *)(iVar2 + 0x68);

  }

  if (0.0 <= *(float *)(iVar2 + 0x6c)) {

    param_1[0x1b] = *(int *)(iVar2 + 0x6c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x11c)) {

    param_1[0x47] = *(int *)(iVar2 + 0x11c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x120)) {

    param_1[0x48] = *(int *)(iVar2 + 0x120);

  }

  if (0.0 <= *(float *)(iVar2 + 0x74)) {

    param_1[0x1d] = *(int *)(iVar2 + 0x74);

  }

  if (0.0 <= *(float *)(iVar2 + 0x78)) {

    param_1[0x1e] = *(int *)(iVar2 + 0x78);

  }

  if (0.0 <= *(float *)(iVar2 + 0x7c)) {

    param_1[0x1f] = *(int *)(iVar2 + 0x7c);

  }

  if (0.0 <= *(float *)(iVar2 + 0x80)) {

    param_1[0x20] = *(int *)(iVar2 + 0x80);

  }

  if (0.0 <= *(float *)(iVar2 + 0x84)) {

    param_1[0x21] = *(int *)(iVar2 + 0x84);

  }

  if (0.0 <= *(float *)(iVar2 + 0x88)) {

    param_1[0x22] = *(int *)(iVar2 + 0x88);

  }

  if (-1 < *(int *)(iVar2 + 0x8c)) {

    param_1[0x23] = *(int *)(iVar2 + 0x8c);

  }

  if (-1 < *(int *)(iVar2 + 0x90)) {

    param_1[0x24] = *(int *)(iVar2 + 0x90);

  }

  if (0.0 <= *(float *)(iVar2 + 0x9c)) {

    param_1[0x27] = *(int *)(iVar2 + 0x9c);

  }

  if (0.0 <= *(float *)(iVar2 + 0xa0)) {

    param_1[0x28] = *(int *)(iVar2 + 0xa0);

  }

  if (0.0 <= *(float *)(iVar2 + 0xa4)) {

    param_1[0x29] = *(int *)(iVar2 + 0xa4);

  }

  if (0.0 <= *(float *)(iVar2 + 0xa8)) {

    param_1[0x2a] = *(int *)(iVar2 + 0xa8);

  }

  if (0.0 <= *(float *)(iVar2 + 0xac)) {

    param_1[0x2b] = *(int *)(iVar2 + 0xac);

  }

  if (0.0 <= *(float *)(iVar2 + 0xb0)) {

    param_1[0x2c] = *(int *)(iVar2 + 0xb0);

  }

  if (0.0 <= *(float *)(iVar2 + 0xb4)) {

    param_1[0x2d] = *(int *)(iVar2 + 0xb4);

  }

  if (0.0 <= *(float *)(iVar2 + 0xb8)) {

    param_1[0x2e] = *(int *)(iVar2 + 0xb8);

  }

  if (0.0 <= *(float *)(iVar2 + 0x100)) {

    param_1[0x40] = *(int *)(iVar2 + 0x100);

  }

  if (0.0 <= *(float *)(iVar2 + 0xbc)) {

    param_1[0x2f] = *(int *)(iVar2 + 0xbc);

  }

  if (0.0 <= *(float *)(iVar2 + 0xc0)) {

    param_1[0x30] = *(int *)(iVar2 + 0xc0);

  }

  if (0.0 <= *(float *)(iVar2 + 0xc4)) {

    param_1[0x31] = *(int *)(iVar2 + 0xc4);

  }

  if (0.0 <= *(float *)(iVar2 + 200)) {

    param_1[0x32] = *(int *)(iVar2 + 200);

  }

  if (0.0 <= *(float *)(iVar2 + 0xcc)) {

    param_1[0x33] = *(int *)(iVar2 + 0xcc);

  }

  if (0.0 <= *(float *)(iVar2 + 0xd0)) {

    param_1[0x34] = *(int *)(iVar2 + 0xd0);

  }

  if (-1 < *(int *)(iVar2 + 0xe8)) {

    param_1[0x3a] = *(int *)(iVar2 + 0xe8);

  }

  if (-1 < *(int *)(iVar2 + 0xec)) {

    param_1[0x3b] = *(int *)(iVar2 + 0xec);

  }

  if (-1 < *(int *)(iVar2 + 0xf0)) {

    param_1[0x3c] = *(int *)(iVar2 + 0xf0);

  }

  if (-1 < *(int *)(iVar2 + 0xf4)) {

    param_1[0x3d] = *(int *)(iVar2 + 0xf4);

  }

  if (0.0 <= *(float *)(iVar2 + 0xd4)) {

    param_1[0x35] = *(int *)(iVar2 + 0xd4);

  }

  if (0.0 <= *(float *)(iVar2 + 0xd8)) {

    param_1[0x36] = *(int *)(iVar2 + 0xd8);

  }

  if (0.0 <= *(float *)(iVar2 + 0xdc)) {

    param_1[0x37] = *(int *)(iVar2 + 0xdc);

  }

  if (0.0 <= *(float *)(iVar2 + 0xe0)) {

    param_1[0x38] = *(int *)(iVar2 + 0xe0);

  }

  if (0.0 <= *(float *)(iVar2 + 0xe4)) {

    param_1[0x39] = *(int *)(iVar2 + 0xe4);

  }

  if (-1 < *(int *)(iVar2 + 0xf8)) {

    param_1[0x3e] = *(int *)(iVar2 + 0xf8);

  }

  if (-1 < *(int *)(iVar2 + 0xfc)) {

    param_1[0x3f] = *(int *)(iVar2 + 0xfc);

  }

  if (-1 < *(int *)(iVar2 + 0x124)) {

    param_1[0x49] = *(int *)(iVar2 + 0x124);

  }

  if (0.0 <= *(float *)(iVar2 + 0x128)) {

    param_1[0x4a] = *(int *)(iVar2 + 0x128);

  }

  return;

}
