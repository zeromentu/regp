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
extern int DAT_00592180;
extern int DAT_005da1dc;
extern int _DAT_006244f4;
extern unsigned short DAT_00592380;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004320c0



void FUN_004320c0(float param_1)



{

  int *piVar1;

  undefined2 uVar2;

  uint uVar3;

  uint uVar4;

  undefined2 *puVar5;

  int iVar6;

  

  piVar1 =(int *)( DAT_005da1dc);

  if ((DAT_005da1dc != 0) && (0.01 <= (int)(ABS(param_1 - _DAT_006244f4)))) {

    _DAT_006244f4 = param_1;

    uVar3 = __ftol(0);

    puVar5 = &DAT_00592380;

    iVar6 = (uVar3 >> 6) - uVar3;

    do {

      uVar4 = uVar3;

      if (0xfffe < uVar3) {

        uVar4 = 0xfffe;

      }

      uVar2 = (undefined2)uVar4;

      puVar5[-0x100] = uVar2;

      *puVar5 = uVar2;

      puVar5[0x100] = uVar2;

      puVar5 = puVar5 + 1;

      uVar3 = uVar3 + (iVar6 + 0xff00U >> 8);

    } while ((int)puVar5 < 0x592580);

    (**(code **)(*piVar1 + 0x10))(piVar1,0,&DAT_00592180);

  }

  return;

}
