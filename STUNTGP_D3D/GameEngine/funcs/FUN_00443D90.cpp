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
extern int DAT_004d5bb8;
extern int DAT_0060d71c;

// Forward declarations for callees
int FUN_00449c60(void);

// FUNCTION: STUNTGP_D3D 0x00443d90
void FUN_00443d90(void)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  iVar1 = DAT_004d5bb8;

  DAT_0060d71c = 0;

  puVar3 = (undefined4 *)(DAT_004d5bb8 + 0x7688);

  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  *(undefined4 *)(iVar1 + 0x76a4) = 0;

  *(undefined4 *)(iVar1 + 0x76b8) = 0;

  *(undefined4 *)(iVar1 + 0x76d4) = 0;

  *(undefined4 *)(iVar1 + 0x768c) = 0;

  *(undefined4 *)(iVar1 + 0x76f0) = 0;

  FUN_00449c60();

  return;

}
