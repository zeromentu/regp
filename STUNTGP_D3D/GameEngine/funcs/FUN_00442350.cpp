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
extern int DAT_0061294c;
extern int DAT_00612958;
extern int DAT_0061b744;
extern int _DAT_0061295c;

// Forward declarations for callees
int FUN_00442ad0(int, int, int, int, int);
void FUN_00447bd0(void);
int FUN_0045fa30(void);
int __fastcall FUN_00460cb0(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00442350



void FUN_00442350(void)



{

  int *piVar1;

  

  piVar1 = &DAT_00498248;

  do {

    PTR_DAT_004722d0 = (undefined *)piVar1;

    if ((*piVar1 == 1) && (*(int *)(piVar1[0x2b] + 0x24e0) != 1)) {

      FUN_00442ad0(0,0x3c,0x3c,0,0x3f75c28f);

    }

    piVar1 = piVar1 + 0x1d3;

  } while ((int)piVar1 < 0x499f78);

  FUN_00447bd0();

  FUN_00460cb0(0);

  FUN_0045fa30();

  DAT_0061294c = 0;

  _DAT_0061295c = 0;

  DAT_00612958 = 0;

  DAT_0061b744 = 0;

  return;

}
