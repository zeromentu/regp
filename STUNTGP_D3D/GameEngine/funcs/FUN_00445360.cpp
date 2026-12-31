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
extern int DAT_00576be0;
extern int DAT_0060d754;
extern int DAT_0060df74;
extern int DAT_0060f284;
extern int DAT_0060f294;
extern int DAT_0060f298;
extern int DAT_0060f29c;
extern int _DAT_0060f288;
extern int _DAT_0060f28c;
extern int _DAT_0060f290;

// Forward declarations for callees
void FUN_00443060(void);
void FUN_00445150(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445360



void FUN_00445360(void)



{

  FUN_00443060();

  FUN_00445150();

  DAT_0060d754 = 0;

  DAT_00576be0 = 0;

  DAT_0060f294 = 0;

  DAT_0060f298 = 0;

  DAT_0060f29c = 0;

  _DAT_0060f288 = 0;

  _DAT_0060f28c = 0;

  _DAT_0060f290 = 0;

  DAT_0060f284 = DAT_0060df74;

  return;

}
