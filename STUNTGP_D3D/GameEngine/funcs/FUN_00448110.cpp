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
extern int DAT_00498458;
extern int DAT_0061b740;
extern int DAT_00624500;
extern int _DAT_006244fc;

// Forward declarations for callees
void FUN_00442c30(void);
int FUN_00447a60(void);
int FUN_00449e80(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00448110



void FUN_00448110(void)



{

  DAT_0061b740 =(int)( &DAT_00498458);

  _DAT_006244fc = 0;

  DAT_00624500 = 0;

  FUN_00442c30();

  FUN_00447a60();

  FUN_00449e80();

  return;

}
