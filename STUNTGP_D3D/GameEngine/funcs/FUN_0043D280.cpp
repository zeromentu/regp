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
extern int DAT_00479604;
extern int DAT_00479608;
extern int DAT_0047961c;
extern int DAT_00479620;
extern int DAT_0048489c;
extern int DAT_005df5e4;
extern int DAT_005df5f0;

// Forward declarations for callees
int __fastcall FUN_0043d790(int param_1,int param_2,int param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_00462a4d(int);
int FUN_00462ac3(int, int);
int FUN_004634c2(int, int, int);

extern char s__s_detail_cfg_004795f4[];
extern char s__s_language_cfg_0047960c[];

// FUNCTION: STUNTGP_D3D 0x0043d280
void FUN_0043d280(void)



{

  int iVar1;

  int iVar2;

  undefined1 local_104 [256];

  

  FUN_0046280c(local_104,(unsigned int)(s__s_detail_cfg_004795f4),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_00462ac3((int)(local_104),(int)(&DAT_00479604));

  if (iVar1 != 0) {

    FUN_004634c2(iVar1,(int)(&DAT_00479608),(int)(&DAT_005df5e4));

    iVar2 = FUN_0043d790(100, 0, 0);

    DAT_005df5e4 = iVar2 - iVar2 % 10;

    FUN_00462a4d(iVar1);

  }

  FUN_0046280c(local_104,(unsigned int)(s__s_language_cfg_0047960c),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_00462ac3((int)(local_104),(int)(&DAT_0047961c));

  if (iVar1 != 0) {

    FUN_004634c2(iVar1,(int)(&DAT_00479620),(int)(&DAT_005df5f0));

    if ((DAT_005df5f0 < 1) || (8 < DAT_005df5f0)) {

      DAT_005df5f0 = 0;

    }

    FUN_00462a4d(iVar1);

  }

  return;

}
