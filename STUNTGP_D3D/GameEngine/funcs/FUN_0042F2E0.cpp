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

// FUNCTION: STUNTGP_D3D 0x0042f2e0
void __fastcall FUN_0042f2e0(char *param_1,char *param_2)



{

  char cVar1;

  

  cVar1 = *param_2;

  while (cVar1 != '\0') {

    param_2 = param_2 + 1;

    if (('@' < cVar1) && (cVar1 < '[')) {

      cVar1 = cVar1 + ' ';

    }

    *param_1 = cVar1;

    param_1 = param_1 + 1;

    cVar1 = *param_2;

  }

  *param_1 = '\0';

  return;

}
