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
extern int DAT_00582718;
extern int DAT_00582724;
extern int DAT_00582b24;
extern int DAT_00583590;
extern int DAT_00583594;
extern int DAT_005895b8;
extern int DAT_00612be8;

// Forward declarations for callees
void __fastcall FUN_0042bf60(undefined4 param_1,undefined4 param_2);
void __fastcall FUN_0042c0a0(int param_1,undefined4 param_2);
undefined4 __fastcall FUN_0042c220(char *param_1);
undefined4 __fastcall FUN_0042c2e0(char *param_1);
void __fastcall FUN_00430ca0(char *param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0042c340
int __fastcall FUN_0042c340(int *param_1)



{

  int *piVar1;

  int iVar2;

  int *piVar3;

  

  DAT_00583590 = 0;

  if (*param_1 != 0) {

    piVar3 = param_1;

    do {

      if (((piVar3[1] == 2) || (piVar3[1] == 0)) || (piVar3[1] == 3)) {

        DAT_00583590 = DAT_00583590 + 1;

      }

      piVar1 = piVar3 + 3;

      piVar3 = piVar3 + 3;

    } while (*piVar1 != 0);

  }

  DAT_00582724 = DAT_00582b24;

  DAT_00582718 = 0;

  iVar2 = DAT_00582b24;

  if (*param_1 != 0) {

    piVar3 = &DAT_00583594;

    do {

      iVar2 = param_1[1];

      if (iVar2 == 1) {

        if ((DAT_00612be8 == 2) && (iVar2 = FUN_0042c2e0(0), iVar2 != 1)) {

          FUN_0042c220(0);

        }

        else {

          FUN_00430ca0(0, 0);

        }

        iVar2 = (DAT_005895b8 + -0x587990) * 0x2aaaaaab;

        *piVar3 = (DAT_005895b8 + -0x587990) / 0x18 + -1;

      }

      else if ((iVar2 == 2) || (iVar2 == 3)) {

        iVar2 =(int)0;

      }

      else if (DAT_00612be8 == 2) {

        iVar2 =(int)0;

      }

      else {

        iVar2 =(int)0;

      }

      piVar1 = param_1 + 3;

      param_1 = param_1 + 3;

      piVar3 = piVar3 + 1;

    } while (*piVar1 != 0);

  }

  return iVar2;

}
