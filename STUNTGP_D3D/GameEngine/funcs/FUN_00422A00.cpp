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
extern int DAT_005727d4;
extern int DAT_005728d4;

// FUNCTION: STUNTGP_D3D 0x00422a00
void __fastcall FUN_00422a00(undefined4 *param_1)



{

  (&DAT_005727d4)[DAT_005728d4] = *param_1;

  DAT_005728d4 = DAT_005728d4 + 1;

  return;

}
