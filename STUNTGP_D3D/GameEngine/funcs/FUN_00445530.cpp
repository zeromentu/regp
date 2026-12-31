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
extern int DAT_0049c6dc;
extern int DAT_0060d76c;
extern int DAT_0060d770;
extern int DAT_0060d774;
extern int DAT_0060d778;
extern int DAT_0060d8c4;
extern int DAT_0060df74;
extern int DAT_0060df84;
extern int DAT_0060df8c;
extern int DAT_0060df94;
extern int DAT_0060df98;
extern int DAT_0060f000;
extern int DAT_0060f004;
extern int DAT_0060f008;
extern int DAT_0060f00c;
extern int DAT_0060f020;
extern int DAT_0060f284;
extern int DAT_0060f294;
extern int DAT_0060f298;
extern int DAT_0060f29c;
extern int _DAT_0060df88;

// Forward declarations for callees
int FUN_00442fd0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445530



void FUN_00445530(void)



{

  int iVar1;

  int *piVar2;

  int *piVar3;

  

  DAT_0060df94 = DAT_0060f020;

  if (DAT_0060df98 == 4) {

    DAT_0060df74 = DAT_0060f284;

    iVar1 = FUN_00442fd0();

    if (iVar1 == 1) {

      DAT_0060df84 = DAT_0060f294;

      DAT_0060df8c = DAT_0060f29c;

      _DAT_0060df88 = DAT_0060f298;

    }

  }

  DAT_0060d76c = DAT_0060f000;

  DAT_0060d770 = DAT_0060f004;

  DAT_0060d774 = DAT_0060f008;

  DAT_0060d778 = DAT_0060f00c;

  piVar3 = &DAT_0049c6dc;

  piVar2 = &DAT_0060d8c4;

  do {

    if (piVar3[-0x24f] == 1) {

      piVar2[1] = *piVar3 + 1;

      *piVar2 = piVar3[-0x4a];

      piVar2[2] = piVar3[-0x44];

      piVar2[3] = piVar3[-0x46];

      piVar2[4] = piVar3[-0x43];

      piVar2[5] = piVar3[-0x45];

    }

    piVar2 = piVar2 + 0x54;

    piVar3 = piVar3 + 0x1dc9;

  } while ((int)piVar2 < 0x60e0a4);

  return;

}
