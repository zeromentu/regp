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
extern float _DAT_0060f010;
extern int DAT_00499fac;
extern int DAT_004d5bb8;
extern int DAT_004d5c9c;
extern int DAT_0060eff8;
extern int _DAT_00499fa8;
extern int _DAT_00499fb0;
extern int _DAT_0049a148;
extern int _DAT_0049a14c;
extern int _DAT_0049a150;
extern int _DAT_0049a154;

// Forward declarations for callees
undefined4 FUN_004064c0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00406d30



void FUN_00406d30(void)



{

  int *piVar1;

  float fVar2;

  int iVar3;

  

  if ((((DAT_004d5c9c != 0) && (iVar3 = FUN_004064c0(), iVar3 != 1)) &&

      (*(int *)(DAT_004d5bb8 + 0x26a8) != 1)) && (*(uint *)(DAT_004d5bb8 + 0x23a4) < DAT_0060eff8))

  {

    piVar1 = (int *)(DAT_004d5bb8 + 0x23ac);

    *(undefined1 *)(DAT_004d5bb8 + 0x22b2) = 0;

    fVar2 = (float)(*piVar1 % 100) * _DAT_0060f010 * 0.01;

    if ((_DAT_0060f010 - 35000.0 < fVar2) && (fVar2 < _DAT_0060f010 - 10000.0)) {

      _DAT_00499fa8 = 0x42855555;

      DAT_00499fac = 0;

    }

    if ((_DAT_0060f010 - 32500.0 <= fVar2) && (fVar2 <= _DAT_0060f010 - 10000.0)) {

      _DAT_00499fb0 = (fVar2 - (_DAT_0060f010 - 32500.0)) * 20.0 * 0.0001;

      if (20.0 < _DAT_00499fb0) {

        _DAT_00499fb0 = 20.0;

      }

      iVar3 = *(int *)(DAT_004d5c9c + 4);

      _DAT_0049a148 = *(undefined4 *)(iVar3 + 0x100);

      _DAT_0049a14c = *(undefined4 *)(iVar3 + 0x104);

      _DAT_0049a150 = *(undefined4 *)(iVar3 + 0x108);

      _DAT_0049a154 = *(undefined4 *)(iVar3 + 0x10c);

      return;

    }

  }

  return;

}
