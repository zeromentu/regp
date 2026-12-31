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
extern int DAT_005da234;
extern int DAT_005da238;
extern int DAT_005da23c;
extern int DAT_005da240;
extern int DAT_005da244;
extern int DAT_005da248;
extern int DAT_005da24c;
extern int DAT_005da250;
extern int DAT_005da254;
extern int DAT_005da258;
extern int DAT_005da25c;
extern int DAT_005da260;
extern int _DAT_006249b0;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00434030



void FUN_00434030(void)



{

  DAT_005da25c = DAT_005da244;

  DAT_005da24c = DAT_005da234;

  DAT_005da250 = DAT_005da238;

  DAT_005da258 = DAT_005da240;

  DAT_005da254 = DAT_005da23c;

  DAT_005da260 = DAT_005da248;

  _DAT_006249b0 = (uint)*(ushort *)(DAT_005da244 + 0x24);

  *(undefined2 *)(DAT_005da244 + 0x24) = 0;

  *(undefined2 *)(DAT_005da25c + 0x26) = 0;

  *(undefined2 *)(DAT_005da25c + 0x28) = 0;

  return;

}
