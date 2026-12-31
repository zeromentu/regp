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
extern char * PTR_DAT_004722d0;
extern int DAT_006227cc;
extern int DAT_006227d0;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044f050(int, int);
void FUN_0044f870(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00450190
void __fastcall FUN_00450190(float *param_1)



{

  float fVar1;

  undefined1 local_b8 [64];

  undefined4 local_78;

  undefined4 local_74;

  undefined4 local_70;

  undefined4 local_68;

  undefined4 local_64;

  undefined4 local_60;

  undefined4 local_58;

  undefined4 local_54;

  undefined4 local_50;

  float local_38;

  float local_34;

  float local_30;

  float local_2c;

  float local_24;

  float local_20;

  float local_1c;

  float local_14;

  float local_10;

  float local_c;

  float local_8;

  

  local_14 = -param_1[0xc];

  local_10 = -param_1[0xd];

  local_8 = param_1[0xf];

  local_c = -param_1[0xe];

  local_24 = param_1[8] - *param_1;

  local_20 = param_1[9] - param_1[1];

  local_1c = param_1[10] - param_1[2];

  FUN_0044ed40(0);

  local_38 = ABS(local_24 + local_14);

  if (local_38 + ABS(local_20 + local_10) + ABS(local_1c + local_c) < 1e-05) {

    local_c = local_c + 1.0;

    FUN_0044ed40(0);

  }

  fVar1 = local_24 * local_14 + local_20 * local_10 + local_1c * local_c;

  local_14 = local_14 - fVar1 * local_24;

  local_10 = local_10 - fVar1 * local_20;

  local_c = local_c - fVar1 * local_1c;

  FUN_0044ed40(0);

  local_34 = local_20 * local_c - local_1c * local_10;

  local_30 = local_1c * local_14 - local_24 * local_c;

  local_2c = local_24 * local_10 - local_20 * local_14;

  FUN_0044ed40(0);

  FUN_0044f050((int)(&local_24),(int)(local_b8));

  FUN_0044f870();

  FUN_0044ef40(0, 0);

  param_1[0x12] = (float)DAT_006227cc;

  *(float *)DAT_006227cc = local_78;

  ((int *)DAT_006227cc)[1] = local_74;

  ((int *)DAT_006227cc)[2] = local_70;

  ((int *)DAT_006227cc)[3] = 0;

  ((int *)DAT_006227cc)[4] = local_68;

  ((int *)DAT_006227cc)[5] = local_64;

  ((int *)DAT_006227cc)[6] = local_60;

  ((int *)DAT_006227cc)[7] = 0;

  ((int *)DAT_006227cc)[8] = local_58;

  ((int *)DAT_006227cc)[9] = local_54;

  ((int *)DAT_006227cc)[10] = local_50;

  ((int *)DAT_006227cc)[0xb] = 0;

  ((int *)DAT_006227cc)[0xc] = 0;

  ((int *)DAT_006227cc)[0xd] = 0;

  ((int *)DAT_006227cc)[0xe] = 0;

  ((int *)DAT_006227cc)[0xf] = 0x3f800000;

  param_1[0x11] = (float)(DAT_006227cc + 0x10);

  ((int *)DAT_006227cc)[0x10] = local_78;

  ((int *)DAT_006227cc)[0x11] = local_68;

  ((int *)DAT_006227cc)[0x12] = local_58;

  ((int *)DAT_006227cc)[0x13] = 0;

  ((int *)DAT_006227cc)[0x14] = local_74;

  ((int *)DAT_006227cc)[0x15] = local_64;

  ((int *)DAT_006227cc)[0x16] = local_54;

  ((int *)DAT_006227cc)[0x17] = 0;

  ((int *)DAT_006227cc)[0x18] = local_70;

  ((int *)DAT_006227cc)[0x19] = local_60;

  ((int *)DAT_006227cc)[0x1a] = local_50;

  ((int *)DAT_006227cc)[0x1b] = 0;

  ((int *)DAT_006227cc)[0x1c] = 0;

  ((int *)DAT_006227cc)[0x1d] = 0;

  ((int *)DAT_006227cc)[0x1e] = 0;

  ((int *)DAT_006227cc)[0x1f] = 0x3f800000;

  DAT_006227d0 = DAT_006227d0 + 2;

  DAT_006227cc = DAT_006227cc + 0x20;

  return;

}
