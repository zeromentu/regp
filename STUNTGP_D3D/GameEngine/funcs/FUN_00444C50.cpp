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
extern char * PTR_DAT_004722d0;
extern int DAT_004d5bb8;
extern int DAT_0061b634;

// Forward declarations for callees
int FUN_00412780(void);
void __fastcall FUN_00430d40(int param_1,int param_2);
int FUN_00443750(void);
int FUN_00444c20(void);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00444c50
void FUN_00444c50(void)



{

  uint uVar1;

  int iVar2;

  

  iVar2 = *(int *)(PTR_DAT_004722d0 + 0xac);

  DAT_004d5bb8 = iVar2;

  if (*(int *)(iVar2 + 0x7688) != 0) {

    uVar1 = *(int *)(iVar2 + 0x7688) - 1;

    *(uint *)(iVar2 + 0x7688) = uVar1;

    if (0x3c < uVar1) {

      FUN_00412780();

      iVar2 = DAT_004d5bb8;

    }

    uVar1 = *(uint *)(iVar2 + 0x7688);

    if (uVar1 < 0xb5) {

      if (uVar1 < 0x79) {

        if (uVar1 < 0x3d) {

          if (uVar1 != 0) {

            if (DAT_0061b634 != 0x10) {

              FUN_00430d40(0, 0);

              iVar2 = DAT_004d5bb8;

            }

            if (*(int *)(iVar2 + 0x7688) == 0x3c) {

              FUN_00461150(0,0xff,0,0,0);

              FUN_00443750();

              FUN_00444c20();

              *(undefined4 *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x767c) = 0;

            }

          }

        }

        else {

          if (uVar1 == 0x78) {

            FUN_00461150(0,0xff,0,0,0);

          }

          if (DAT_0061b634 != 0x11) {

            FUN_00430d40(0, 0);

            return;

          }

        }

      }

      else {

        if (uVar1 == 0xb4) {

          FUN_00461150(0,0xff,0,0,0);

        }

        if (DAT_0061b634 != 0x12) {

          FUN_00430d40(0, 0);

          return;

        }

      }

    }

    else {

      if (uVar1 == 0xf0) {

        FUN_00461150(0,0xff,0,0,0);

      }

      if (DAT_0061b634 != 0x13) {

        FUN_00430d40(0, 0);

        return;

      }

    }

  }

  return;

}
