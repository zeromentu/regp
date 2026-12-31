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
void __fastcall FUN_0044ed40(float *param_1);
int FUN_0044ee50(void);
void __fastcall FUN_0044ef40(int param_1,float *param_2);
int FUN_0044efd0(int);
int FUN_0044f050(int, int);
int FUN_0044f6b0(int);
int FUN_0044f8e0(void);

// FUNCTION: STUNTGP_D3D 0x0040f760
void __fastcall FUN_0040f760(float *param_1,int param_2,float param_3)



{

  undefined1 local_b4 [128];

  float local_34;

  float local_30;

  float local_2c;

  float local_24;

  float local_20;

  float local_1c;

  float local_14;

  float local_10;

  float local_c;

  

  local_14 = *param_1 - param_1[param_2 * 0x13 + 0x55];

  local_10 = param_1[1] - param_1[param_2 * 0x13 + 0x56];

  local_c = param_1[2] - param_1[param_2 * 0x13 + 0x57];

  FUN_0044ed40(0);

  local_24 = local_c - 0.0;

  local_34 = 0.0;

  local_30 = 1.0;

  local_2c = 0.0;

  local_20 = 0.0;

  local_1c = 0.0 - local_14;

  FUN_0044ed40(0);

  local_34 = local_20 * local_c - local_1c * local_10;

  local_30 = local_1c * local_14 - local_24 * local_c;

  local_2c = local_24 * local_10 - local_20 * local_14;

  FUN_0044ed40(0);

  FUN_0044f050((int)(&local_14),(int)(local_b4));

  FUN_0044ee50();

  FUN_0044f6b0(param_3 * 57.295776);

  FUN_0044efd0((int)(local_b4));

  FUN_0044f8e0();

  FUN_0044ef40(0, 0);

  return;

}
