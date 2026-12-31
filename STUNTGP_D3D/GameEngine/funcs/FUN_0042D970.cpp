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
extern int DAT_00589e04;
extern int DAT_0062447c;
extern int DAT_0062449c;

// FUNCTION: STUNTGP_D3D 0x0042d970
void FUN_0042d970(void)



{

  uint uVar1;

  

  uVar1 = 0;

  DAT_00589e04 = DAT_0062447c;

  if (DAT_0062449c != 0) {

    do {

      if (*(int *)(DAT_00589e04 + 0x50) == 3) {

        return;

      }

      DAT_00589e04 = DAT_00589e04 + 0x90;

      uVar1 = uVar1 + 1;

    } while (uVar1 < DAT_0062449c);

  }

  DAT_00589e04 = DAT_0062447c;

  return;

}
