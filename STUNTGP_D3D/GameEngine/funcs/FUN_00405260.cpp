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
extern int DAT_0049a158;
extern int DAT_0049a15c;
extern int DAT_0049a160;
extern int DAT_0049a164;
extern int DAT_0049a16c;
extern int DAT_0049a170;
extern int _DAT_0049a174;
extern unsigned int DAT_0049c840;

// Forward declarations for callees
void FUN_004064b0(void);
int * __fastcall FUN_00428800(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00405260



void FUN_00405260(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  if (DAT_0049a164 != 1) {

    DAT_0049a164 = 1;

    DAT_0049a16c = 0;

    DAT_0049a170 = 0;

    _DAT_0049a174 = 0;

    DAT_0049a158 =(int)( FUN_00428800(0));

    DAT_0049a15c =(int)( FUN_00428800(0));

    DAT_0049a160 =(int)( FUN_00428800(0));

    if (DAT_0049a158 == 0) {

      DAT_0049a158 =(int)( FUN_00428800(0));

    }

    if (DAT_0049a15c == 0) {

      DAT_0049a15c =(int)( FUN_00428800(0));

    }

    if (DAT_0049a160 == 0) {

      DAT_0049a160 =(int)( FUN_00428800(0));

    }

    FUN_004064b0();

    puVar1 = &DAT_0049c840;

    iVar2 = 6;

    do {

      puVar1[-1] = 0;

      *puVar1 = 0;

      puVar1[1] = 0;

      puVar1[2] = 0;

      puVar1[3] = 0;

      puVar1[4] = 0;

      puVar1[7] = 0;

      puVar1[0xb] = 0;

      puVar1[0xc] = 0;

      puVar1[0x11] = 0;

      puVar1[0x13] = 0;

      puVar1[0x16] = 0;

      puVar1 = puVar1 + 0x1dc9;

      iVar2 = iVar2 + -1;

    } while (iVar2 != 0);

  }

  return;

}
