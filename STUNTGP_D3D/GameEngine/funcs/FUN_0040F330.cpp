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
int FUN_0044f050(int, int);

// FUNCTION: STUNTGP_D3D 0x0040f330
void __fastcall FUN_0040f330(int param_1,float param_2)



{

  undefined4 local_24;

  undefined4 local_20;

  float local_1c;

  undefined4 local_14;

  float local_10;

  undefined4 local_c;

  

  local_14 = *(undefined4 *)(param_1 + 0x10);

  local_20 = *(undefined4 *)(param_1 + 0x24);

  local_c = *(undefined4 *)(param_1 + 0x18);

  local_24 = *(undefined4 *)(param_1 + 0x20);

  local_10 = (1.0 / param_2) * *(float *)(param_1 + 0x14);

  local_1c = *(float *)(param_1 + 0x28) * (1.0 / param_2);

  FUN_0044ed40(0);

  FUN_0044ed40(0);

  FUN_0044ed40(0);

  FUN_0044f050((int)(&local_24),param_1);

  return;

}
