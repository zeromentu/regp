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
extern int DAT_0049a1f8;
extern int DAT_004d5bb8;

// Forward declarations for callees
void FUN_0041d300(void);
int FUN_0041d390(void);

// FUNCTION: STUNTGP_D3D 0x0041d980
void FUN_0041d980(void)



{

  int iVar1;

  

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  iVar1 = 6;

  do {

    FUN_0041d300();

    DAT_004d5bb8 = DAT_004d5bb8 + 0x1dc9;

    iVar1 = iVar1 + -1;

  } while (iVar1 != 0);

  DAT_004d5bb8 =(int)( &DAT_0049a1f8);

  FUN_0041d390();

  return;

}
