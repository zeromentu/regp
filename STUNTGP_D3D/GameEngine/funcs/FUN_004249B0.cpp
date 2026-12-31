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
extern HINSTANCE DAT_0061c38c;
extern int DAT_00576550;
extern int DAT_00576554;
extern int DAT_0057661c;
extern int DAT_005766ac;
extern int DAT_00576b68;
extern int _DAT_00576b6c;
extern int DAT_00572ce8;
extern int DAT_00576618;

// Forward declarations for callees
void FUN_004239b0(void);
int FUN_00423b00(void);
int FUN_00424740(void);

extern int DirectInputCreateA();

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004249b0



undefined4 FUN_004249b0(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 =(unsigned int *)( &DAT_00572ce8);

  for (iVar2 = 0xe1a; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  puVar1 =(unsigned int *)( &DAT_00576618);

  for (iVar2 = 0x154; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_00576b68 =(int)( (int *)0x0);

  DAT_00576554 = 0;

  DAT_00576550 =(int)( &DAT_00572ce8);

  DAT_00576618 = 1;

  DAT_0057661c = 1;

  _DAT_00576b6c =(int)( &DAT_005766ac);

  FUN_004239b0();

  puVar1 =(unsigned int *)( &DAT_00572ce8);

  do {

    *puVar1 = 0;

    puVar1 = puVar1 + 0x169;

  } while ((int)puVar1 < 0x576550);

  iVar2 = DirectInputCreateA();

  if (iVar2 != 0) {

    return 0;

  }

  (**(code **)(int)(*(float *)DAT_00576b68 + 0x10))(DAT_00576b68,4,FUN_00423b00,DAT_00576b68,0x101);

  if (DAT_00576554 == 0) {

    iVar2 = (**(code **)(int)(*(float *)DAT_00576b68 + 0x10))(DAT_00576b68,4,FUN_00424740,DAT_00576b68,1);

    if (iVar2 != 0) {

      return 0;

    }

  }

  return 1;

}
