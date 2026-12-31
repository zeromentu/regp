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
extern char DAT_0062ddfc;
extern int DAT_005ff460;
extern int DAT_005ff464;

// Forward declarations for callees
int FUN_00436fc0(void);
undefined4 __fastcall FUN_00436fd0(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0043f3e0
void __fastcall FUN_0043f3e0(int param_1,undefined4 param_2)



{

  char cVar1;

  int iVar2;

  int iVar3;

  int local_c;

  

  cVar1 = DAT_0062ddfc;

  iVar3 = 0;

  local_c = 0;

  DAT_0062ddfc = 0;

  iVar2 = FUN_00436fd0(0, 0);

  if (iVar2 == 0) {

    iVar2 = FUN_00436fd0(0, 0);

    if (iVar2 == 0) {

      iVar2 = FUN_00436fd0(0, 0);

      if (iVar2 == 0) {

        iVar2 = FUN_00436fd0(0, 0);

        if (iVar2 == 0) {

          iVar2 = FUN_00436fd0(0, 0);

          if (iVar2 == 0) {

            iVar2 = FUN_00436fd0(0, 0);

            if (iVar2 == 0) {

              iVar2 = FUN_00436fd0(0, 0);

              if (iVar2 != 0) {

                local_c = 0xe;

              }

            }

            else {

              local_c = 0xd;

            }

          }

          else {

            local_c = 0xc;

          }

        }

        else {

          local_c = 0xb;

        }

      }

      else {

        local_c = 0xf;

      }

    }

    else {

      local_c = 0x10;

    }

  }

  else {

    local_c = 0x11;

  }

  if (cVar1 != '\0') {

    DAT_005ff460 = 0;

    if (DAT_005ff464 != 0) {

      DAT_005ff460 = 0;

      return;

    }

    (**(code **)(param_1 + 0x10))((int)cVar1);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 != 0) {

    iVar3 = 10;

    (**(code **)(param_1 + 0x10))(param_2);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 != 0) {

    iVar3 = 9;

    (**(code **)(param_1 + 0x10))(param_2);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 != 0) {

    iVar3 = 4;

    (**(code **)(param_1 + 0x10))(param_2);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 != 0) {

    iVar3 = 5;

    (**(code **)(param_1 + 0x10))(param_2);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 != 0) {

    iVar3 = 6;

    (**(code **)(param_1 + 0x10))(param_2);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 != 0) {

    iVar3 = 7;

    (**(code **)(param_1 + 0x10))(param_2);

  }

  iVar2 = FUN_00436fc0();

  if (iVar2 == 0) {

    if ((iVar3 == 0) && (local_c == 0)) goto LAB_0043f5c0;

  }

  else {

    (**(code **)(param_1 + 0x10))(param_2);

  }

  DAT_005ff460 = 0;

LAB_0043f5c0:

  if ((DAT_005ff464 == 0) && (local_c != 0)) {

    (**(code **)(param_1 + 0x10))(param_2);

  }

  return;

}
