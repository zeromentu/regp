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
extern int _DAT_005fd250;

// Forward declarations for callees
void FUN_00436fb0(void);
void FUN_0043d460(void);
void FUN_0043de50(void);
void FUN_004408f0(void);
void FUN_00440c20(void);
int thunk_FUN_00441200(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043d180



void FUN_0043d180(void)



{

  _DAT_005fd250 = 0;

  FUN_004408f0();

  FUN_0043de50();

  FUN_00436fb0();

  thunk_FUN_00441200();

  FUN_00440c20();

  FUN_0043d460();

  return;

}
