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
extern int DAT_00583990;
extern int DAT_00587990;
extern int DAT_005895b0;
extern int DAT_005895b4;
extern int DAT_005895b8;
extern int _DAT_00587994;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042bc00



void FUN_0042bc00(void)



{

  DAT_005895b4 =(int)( &DAT_00583990);

  DAT_005895b0 = 0;

  DAT_00583990 = 0;

  _DAT_00587994 = 0;

  DAT_005895b8 =(int)( &DAT_00587990);

  return;

}
