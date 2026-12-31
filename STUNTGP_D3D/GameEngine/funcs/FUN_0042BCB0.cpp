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
extern int DAT_00489714;
extern int DAT_006249a4;

// Forward declarations for callees
int FUN_00462440(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_s_TGA_004777dc[];

// FUNCTION: STUNTGP_D3D 0x0042bcb0
bool __fastcall FUN_0042bcb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)



{

  FUN_0046280c((unsigned char *)(param_3),(unsigned int)(s__s_s_TGA_004777dc),param_2);

  FUN_00462440();

  return DAT_00489714 <= DAT_006249a4;

}
