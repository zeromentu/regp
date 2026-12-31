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
extern int DAT_00592030;
extern int DAT_00592034;
extern int DAT_00592038;
extern int DAT_00592040;
extern int DAT_00592044;
extern int DAT_00592048;
extern int _DAT_00592018;
extern int _DAT_0059201c;
extern int _DAT_00592020;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00431aa0



void FUN_00431aa0(float param_1)



{

  _DAT_00592018 = DAT_00592030 - DAT_00592040;

  _DAT_0059201c = DAT_00592034 - DAT_00592044;

  _DAT_00592020 = DAT_00592038 - DAT_00592048;

  DAT_00592040 = DAT_00592040 + (DAT_00592030 - DAT_00592040) * param_1;

  DAT_00592044 = DAT_00592044 + (DAT_00592034 - DAT_00592044) * param_1;

  DAT_00592048 = DAT_00592048 + (DAT_00592038 - DAT_00592048) * param_1;

  return;

}
