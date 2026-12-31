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
extern int DAT_00498248;
extern int DAT_0060f2c0;
extern int DAT_0061294c;
extern int DAT_00612954;

// Forward declarations for callees
int FUN_0041bdd0(void);
int FUN_00442ad0(int, int, int, int, int);
int FUN_00447c30(void);
int FUN_0045fa00(void);
void FUN_00460dd0(void);

// FUNCTION: STUNTGP_D3D 0x004422c0
void FUN_004422c0(void)



{

  int *piVar1;

  

  if (DAT_0060f2c0 != 1) {

    DAT_0061294c = 1;

    DAT_00612954 = 0;

    piVar1 = &DAT_00498248;

    do {

      PTR_DAT_004722d0 = (undefined *)piVar1;

      if ((*piVar1 == 1) && (*(int *)(piVar1[0x2b] + 0x24e0) != 1)) {

        FUN_00442ad0(0,0,0,0x3c,0x3f75c28f);

      }

      piVar1 = piVar1 + 0x1d3;

    } while ((int)piVar1 < 0x499f78);

    FUN_00447c30();

    FUN_0041bdd0();

    FUN_00460dd0();

    FUN_0045fa00();

  }

  return;

}
