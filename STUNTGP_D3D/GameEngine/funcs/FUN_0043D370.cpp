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
extern int DAT_00479634;
extern int DAT_00479638;
extern int DAT_0047964c;
extern int DAT_00479650;
extern int DAT_0048489c;
extern int DAT_005df5e4;
extern int DAT_005df5f0;

// Forward declarations for callees
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_00462a1b(int, int, int);
int FUN_00462a4d(int);
int FUN_00462ac3(int, int);

extern char s__s_detail_cfg_00479624[];
extern char s__s_language_cfg_0047963c[];

// FUNCTION: STUNTGP_D3D 0x0043d370
void FUN_0043d370(void)



{

  int iVar1;

  undefined1 local_104 [256];

  

  FUN_0046280c(local_104,(unsigned int)(s__s_detail_cfg_00479624),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_00462ac3((int)(local_104),(int)(&DAT_00479634));

  if (iVar1 != 0) {

    FUN_00462a1b(iVar1,(int)(&DAT_00479638),DAT_005df5e4);

    FUN_00462a4d(iVar1);

  }

  FUN_0046280c(local_104,(unsigned int)(s__s_language_cfg_0047963c),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_00462ac3((int)(local_104),(int)(&DAT_0047964c));

  if (iVar1 != 0) {

    FUN_00462a1b(iVar1,(int)(&DAT_00479650),DAT_005df5f0);

    FUN_00462a4d(iVar1);

  }

  return;

}
