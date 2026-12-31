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
extern int DAT_0048489c;
extern int DAT_005ff4bc;

// Forward declarations for callees
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_save_card_02d_00479a18[];

// FUNCTION: STUNTGP_D3D 0x004401e0
undefined * __fastcall FUN_004401e0(undefined4 param_1)



{

  FUN_0046280c((unsigned char *)(&DAT_005ff4bc),(unsigned int)(s__s_save_card_02d_00479a18),(unsigned char)(&DAT_0048489c));

  return (char *)(&DAT_005ff4bc);

}
