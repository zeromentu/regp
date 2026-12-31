#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00576b80;
extern int DAT_00576b84;
extern float DAT_00576b94;
extern float DAT_00576b98;
extern float DAT_00576b9c;
extern float DAT_00576ba0;
extern int DAT_00576bc4;
extern int DAT_00576bc8;
extern int DAT_00576bd8;
extern int DAT_00624988;
extern int DAT_0062498c;
extern int _DAT_00576b8c;
extern int _DAT_00576b90;
extern int _DAT_00576bdc;
extern int _DAT_00576be8;

// Forward declarations for callees
void FUN_00425070(void);
void FUN_004250a0(float param_1,float param_2,float param_3,float param_4);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00424c30



void __fastcall FUN_00424c30(int param_1)



{

  float fVar1;

  float10 extraout_ST0;

  float local_10;

  float local_c;

  float local_8;

  

  if (0x10 < param_1) {

    param_1 = 1;

  }

  switch(param_1) {

  case 1:

    local_c = (float)DAT_00576bc4;

    local_10 = 0.0;

    DAT_00576bd8 = 0;

    local_8 = (float)DAT_00576bc8;

    goto switchD_00424c51_default;

  case 2:

    local_c = (float)DAT_00576bc4;

    local_8 = (float)DAT_00576bc8 * 0.5625;

    goto LAB_00424d05;

  case 3:

    local_c = (float)DAT_00576bc4 * 0.75;

    local_8 = (float)DAT_00576bc8 * 0.75;

    goto LAB_00424d05;

  case 4:

    local_c = (float)DAT_00576bc4 * 0.5;

    local_8 = (float)DAT_00576bc8 * 0.5;

    goto LAB_00424d05;

  case 5:

    local_c = (float)DAT_00576bc4 * 0.25;

    local_8 = (float)DAT_00576bc8 * 0.25;

LAB_00424d05:

    local_10 = (float)DAT_00576bc8;

    local_10 = (local_10 - local_8) * 0.5;

    break;

  case 6:

    goto LAB_00424e2b;

  case 7:

    local_c = (float)(DAT_00576bc4 / 2);

    local_10 = (float)(DAT_00576bc8 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    break;

  case 8:

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    local_10 = ((float)DAT_00576bc8 - local_8) * 0.5;

    break;

  case 9:

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    local_10 = ((float)DAT_00576bc8 - local_8) * 0.5;

    break;

  case 10:

LAB_00424e2b:

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    local_10 = 0.0;

    break;

  case 0xb:

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    goto LAB_00424f69;

  case 0xc:

    goto LAB_00424f63;

  case 0xd:

    local_10 = 0.0;

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    break;

  case 0xe:

    local_10 = 0.0;

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    break;

  case 0xf:

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

    goto LAB_00424f69;

  case 0x10:

LAB_00424f63:

    local_c = (float)(DAT_00576bc4 / 2);

    local_8 = (float)(DAT_00576bc8 / 2);

LAB_00424f69:

    local_10 = (float)DAT_00576bc8 - local_8;

    break;

  default:

    goto switchD_00424c51_default;

  }

  DAT_00576bd8 = 1;

switchD_00424c51_default:

  DAT_00576b80 = __ftol(0);

  DAT_00576b84 = __ftol(0);

  FUN_00425070();

  DAT_00576b9c = local_c * 0.5;

  DAT_00576ba0 = local_8 * 0.5;

  fVar1 = _DAT_00576be8 + local_10 + DAT_00576ba0;

  _DAT_00576b8c = __ftol(0);

  _DAT_00576b90 = __ftol(0);

  DAT_00576b94 = (float)extraout_ST0;

  DAT_00576b98 = fVar1;

  _DAT_00576bdc = param_1;

  DAT_00624988 = param_1;

  DAT_0062498c = param_1;

  FUN_004250a0(0,0,0x44200000,0x43f00000);

  return;

}
