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
extern int DAT_0058c800;
extern int DAT_0058d810;
extern int DAT_0062448c;
extern int DAT_00624490;

// FUNCTION: STUNTGP_D3D 0x0042ef80
void FUN_0042ef80(void)



{

  DAT_0062448c = *(int *)(DAT_0058c800 + 0x28);

  DAT_00624490 = *(int *)(DAT_0058d810 + 0xe4) * 0x10 + *(int *)(DAT_0058c800 + 0x28);

  return;

}
