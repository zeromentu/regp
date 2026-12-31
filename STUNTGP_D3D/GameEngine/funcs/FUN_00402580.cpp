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
extern char * PTR_DAT_004722d0;
extern int DAT_00498248;

// FUNCTION: STUNTGP_D3D 0x00402580
void FUN_00402580(void)



{

  PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

  return;

}
