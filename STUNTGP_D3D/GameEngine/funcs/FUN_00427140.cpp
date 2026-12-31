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
extern int DAT_00636448;
extern unsigned int DAT_00576cd0;

// Forward declarations for callees
void __fastcall FUN_00427010(int param_1);
void __fastcall FUN_00427030(int param_1,int param_2);
void __fastcall FUN_00427040(int param_1,int param_2);
void __fastcall FUN_00427050(int param_1);

// FUNCTION: STUNTGP_D3D 0x00427140
void FUN_00427140(void)



{

  undefined4 *puVar1;

  int iVar2;

  undefined4 *puVar3;

  

  if ((DAT_00636448 != 0) && (1 < *(uint *)(DAT_00636448 + 0x24))) {

    puVar3 = &DAT_00576cd0;

    iVar2 = *(uint *)(DAT_00636448 + 0x24) - 1;

    do {

      puVar1 = puVar3 + 0x12;

      puVar3 = puVar3 + 0x12;

      switch(*puVar1) {

      case 1:

        FUN_00427010(0);

        goto switchD_00427177_caseD_f;

      case 2:

      case 8:

      case 9:

        break;

      case 3:

        break;

      case 4:

        FUN_00427050(0);

        goto switchD_00427177_caseD_f;

      case 5:

      case 6:

      case 10:

        break;

      case 7:

      case 0xe:

        break;

      case 0xb:

        break;

      case 0xc:

        break;

      case 0xd:

        break;

      default:

        goto switchD_00427177_caseD_f;

      case 0x10:

        FUN_00427050(0);

        FUN_00427030(0, 0);

        FUN_00427040(0, 0);

        goto switchD_00427177_caseD_f;

      }

      FUN_00427030(0, 0);

switchD_00427177_caseD_f:

      iVar2 = iVar2 + -1;

    } while (iVar2 != 0);

  }

  return;

}
