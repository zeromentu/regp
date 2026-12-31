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
extern DWORD DAT_0061c35c;
extern DWORD DAT_0061c370;
extern DWORD DAT_0061c388;
extern DWORD DAT_0061c390;
extern DWORD DAT_0061c394;
extern float _DAT_0061c36c;
extern float _DAT_0061c39c;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0044e6b0



void thunk_FUN_0044e610(void)



{

  DAT_0061c388 = DAT_0061c390;

  DAT_0061c390 = GetTickCount();

  DAT_0061c394 = DAT_0061c394 + 1;

  _DAT_0061c36c = (float)(DAT_0061c390 - DAT_0061c388) * 0.06;

  if (1000 < DAT_0061c390 - DAT_0061c370) {

    _DAT_0061c39c =

         (uint)(DAT_0061c394 * 1000 + DAT_0061c35c * -1000) / (DAT_0061c390 - DAT_0061c370);

    DAT_0061c35c = DAT_0061c394;

    DAT_0061c370 = DAT_0061c390;

  }

  return;

}
