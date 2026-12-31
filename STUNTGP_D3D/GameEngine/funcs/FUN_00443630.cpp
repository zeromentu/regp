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
extern char * PTR_DAT_004722d0;
extern int DAT_004d5bb8;
extern int DAT_0060d678;
extern int DAT_0060d67c;
extern int _DAT_0060d674;

// Forward declarations for callees
int FUN_0041ab40(void);
int FUN_00442cf0(int, int, int);
int FUN_00443480(void);
int FUN_004434f0(void);
int FUN_00443530(void);
int FUN_00443560(void);
int FUN_00443590(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00443630



void FUN_00443630(void)



{

  int iVar1;

  int iVar2;

  

  iVar1 = *(int *)(PTR_DAT_004722d0 + 0xac);

  if ((DAT_0060d67c != 0) && (DAT_0060d67c = DAT_0060d67c + -1, DAT_0060d67c == 0)) {

    FUN_00442cf0(DAT_004d5bb8,2,0);

  }

  if (*(int *)(iVar1 + 0x24a8) == 1) {

    FUN_00443480();

    FUN_0041ab40();

    FUN_00443590();

    FUN_00443530();

    iVar2 = DAT_0060d678;

    *(undefined4 *)(iVar1 + 0x23a4) = 1;

    if ((iVar2 == 1) && (*(int *)(iVar1 + 0x23bc) < 1)) {

      FUN_00442cf0(iVar1,0,100);

      _DAT_0060d674 = 1;

      FUN_00443560();

      return;

    }

  }

  else {

    FUN_00443590();

    FUN_004434f0();

  }

  FUN_00443560();

  return;

}
