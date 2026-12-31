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
extern int DAT_0059207c;

// Forward declarations for callees
undefined4 __fastcall FUN_0042b8b0(int param_1,uint param_2,int param_3);
int FUN_004310a0(void);

// FUNCTION: STUNTGP_D3D 0x004311c0
void __fastcall FUN_004311c0(int param_1)



{

  int iVar1;

  uint uVar2;

  uint local_1c;

  uint local_18;

  uint local_14;

  byte *local_10;

  int *local_c;

  int local_8;

  

  local_1c = 0;

  if (*(int *)(param_1 + 0x58) != -1) {

    local_c = (int *)(param_1 + 0x48);

    do {

      local_18 = 0;

      if (*(int *)(param_1 + 0x24) != 0) {

        local_8 = 0;

        do {

          iVar1 = FUN_0042b8b0(local_1c, 0, 0);

          if (iVar1 == 0) {

            local_14 = (uint)*(ushort *)(local_8 + 0x24 + *local_c);

            local_10 = *(byte **)(local_8 + *local_c + 0x34);

            if (local_14 != 0) {

              do {

                if ((*(char *)((int)&DAT_0059207c + (uint)local_10[1]) != '\0') &&

                   (uVar2 = (uint)*local_10, uVar2 != 0)) {

                  do {

                    FUN_004310a0();

                    uVar2 = uVar2 - 1;

                  } while (uVar2 != 0);

                }

                local_10 = local_10 + 8;

                local_14 = local_14 - 1;

              } while (local_14 != 0);

            }

          }

          local_18 = local_18 + 1;

          local_8 = local_8 + 0x40;

        } while (local_18 < *(uint *)(param_1 + 0x24));

      }

      local_1c = local_1c + 1;

      local_c = local_c + 1;

    } while (local_1c < *(int *)(param_1 + 0x58) + 1U);

  }

  return;

}
