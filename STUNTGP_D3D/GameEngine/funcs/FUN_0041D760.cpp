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
extern int DAT_00474870;
extern int DAT_004d5bb8;
extern int DAT_0060f2b0;

// Forward declarations for callees
void FUN_0041d4b0(void);
void FUN_0041d5c0(void);
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x0041d760
void FUN_0041d760(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  int iVar4;

  uint uVar5;

  int iVar6;

  float10 fVar7;

  

  iVar4 = DAT_0060f2b0;

  iVar6 = DAT_004d5bb8;

  if (DAT_0060f2b0 == 3) {

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x23bc) < 0) {

    return;

  }

  fVar7 = (long double)0;

  fVar1 = (float)fVar7;

  fVar7 = (long double)0;

  fVar2 = (float)fVar7;

  iVar3 = *(int *)(iVar6 + 0x24ec);

  if (iVar4 == 2) {

    if (((*(float *)(&DAT_00474870 + iVar3 * 4) < fVar1) ||

        (fVar2 < *(float *)(&DAT_00474870 + iVar3 * 4))) || (iVar3 != 9)) goto LAB_0041d82e;

    FUN_0041d5c0();

  }

  else {

    if ((((iVar4 != 4) || (*(float *)(&DAT_00474870 + iVar3 * 4) < fVar1)) ||

        (fVar2 < *(float *)(&DAT_00474870 + iVar3 * 4))) ||

       (((iVar3 != 2 && (iVar3 != 5)) && (iVar3 != 8)))) goto LAB_0041d82e;

    FUN_0041d4b0();

  }

  iVar6 = DAT_004d5bb8;

LAB_0041d82e:

  if ((fVar1 <= *(float *)(&DAT_00474870 + iVar3 * 4)) &&

     (*(float *)(&DAT_00474870 + iVar3 * 4) <= fVar2)) {

    *(int *)(iVar6 + 0x24f0 + *(int *)(iVar6 + 0x24ec) * 4) =

         *(int *)(iVar6 + 0x23a4) * 12000 + *(int *)(iVar6 + 0x23c4);

    uVar5 = *(int *)(iVar6 + 0x24ec) + 1;

    *(uint *)(iVar6 + 0x24ec) = uVar5;

    if (9 < uVar5) {

      *(undefined4 *)(iVar6 + 0x24ec) = 0;

    }

  }

  return;

}
