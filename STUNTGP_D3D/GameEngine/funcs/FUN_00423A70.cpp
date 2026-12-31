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
extern int _DAT_00576b74;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00423a70



void FUN_00423a70(int param_1,undefined4 *param_2)



{

  *param_2 = *(undefined4 *)(param_1 + 4);

  param_2[1] = *(undefined4 *)(param_1 + 8);

  param_2[2] = *(undefined4 *)(param_1 + 0xc);

  param_2[3] = *(undefined4 *)(param_1 + 0x10);

  _DAT_00576b74 = 1;

  return;

}
