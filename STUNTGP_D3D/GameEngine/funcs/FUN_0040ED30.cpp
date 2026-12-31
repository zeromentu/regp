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
extern int DAT_0060f2b4;

// Forward declarations for callees
void FUN_0040ec00(void);
void FUN_0040eca0(void);

// FUNCTION: STUNTGP_D3D 0x0040ed30
void FUN_0040ed30(void)



{

  if ((DAT_0060f2b4 != 3) && (*(int *)(DAT_004d5bb8 + 0x24e0) != 1)) {

    FUN_0040ec00();

    FUN_0040eca0();

  }

  return;

}
