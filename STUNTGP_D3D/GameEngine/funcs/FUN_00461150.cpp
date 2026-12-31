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
extern int DAT_00489798;
extern int DAT_004897b4;
extern int DAT_004897f8;
extern int DAT_004898f8;
extern int DAT_0062e0ac;
extern int DAT_0062e118;
extern int DAT_0062e120;
extern int DAT_0062e12c;
extern int DAT_0062f5b4;

// Forward declarations for callees
undefined4 __fastcall FUN_00460f70(undefined4 *param_1,int param_2,int *param_3);
int FUN_00461030(int, int, int, int, int);
int FUN_00461150(int, int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00461150
void __fastcall

FUN_00461150(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6,

            undefined4 param_7)



{

  int *piVar1;

  int iVar2;

  

  if ((DAT_004897b4 == 1) && (*(int *)(&DAT_0062e120 + param_1 * 0x20) == 2)) {

    FUN_00461030(param_3,param_4,param_5,param_6,param_7);

    return;

  }

  if (DAT_0062e0ac != 0) {

    piVar1 = (int *)(&DAT_0062e118)[param_1 * 8];

    if ((piVar1 != (int *)0x0) && ((param_6 != 0 || (iVar2 = FUN_00460f70((unsigned int *)(param_7), 0, 0), iVar2 == 1)))) {

      if (param_3 == 0) {

        param_3 = *(int *)(&DAT_0062e12c + param_1 * 0x20);

      }

      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_3);

      if ((iVar2 == 0) &&

         (iVar2 = (**(code **)(*piVar1 + 0x3c))

                            (piVar1,(int)(short)(&DAT_004897f8)

                                                [(uint)(DAT_00489798 * param_4) / 0x1fe]),

         iVar2 == 0)) {

        iVar2 = (int)*(short *)(&DAT_004898f8 +

                               ((int)(((param_5 ^ (int)param_5 >> 0x1f) - ((int)param_5 >> 0x1f)) +

                                     1) >> 1) * -2);

        if ((int)param_5 < 0) {

          iVar2 = -iVar2;

        }

        iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,iVar2);

        if (iVar2 == 0) {

          (**(code **)(*piVar1 + 0x30))(piVar1,0,0,param_2);

          DAT_0062f5b4 = DAT_0062f5b4 + 1;

        }

      }

    }

  }

  return;

}
