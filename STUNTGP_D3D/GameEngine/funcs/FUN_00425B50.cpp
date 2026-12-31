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
extern int DAT_005775d0;
extern int DAT_005775d4;
extern int _DAT_005775d8;
extern int _DAT_005775dc;
extern int _DAT_005775e0;
extern int _DAT_005775e4;
extern int _DAT_005775e8;
extern int _DAT_005775ec;
extern int _DAT_005775f0;
extern int _DAT_005775f4;
extern int _DAT_005775f8;
extern int _DAT_005775fc;
extern int _DAT_00577600;
extern int _DAT_00577604;
extern int _DAT_00577608;
extern int _DAT_0057760c;
extern int _DAT_00577610;
extern int _DAT_00577614;
extern int _DAT_00577618;
extern int _DAT_0057761c;
extern int _DAT_00577620;
extern int _DAT_00577624;
extern int _DAT_00577628;
extern int _DAT_0057762c;
extern int _DAT_00577630;
extern int _DAT_00577634;
extern int _DAT_00577638;
extern int _DAT_0057763c;
extern int _DAT_00577640;
extern int _DAT_00577644;
extern int _DAT_00577648;
extern int _DAT_0057764c;

// Forward declarations for callees
int FUN_00425ae0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00425b50



void __fastcall FUN_00425b50(int param_1,short param_2)



{

  float *pfVar1;

  int iVar2;

  uint uVar3;

  

  pfVar1 = *(float **)(param_1 + 0x30);

  iVar2 = *(int *)(param_1 + 0x2c);

  FUN_00425ae0();

  uVar3 = (uint)*(ushort *)(param_1 + 0x28);

  if (uVar3 != 0) {

    iVar2 = iVar2 - (int)pfVar1;

    do {

      if (*(short *)(iVar2 + 10 + (int)pfVar1) == param_2) {

        if ((DAT_005775d0 < *pfVar1) || (DAT_005775d4 < pfVar1[1])) {

          if ((_DAT_005775f0 <= *pfVar1) && (pfVar1[1] <= _DAT_005775f4)) {

            _DAT_005775f0 = *pfVar1;

            _DAT_005775f4 = pfVar1[1];

            _DAT_005775fc = pfVar1[3];

            _DAT_00577600 = *(undefined4 *)(iVar2 + (int)pfVar1);

            _DAT_00577604 = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

          }

        }

        else {

          DAT_005775d0 = *pfVar1;

          DAT_005775d4 = pfVar1[1];

          _DAT_005775dc = pfVar1[3];

          _DAT_005775e0 = *(undefined4 *)(iVar2 + (int)pfVar1);

          _DAT_005775e4 = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

        }

        if ((_DAT_00577610 < *pfVar1) || (pfVar1[1] < _DAT_00577614)) {

          if ((_DAT_00577630 <= *pfVar1) && (_DAT_00577634 <= pfVar1[1])) {

            _DAT_00577630 = *pfVar1;

            _DAT_00577634 = pfVar1[1];

            _DAT_0057763c = pfVar1[3];

            _DAT_00577640 = *(undefined4 *)(iVar2 + (int)pfVar1);

            _DAT_00577644 = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

          }

        }

        else {

          _DAT_00577610 = *pfVar1;

          _DAT_00577614 = pfVar1[1];

          _DAT_0057761c = pfVar1[3];

          _DAT_00577620 = *(undefined4 *)(iVar2 + (int)pfVar1);

          _DAT_00577624 = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

        }

      }

      else {

        if ((DAT_005775d0 < *pfVar1) || (DAT_005775d4 < pfVar1[1])) {

          if ((_DAT_005775f0 <= *pfVar1) && (pfVar1[1] <= _DAT_005775f4)) {

            _DAT_00577608 = *(undefined4 *)(iVar2 + (int)pfVar1);

            _DAT_0057760c = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

          }

        }

        else {

          _DAT_005775e8 = *(undefined4 *)(iVar2 + (int)pfVar1);

          _DAT_005775ec = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

        }

        if ((_DAT_00577610 < *pfVar1) || (pfVar1[1] < _DAT_00577614)) {

          if ((_DAT_00577630 <= *pfVar1) && (_DAT_00577634 <= pfVar1[1])) {

            _DAT_00577648 = *(undefined4 *)(iVar2 + (int)pfVar1);

            _DAT_0057764c = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

          }

        }

        else {

          _DAT_00577628 = *(undefined4 *)(iVar2 + (int)pfVar1);

          _DAT_0057762c = *(undefined4 *)(iVar2 + 4 + (int)pfVar1);

        }

      }

      pfVar1 = pfVar1 + 4;

      uVar3 = uVar3 - 1;

    } while (uVar3 != 0);

  }

  _DAT_005775d8 = 0;

  _DAT_005775f8 = 0;

  _DAT_00577618 = 0;

  _DAT_00577638 = 0;

  return;

}
