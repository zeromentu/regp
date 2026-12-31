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
extern int DAT_0060d644;
extern int DAT_0060f294;
extern int DAT_0060f298;
extern int DAT_0060f29c;

// Forward declarations for callees
int FUN_00443330(void);

// FUNCTION: STUNTGP_D3D 0x00442fd0
undefined4 FUN_00442fd0(void)



{

  int iVar1;

  

  iVar1 = FUN_00443330();

  if ((iVar1 == 0) || (DAT_0060d644 <= *(uint *)(iVar1 + 0xc))) {

    return 0;

  }

  DAT_0060f298 = *(undefined4 *)(iVar1 + 4);

  DAT_0060f29c = *(int *)(iVar1 + 8);

  DAT_0060f294 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x3c);

  return 1;

}
