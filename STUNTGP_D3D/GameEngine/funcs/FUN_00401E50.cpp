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
extern int DAT_00499f90;
extern int DAT_00624478;
extern int DAT_006244a4;
extern int _DAT_00499f94;
extern unsigned int DAT_004722e8;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00401e50



void FUN_00401e50(void)



{

  undefined4 *puVar1;

  undefined4 *puVar2;

  int iVar3;

  

  if (DAT_006244a4 != 0) {

    puVar1 = &DAT_004722e8;

    puVar2 = (undefined4 *)(DAT_00624478 + 0x30);

    iVar3 = DAT_006244a4;

    do {

      puVar1[-4] = puVar2[-8];

      puVar1[-3] = puVar2[-7];

      puVar1[-2] = puVar2[-6];

      puVar1[-1] = puVar2[-5];

      *puVar1 = *puVar2;

      puVar1[1] = puVar2[1];

      puVar1[2] = puVar2[2];

      puVar1[3] = puVar2[3];

      puVar1[4] = puVar2[4];

      puVar1[5] = puVar2[5];

      puVar1[6] = puVar2[6];

      puVar1[7] = puVar2[7];

      puVar1[8] = puVar2[-0xb];

      puVar1[9] = 0;

      puVar1[10] = 0;

      iVar3 = iVar3 + -1;

      puVar1 = puVar1 + 0x10;

      puVar2 = puVar2 + 0x18;

    } while (iVar3 != 0);

    _DAT_00499f94 = 0;

    DAT_00499f90 = DAT_006244a4;

  }

  return;

}
