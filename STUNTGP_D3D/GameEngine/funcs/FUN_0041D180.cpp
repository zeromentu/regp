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
extern int DAT_005712f0;
extern int DAT_005712f4;
extern int DAT_005712f8;

// Forward declarations for callees
int FUN_0041c9b0(void);
int FUN_0041d170(void);

// FUNCTION: STUNTGP_D3D 0x0041d180
void FUN_0041d180(void)



{

  int iVar1;

  

  iVar1 = 0;

  DAT_005712f8 = 1;

  DAT_005712f0 = 0;

  DAT_005712f4 = 1;

  FUN_0041c9b0();

  do {

    FUN_0041d170();

    iVar1 = iVar1 + 0xd10;

  } while (iVar1 < 0x3440);

  return;

}
