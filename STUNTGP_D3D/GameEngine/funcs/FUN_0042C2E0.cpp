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
extern int DAT_0057b420;
extern int DAT_005895b0;
extern int _DAT_0057e308;

// Forward declarations for callees
int FUN_00441180(void);

#define __strcmpi _stricmp

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042c2e0



undefined4 __fastcall FUN_0042c2e0(char *param_1)



{

  char *_Str1;

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 = (undefined4 *)FUN_00441180();

  _Str1 = (char *)*puVar1;

  while( true ) {

    if (_Str1 == (char *)0x0) {

      return 0;

    }

    iVar2 = __strcmpi(_Str1,param_1);

    if (iVar2 == 0) break;

    _Str1 = (char *)puVar1[3];

    puVar1 = puVar1 + 3;

  }

  if (DAT_0057b420 == 0) {

    _DAT_0057e308 = DAT_005895b0;

    DAT_0057b420 = 1;

    return 1;

  }

  return 1;

}
