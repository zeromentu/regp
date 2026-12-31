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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0041d1f0(uint *param_1,float param_2);

// FUNCTION: STUNTGP_D3D 0x0041d230
void FUN_0041d230(void)



{

  float fVar1;

  

  fVar1 = *(float *)(DAT_004d5bb8 + 0x723c) - *(float *)(DAT_004d5bb8 + 0x7238);

  if (0.0 <= fVar1) {

    FUN_0041d1f0((unsigned int *)(int)(fVar1), 0);

  }

  return;

}
