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
extern int DAT_0062e0f8;

// Forward declarations for callees
int thunk_FUN_0045fce0(void);

// FUNCTION: STUNTGP_D3D 0x0045fab0
void FUN_0045fab0(void)



{

  if (DAT_0062e0f8 == 0) {

    return;

  }

  thunk_FUN_0045fce0();

  return;

}
