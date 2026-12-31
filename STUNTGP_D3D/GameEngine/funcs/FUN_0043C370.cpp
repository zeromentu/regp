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
extern int DAT_005df56c;
extern int DAT_005df570;
extern int DAT_005df571;
extern int DAT_005df572;
extern int DAT_005df573;
extern int DAT_005df577;
extern int DAT_005df57d;
extern int DAT_005df580;
extern int DAT_005df585;
extern int DAT_005df58b;
extern int DAT_005df597;
extern char DAT_005df568;

// Forward declarations for callees
undefined4 __fastcall FUN_00437360(undefined4 param_1);
int FUN_0043c400(void);

// FUNCTION: STUNTGP_D3D 0x0043c370
void FUN_0043c370(void)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  

  puVar3 =(unsigned int *)( &DAT_005df568);

  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  *(undefined *)((char *)&DAT_005df568 + 1) = 1;

  *(undefined *)(&DAT_005df56c) = 1;

  *(undefined *)((char *)&DAT_005df56c + 3) = 1;

  DAT_005df570 = 1;

  DAT_005df571 = 1;

  DAT_005df572 = 1;

  DAT_005df573 = 1;

  DAT_005df577 = 1;

  DAT_005df57d = 1;

  iVar2 = 1;

  do {

    iVar1 = FUN_00437360(0);

    if ((iVar1 < 1) || (2 < iVar1)) {

      (&DAT_005df580)[iVar2] = 1;

    }

    else {

      (&DAT_005df580)[iVar2] = 0;

    }

    iVar2 = iVar2 + 1;

  } while (iVar2 < 0x19);

  *(undefined *)((char *)&DAT_005df585 + 1) = 1;

  DAT_005df58b = 1;

  DAT_005df597 = 1;

  FUN_0043c400();

  return;

}
