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
extern float _DAT_0060f010;
extern int DAT_004d5bb8;
extern int DAT_0060f2cc;

// Forward declarations for callees
int FUN_00444c00(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00443a30



void FUN_00443a30(void)



{

  if ((DAT_0060f2cc != 0x1e0) &&

     (_DAT_0060f010 - 30000.0 < _DAT_0060f010 * *(float *)(DAT_004d5bb8 + 0x23b0) * 0.01)) {

    DAT_0060f2cc = 0x1e0;

    FUN_00444c00();

    return;

  }

  return;

}
