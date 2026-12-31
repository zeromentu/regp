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
extern int DAT_005df5dc;
extern int DAT_005df5e0;
extern int DAT_005df5e4;
extern int DAT_005df5e8;
extern int DAT_005df5ec;
extern int DAT_0061297c;
extern int DAT_0062e0a8;
extern int DAT_0062e0f0;

// Forward declarations for callees
void FUN_00424bd0(undefined4 param_1,float param_2);
int FUN_00460bc0(void);
void FUN_00462270(void);

// FUNCTION: STUNTGP_D3D 0x0043c000
void FUN_0043c000(void)



{

  FUN_00424bd0((float)DAT_005df5e8,(float)DAT_005df5ec);

  DAT_0062e0f0 = DAT_005df5e0;

  DAT_0062e0a8 = DAT_005df5dc;

  if (DAT_005df5dc == 0) {

    DAT_0062e0a8 = 1;

  }

  DAT_0061297c = DAT_005df5e4;

  FUN_00462270();

  FUN_00460bc0();

  return;

}
