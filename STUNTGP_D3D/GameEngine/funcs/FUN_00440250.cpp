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

// Forward declarations for callees
int FUN_004401c0(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_004634d8(int);
int FUN_0046355b(int, int);
int FUN_00463646(int, int);

extern char s__s_____00479a2c[];

// FUNCTION: STUNTGP_D3D 0x00440250
int __fastcall FUN_00440250(undefined4 param_1)



{

  int iVar1;

  int iVar2;

  int iVar3;

  undefined1 local_524 [1024];

  byte local_124 [16];

  int local_114;

  

  iVar3 = 0;

  iVar1 = FUN_004401c0();

  if (iVar1 == 0) {

    return -1;

  }

  FUN_0046280c(local_524,(unsigned int)(s__s_____00479a2c),param_1);

  iVar1 = FUN_0046355b((int)(local_524),(int)(local_124));

  if (-1 < iVar1) {

    do {

      if ((local_124[0] & 0x10) == 0) {

        iVar3 = iVar3 + local_114;

      }

      iVar2 = FUN_00463646(iVar1,(int)(local_124));

    } while (-1 < iVar2);

    FUN_004634d8(iVar1);

  }

  return iVar3;

}
