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
extern int DAT_005df5d0;
extern int DAT_005df5dc;
extern int DAT_005df5e0;
extern int DAT_005df5e4;
extern int DAT_0060d734;
extern int DAT_0060d738;
extern int DAT_0060d73c;
extern int DAT_0060df94;

// Forward declarations for callees
void FUN_0043dc40(void);

// FUNCTION: STUNTGP_D3D 0x00439e50
void FUN_00439e50(void)



{

  DAT_0060d738 = DAT_005df5e0;

  DAT_0060d734 = DAT_005df5dc;

  DAT_0060d73c = DAT_005df5e4;

  DAT_0060df94 = DAT_005df5d0;

  FUN_0043dc40();

  return;

}
