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
extern int DAT_00485120;
extern int DAT_00485124;
extern int DAT_00485134;
extern int DAT_00485138;
extern int DAT_00485154;
extern int DAT_004851b0;
extern int DAT_00576be0;
extern int DAT_0060df98;
extern int DAT_0060f2b0;
extern int DAT_00612960;
extern int DAT_0061b74c;
extern int DAT_0061b750;

// Forward declarations for callees
int FUN_004291f0(int, int, int, int, int, int);
int FUN_00446b60(void);

// FUNCTION: STUNTGP_D3D 0x00446c20
void FUN_00446c20(float param_1,float param_2)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  int *piVar4;

  uint uVar5;

  int iVar6;

  int *piVar7;

  int local_8;

  

  DAT_00485138 = (uint)(DAT_00612960 != 1);

  if ((DAT_0060f2b0 == 3) || (DAT_004851b0 = 1, DAT_00576be0 != 0)) {

    DAT_004851b0 = 0;

  }

  FUN_00446b60();

  if ((DAT_0060df98 == 2) || (DAT_00485154 = 0xb, DAT_0060df98 == 5)) {

    DAT_00485154 = 10;

  }

  uVar5 = DAT_0061b750 + 4;

  if (0x7f < (int)(DAT_0061b750 + 4)) {

    uVar5 = DAT_0061b750 - 0xfb;

  }

  DAT_0061b750 = uVar5;

  local_8 = 0;

  if (DAT_00485124 != 0) {

    piVar4 = &DAT_00485120;

    piVar7 = &DAT_00485134;

    do {

      if (*piVar4 == 1) {

        if (local_8 == DAT_0061b74c) {

          uVar5 = ((DAT_0061b750 ^ (int)DAT_0061b750 >> 0x1f) - ((int)DAT_0061b750 >> 0x1f)) * 2;

          if (0xff < (int)uVar5) {

            uVar5 = 0xff;

          }

          iVar6 = (uVar5 | 0xffffff00) << 0x10;

        }

        else {

          iVar6 = -1;

        }

        iVar2 = piVar7[-3];

        iVar3 = piVar7[-2];

        FUN_004291f0((float)iVar2 + param_1,(float)iVar3 + param_2,0x3f7ae148,iVar6,0x3f800000,6);

        if (*piVar7 != 0) {

          FUN_004291f0((float)iVar2 + param_1 + 142.40001,(float)iVar3 + param_2,0x3f7ae148,iVar6,

                       0x3f800000,6);

        }

      }

      piVar1 = piVar7 + 2;

      local_8 = local_8 + 1;

      piVar4 = piVar7 + 1;

      piVar7 = piVar7 + 6;

    } while (*piVar1 != 0);

  }

  return;

}
