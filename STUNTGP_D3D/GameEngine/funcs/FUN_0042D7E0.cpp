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
extern int DAT_00624504;
extern int DAT_00624508;
extern int DAT_00624520;
extern int DAT_00624524;
extern int DAT_00624528;
extern int _DAT_0062450c;
extern int _DAT_00624510;
extern int _DAT_00624514;
extern int _DAT_00624518;
extern int _DAT_0062451c;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042d7e0



void FUN_0042d7e0(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  _DAT_00624514 = DAT_00624504 * DAT_00624508;

  _DAT_00624518 = _DAT_0062450c * DAT_00624504;

  _DAT_0062451c = _DAT_00624510 * DAT_00624504;

  iVar1 = __ftol(0);

  iVar2 = __ftol(0);

  iVar3 = __ftol(0);

  DAT_00624524 = iVar2 << 8;

  DAT_00624520 = iVar1 << 8;

  DAT_00624528 = iVar3 << 8;

  return;

}
