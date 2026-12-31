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
int FUN_0044f640(int);
int FUN_0044f6b0(int);
int FUN_0044f720(int);
int FUN_00462950(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004092d0
void __fastcall FUN_004092d0(int param_1)



{

  float10 fVar1;

  

  if (0.7071068 < ABS(*(float *)(param_1 + 0x24))) {

    fVar1 = (float10)FUN_00462950();

    FUN_0044f640((float)(fVar1 * (float10)57.295776));

  }

  if (0.7071068 < ABS(*(float *)(param_1 + 0x20) * -1.0)) {

    fVar1 = (float10)FUN_00462950();

    FUN_0044f6b0((float)(fVar1 * (float10)57.295776));

  }

  if (0.7071068 < ABS(*(float *)(param_1 + 4) * -1.0)) {

    fVar1 = (float10)FUN_00462950();

    FUN_0044f720((float)(fVar1 * (float10)57.295776));

    return;

  }

  return;

}
