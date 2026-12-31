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
extern int DAT_00576cc8;
extern int DAT_00624490;
extern unsigned int DAT_00576cd0;

// Forward declarations for callees
void __fastcall FUN_00426610(int param_1,int param_2);
void __fastcall FUN_004266e0(int param_1,int param_2,int param_3);
void __fastcall FUN_004267d0(undefined4 param_1,int param_2);
void __fastcall FUN_00426880(int param_1,int param_2);
void __fastcall FUN_004268f0(int param_1,int param_2);
void __fastcall FUN_00426a00(int param_1,int param_2);
int FUN_00426c70(void);
void __fastcall FUN_00426ca0(int param_1,int param_2);
void FUN_00426d50(void);
void FUN_00426d80(void);
void __fastcall FUN_00426db0(int param_1,int param_2);
void __fastcall FUN_00426df0(int param_1,int param_2);
void __fastcall FUN_00426e30(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x00426ed0
void __fastcall FUN_00426ed0(int param_1)



{

  undefined4 *puVar1;

  undefined4 *puVar2;

  int iVar3;

  uint local_8;

  

  DAT_00576cc8 = DAT_00624490;

  iVar3 = *(int *)(param_1 + 0x48);

  puVar2 = &DAT_00576cd0;

  local_8 = 1;

  if (1 < *(uint *)(param_1 + 0x24)) {

    do {

      puVar1 = puVar2 + 0x12;

      puVar2 = puVar2 + 0x12;

      iVar3 = iVar3 + 0x40;

      switch(*puVar1) {

      case 1:

        FUN_00426610(iVar3, 0);

        break;

      case 2:

      case 3:

        FUN_004266e0(iVar3,*puVar1, 0);

        break;

      case 4:

        FUN_004267d0(0, 0);

        break;

      case 5:

        FUN_00426880(0, 0);

        break;

      case 6:

      case 7:

        FUN_00426c70();

        break;

      case 8:

        FUN_00426d50();

        break;

      case 9:

        FUN_00426d80();

        break;

      case 10:

        FUN_00426db0(0, 0);

        break;

      case 0xb:

        FUN_00426df0(0, 0);

        break;

      case 0xc:

      case 0xd:

        FUN_00426e30(0, 0);

        break;

      case 0xe:

        FUN_00426ca0(0, 0);

        break;

      case 0x10:

        FUN_004268f0(0, 0);

        FUN_004267d0(0, 0);

        FUN_00426a00(0, 0);

      }

      local_8 = local_8 + 1;

    } while (local_8 < *(uint *)(param_1 + 0x24));

  }

  return;

}
