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
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_00406020(float *param_1,float param_2);
void __fastcall FUN_004288d0(int param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00406140
void FUN_00406140(undefined4 param_1)



{

  FUN_004288d0(DAT_0049a16c + 2000.0, 0);

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) {

    FUN_00406020((float *)(param_1), 0);

  }

  return;

}
