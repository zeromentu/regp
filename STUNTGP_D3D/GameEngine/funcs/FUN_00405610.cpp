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
extern int DAT_0049a16c;
extern int DAT_0049a170;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_004054b0(float *param_1,float param_2);
void __fastcall FUN_004288d0(int param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00405610
void FUN_00405610(undefined4 param_1)



{

  float fVar1;

  

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.013333334;

  if (fVar1 <= 1.0) {

    if (fVar1 < 0.25) {

      fVar1 = 0.25;

    }

  }

  else {

    fVar1 = 1.0;

  }

  FUN_004288d0(fVar1 * 2000.0 + DAT_0049a16c, 0);

  FUN_004288d0(fVar1 * 2000.0 + DAT_0049a170, 0);

  if ((*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) && (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0)) {

    FUN_004054b0((float *)(param_1), 0);

  }

  return;

}
