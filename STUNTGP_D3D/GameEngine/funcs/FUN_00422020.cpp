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
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981a4;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);
int FUN_0044ee50(void);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044efd0(int);
int FUN_0044f050(int, int);
int FUN_0044f640(int);
int FUN_0044f8e0(void);

// FUNCTION: STUNTGP_D3D 0x00422020
void __fastcall FUN_00422020(float *param_1,int param_2,float param_3)



{

  float fVar1;

  float fVar2;

  float fVar3;

  undefined1 local_f4 [128];

  float local_74;

  float local_70;

  float local_6c;

  float local_64;

  float local_60;

  float local_5c;

  float local_54;

  float local_50;

  float local_4c;

  float local_34;

  float local_30;

  float local_2c;

  float local_24;

  float local_20;

  float local_1c;

  undefined4 local_18;

  float local_14;

  float local_10;

  float local_c;

  

  FUN_0044ee50();

  FUN_0044ef40(0, 0);

  FUN_0044ef40(0, 0);

  fVar1 = *param_1 - param_1[param_2 * 0x13 + 0x55];

  fVar3 = param_1[1] - param_1[param_2 * 0x13 + 0x56];

  fVar2 = param_1[2] - param_1[param_2 * 0x13 + 0x57];

  local_14 = local_74 * fVar1 + local_64 * fVar3 + local_54 * fVar2;

  local_10 = local_70 * fVar1 + local_60 * fVar3 + local_50 * fVar2;

  local_c = local_6c * fVar1 + local_5c * fVar3 + local_4c * fVar2;

  FUN_0044ed40(0);

  local_20 = DAT_0049819c;

  local_1c = DAT_004981a0;

  local_24 = DAT_00498198;

  local_34 = DAT_0049819c * local_c - DAT_004981a0 * local_10;

  local_18 = DAT_004981a4;

  local_30 = DAT_004981a0 * local_14 - DAT_00498198 * local_c;

  local_2c = DAT_00498198 * local_10 - DAT_0049819c * local_14;

  FUN_0044ed40(0);

  local_24 = local_30 * local_c - local_2c * local_10;

  local_20 = local_2c * local_14 - local_34 * local_c;

  local_1c = local_34 * local_10 - local_30 * local_14;

  FUN_0044ed40(0);

  FUN_0044f050((int)(&local_14),(int)(local_f4));

  FUN_0044ee10(0);

  FUN_0044f640(param_3 * 360.0 * 0.15915494);

  FUN_0044ee50();

  FUN_0044ef40(0, 0);

  FUN_0044efd0((int)(local_f4));

  FUN_0044f8e0();

  FUN_0044ef40(0, 0);

  FUN_0044f8e0();

  return;

}
