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
extern int DAT_004959a8;

// Forward declarations for callees
int FUN_00466859(void);
int FUN_004668ac(int, int, int, int, int);
int FUN_00466f49(void);
int FUN_00467081(int, int);

extern int __frnd;
extern int SUB84;

// FUNCTION: STUNTGP_D3D 0x00462ad6
float10 FUN_00462ad6(double param_1)



{

  double dVar1;

  uint uVar2;

  int iVar3;

  float10 fVar4;

  undefined4 uVar5;

  

  uVar2 = FUN_00467081(DAT_004959a8,0xffff);

  if ((*(ushort *)((char *)&param_1 + 6) & 0x7ff0) == 0x7ff0) {

    iVar3 = FUN_00466f49();

    if (0 < iVar3) {

      if (iVar3 < 3) {

        FUN_00467081(uVar2,0xffff);

        return (float10)param_1;

      }

      if (iVar3 == 3) {

        fVar4 = (float10)FUN_00466859();

        return fVar4;

      }

    }

    dVar1 = param_1 + 1.0;

    uVar5 = 8;

  }

  else {

    fVar4 = (float10)param_1;

    dVar1 = (double)fVar4;

    if ((dVar1 == param_1) || ((uVar2 & 0x20) != 0)) {

      FUN_00467081(uVar2,0xffff);

      return (float10)dVar1;

    }

    uVar5 = 0x10;

  }

  fVar4 = (float10)FUN_004668ac(uVar5,0xc,param_1,dVar1,uVar2);

  return fVar4;

}
