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
extern undefined4 *DAT_0061b740;
extern undefined4 DAT_00498458;

// Forward declarations for callees
void FUN_004478c0(void);

// FUNCTION: STUNTGP_D3D 0x00447a60
void FUN_00447a60(void)



{

  undefined4 *puVar1;

  

  puVar1 = &DAT_00498458;

  do {

    DAT_0061b740 = puVar1;

    FUN_004478c0();

    puVar1 = puVar1 + 0x1d3;

  } while ((int)puVar1 < 0x49a188);

  DAT_0061b740 = &DAT_00498458;

  return;

}
