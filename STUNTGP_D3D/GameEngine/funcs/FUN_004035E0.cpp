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
extern unsigned int DAT_00486538;

// Forward declarations for callees
int FUN_00434590(void);

// FUNCTION: STUNTGP_D3D 0x004035e0
void FUN_004035e0(void)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  undefined4 local_6c;

  undefined2 local_68;

  undefined4 local_54;

  undefined4 local_50;

  undefined4 local_4c;

  undefined4 local_48;

  

  puVar2 = &DAT_00486538;

  puVar3 = &local_6c;

  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  local_6c = 0x58;

  local_68 = 0;

  local_54 = *(undefined4 *)(PTR_DAT_004722d0 + 8);

  local_50 = *(undefined4 *)(PTR_DAT_004722d0 + 0xc);

  local_4c = *(undefined4 *)(PTR_DAT_004722d0 + 0x10);

  local_48 = *(undefined4 *)(PTR_DAT_004722d0 + 0x14);

  FUN_00434590();

  return;

}
