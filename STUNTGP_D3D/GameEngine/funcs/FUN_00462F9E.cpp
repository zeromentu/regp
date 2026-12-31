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
extern int DAT_00637bdc;

// Forward declarations for callees
int FUN_00467516(int);
int FUN_00467541(int);

// FUNCTION: STUNTGP_D3D 0x00462f9e
void FUN_00462f9e(LPVOID param_1)



{

  int iVar1;

  

  if (param_1 != (LPVOID)0x0) {

    iVar1 = FUN_00467516((int)(param_1));

    if (iVar1 != 0) {

      FUN_00467541(iVar1);

      return;

    }

    HeapFree((void *)(DAT_00637bdc),0,param_1);

  }

  return;

}
