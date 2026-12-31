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
extern unsigned int DAT_0049c208;

// Forward declarations for callees
void FUN_00460dd0(void);

// FUNCTION: STUNTGP_D3D 0x0041bdd0
void FUN_0041bdd0(void)



{

  undefined4 *puVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  int iVar4;

  

  FUN_00460dd0();

  puVar1 = &DAT_0049c208;

  do {

    if (puVar1[-0x11a] == 1) {

      puVar2 = puVar1 + 0xcb;

      iVar4 = 4;

      puVar3 = puVar1;

      do {

        *puVar2 = 0;

        *puVar3 = 0;

        puVar2 = puVar2 + 1;

        puVar3 = puVar3 + 0x26;

        iVar4 = iVar4 + -1;

      } while (iVar4 != 0);

      puVar1[0xcf] = 0;

      puVar1[0xd0] = 0;

      puVar1[0xd1] = 0;

      puVar1[0xd2] = 0;

      puVar1[0xd3] = 0;

      puVar1[0xd4] = 0;

      puVar1[0xd5] = 0;

      puVar1[0xd6] = 0;

      puVar1[0xd7] = 0;

      puVar1[0xd8] = 0;

      puVar1[0xd9] = 0;

      puVar1[0xda] = 0;

      puVar1[0xdb] = 0;

      puVar1[0xdc] = 0;

      puVar1[0xdd] = 0;

      puVar1[0xde] = 0;

      puVar1[0xdf] = 0;

      puVar1[0xe0] = 0;

      puVar1[0xe1] = 0;

      puVar1[0xe2] = 0;

      puVar1[0xe3] = 0;

      puVar1[0xe4] = 0;

    }

    puVar1 = puVar1 + 0x1dc9;

  } while ((int)puVar1 < 0x4c8ce0);

  return;

}
