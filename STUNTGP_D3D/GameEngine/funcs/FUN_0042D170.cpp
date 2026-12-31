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
extern int DAT_0060effc;
extern int DAT_0060f000;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);

extern char s_LAPRECORD_00477998[];

// FUNCTION: STUNTGP_D3D 0x0042d170
void __fastcall FUN_0042d170(int param_1)



{

  uint uVar1;

  uint uVar2;

  

  uVar1 = DAT_0060f000;

  if (DAT_0060f000 != DAT_0060effc) {

    FUN_0042c580((unsigned int)(s_LAPRECORD_00477998), 0, 0);

    *(char *)(param_1 + 1) = (char)(uVar1 / 0xe10) + '0';

    uVar2 = (uVar1 / 0x3c) % 0x3c;

    *(char *)(param_1 + 3) = (char)(uVar2 / 10) + '0';

    *(char *)(param_1 + 4) = (char)(uVar2 % 10) + '0';

    uVar1 = (uVar1 * 100) / 0x3c;

    *(char *)(param_1 + 6) = (char)((uVar1 / 10) % 10) + '0';

    *(char *)(param_1 + 7) = (char)(uVar1 % 10) + '0';

  }

  return;

}
