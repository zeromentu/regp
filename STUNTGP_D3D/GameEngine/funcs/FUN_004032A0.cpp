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

// Forward declarations for callees
int FUN_0044ec00(void);

// FUNCTION: STUNTGP_D3D 0x004032a0
void FUN_004032a0(void)



{

  undefined4 uVar1;

  int iVar2;

  undefined4 local_8;

  

  uVar1 = *(undefined4 *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x22fc);

  FUN_0044ec00();

  iVar2 = *(int *)(PTR_DAT_004722d0 + 0xac);

  *(undefined4 *)(iVar2 + 0x22cc) = 0;

  *(undefined4 *)(iVar2 + 0x22d0) = 0;

  *(undefined4 *)(iVar2 + 0x22d4) = uVar1;

  *(undefined4 *)(iVar2 + 0x22d8) = local_8;

  return;

}
