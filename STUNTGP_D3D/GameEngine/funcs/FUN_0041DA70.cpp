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
extern int DAT_004d5bb8;
extern int DAT_0060f004;
extern int DAT_0060f00c;
extern int DAT_00612d14;
extern int DAT_00612d54;
extern int DAT_00612d94;

// Forward declarations for callees
void __fastcall FUN_0041d9f0(int *param_1,int *param_2);
void __fastcall FUN_0041da50(int *param_1);
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x0041da70
void FUN_0041da70(void)



{

  int iVar1;

  uint uVar2;

  uint uVar3;

  int iVar4;

  uint uVar5;

  int local_10;

  int local_c;

  uint local_8;

  

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x24e0) = 1;

  *(undefined4 *)(iVar1 + 0x24e4) = *(undefined4 *)(iVar1 + 0x24ac);

  uVar2 = __ftol(0);

  iVar4 = DAT_00612d94;

  *(uint *)(iVar1 + 0x23d0) = uVar2;

  (&DAT_00612d54)[iVar4] = iVar1;

  DAT_00612d94 = DAT_00612d94 + 1;

  if (*(uint *)(iVar1 + 0x23cc) < DAT_0060f004) {

    DAT_0060f004 = *(uint *)(iVar1 + 0x23cc);

  }

  if (DAT_0060f00c < uVar2) {

    DAT_0060f00c = uVar2;

  }

  FUN_0041da50(0);

  FUN_0041d9f0(0, 0);

  if (((local_c == 0) && (local_10 != 0)) && (DAT_00612d94 < local_8)) {

    do {

      uVar2 = DAT_00612d94;

      iVar1 = (&DAT_00612d14)[DAT_00612d94];

      *(undefined4 *)(iVar1 + 0x24e0) = 1;

      *(undefined4 *)(iVar1 + 0x24e4) = *(undefined4 *)(iVar1 + 0x24ac);

      uVar3 = __ftol(0);

      *(uint *)(iVar1 + 0x23d0) = uVar3;

      FUN_0046291a();

      iVar4 = __ftol(0);

      uVar5 = *(int *)(iVar1 + 0x23cc) + iVar4;

      *(uint *)(iVar1 + 0x23cc) = uVar5;

      if (*(int *)(iVar1 + 0x23d4) == 0x34bc0) {

        *(uint *)(iVar1 + 0x23d4) = uVar5;

        *(uint *)(iVar1 + 0x23d8) = uVar3;

      }

      if (uVar5 < DAT_0060f004) {

        DAT_0060f004 = uVar5;

      }

      if (DAT_0060f00c < uVar3) {

        DAT_0060f00c = uVar3;

      }

      (&DAT_00612d54)[uVar2] = iVar1;

      DAT_00612d94 = DAT_00612d94 + 1;

    } while (DAT_00612d94 < local_8);

  }

  return;

}
