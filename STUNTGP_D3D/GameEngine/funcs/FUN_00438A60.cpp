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
extern int _DAT_004793d8;

// Forward declarations for callees
int FUN_00438950(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00438a60



float10 __fastcall FUN_00438a60(char *param_1,undefined4 param_2)



{

  char cVar1;

  float10 fVar2;

  int local_8;

  

  local_8 = 1;

  fVar2 = (float10)FUN_00438950(param_2);

  cVar1 = *param_1;

  if (cVar1 != '\0') {

    do {

      if ((cVar1 == '|') || (*param_1 == -1)) {

        local_8 = local_8 + 1;

      }

      cVar1 = param_1[1];

      param_1 = param_1 + 1;

    } while (cVar1 != '\0');

  }

  return fVar2 * (float10)_DAT_004793d8 * (float10)local_8;

}
