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
extern int DAT_0061294c;
extern int DAT_00612950;
extern int DAT_00612be8;
extern int DAT_0061b744;
extern int DAT_0062d580;
extern int _DAT_0061295c;

// Forward declarations for callees
void FUN_004422c0(void);
void FUN_00442350(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0045ee60



void FUN_0045ee60(void)



{

  int *piVar1;

  uint uVar2;

  

  if (DAT_00612be8 != 1) {

    return;

  }

  _DAT_0061295c = 0;

  piVar1 = &DAT_0062d580;

  uVar2 = 0;

  do {

    if (piVar1[6] != 0xffff) {

      if ((*piVar1 == 0) && (_DAT_0061295c = 1, piVar1[1] == 1)) {

        DAT_00612950 = DAT_0061294c;

        if (DAT_0061294c == 0) {

          FUN_004422c0();

          DAT_0061b744 =(int)( &DAT_0062d580 + uVar2 * 0x77);

          return;

        }

        DAT_00612950 = DAT_0061294c;

        _DAT_0061295c = 1;

        return;

      }

      if ((*piVar1 == 1) && (piVar1[1] == 0)) {

        if (DAT_00612950 == 1) {

          return;

        }

        FUN_00442350();

        return;

      }

    }

    piVar1 = piVar1 + 0x77;

    uVar2 = uVar2 + 1;

    if (3 < uVar2) {

      return;

    }

  } while( true );

}
