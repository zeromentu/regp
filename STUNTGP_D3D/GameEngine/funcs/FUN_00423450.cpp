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
extern int _DAT_005729e0;
extern int _DAT_00572be4;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00423450



int FUN_00423450(void)



{

  LARGE_INTEGER local_c;

  

  QueryPerformanceFrequency(&local_c);

  _DAT_005729e0 = local_c.LowPart;

  _DAT_00572be4 = local_c.LowPart / 0x3c;

  return local_c.LowPart * -0x77777777;

}
