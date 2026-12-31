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
extern char * PTR_DAT_004722d0;
extern int DAT_00498248;

// Forward declarations for callees
void FUN_00402950(void);
void FUN_00402a80(void);
void FUN_00402f60(void);
void FUN_00403080(void);
void FUN_004039b0(void);
void FUN_00404450(void);

// FUNCTION: STUNTGP_D3D 0x00405210
void FUN_00405210(void)



{

  int *piVar1;

  

  piVar1 = &DAT_00498248;

  do {

    if (*piVar1 == 1) {

      PTR_DAT_004722d0 = (undefined *)piVar1;

      FUN_00402950();

      FUN_004039b0();

      FUN_00402a80();

      FUN_00404450();

      FUN_00403080();

      FUN_00402f60();

    }

    piVar1 = piVar1 + 0x1d3;

  } while ((int)piVar1 < 0x499f78);

  PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

  return;

}
