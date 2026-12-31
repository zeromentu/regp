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
extern int DAT_004982f4;
extern int DAT_00498458;
extern int DAT_0061b740;

// Forward declarations for callees
int FUN_00444070(void);
int FUN_00444300(void);

// FUNCTION: STUNTGP_D3D 0x00444390
void FUN_00444390(void)



{

  if (*(int *)(DAT_004982f4 + 0x76a4) == 0) {

    return;

  }

  DAT_0061b740 =(int)( &DAT_00498458);

  FUN_00444070();

  FUN_00444300();

  return;

}
