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
extern int DAT_0060df98;
extern int _DAT_00499fb0;

// Forward declarations for callees
int FUN_00405260(void);
int FUN_00405960(void);
int FUN_00405b50(void);
int FUN_004064f0(void);
int FUN_00406610(void);
int FUN_00406700(void);
int FUN_00406970(void);
int FUN_00406b10(void);
int FUN_00406d30(void);
int FUN_00407010(void);
int FUN_00407510(void);
int FUN_004078f0(void);
int FUN_00407c10(void);
int FUN_00407dd0(void);
int FUN_00407de0(void);
int FUN_00407f60(void);
int FUN_00443700(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00408000



void FUN_00408000(void)



{

  int iVar1;

  

  FUN_00405260();

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1ba8) != 0) {

    if ((5.0 < *(float *)(DAT_004d5bb8 + 0x1cf0)) && (*(int *)(DAT_004d5bb8 + 0x26a4) != 0)) {

      *(int *)(DAT_004d5bb8 + 0x26a4) = *(int *)(DAT_004d5bb8 + 0x26a4) + -1;

    }

    if ((*(int *)(iVar1 + 0x7648) != 1) && (*(int *)(iVar1 + 0x24e8) != 1)) {

      if ((*(int *)(iVar1 + 0x24e0) == 1) || (*(int *)(iVar1 + 0x767c) == 1)) {

        if (DAT_0060df98 != 3) {

          if (*(int *)(iVar1 + 0x1f10) == 0) {

            *(undefined4 *)(iVar1 + 0x1f10) = 2;

          }

          if (*(int *)(iVar1 + 0x24e0) == 1) {

            *(undefined4 *)(iVar1 + 0x7640) = 0x34bc0;

          }

          *(undefined4 *)(iVar1 + 0x2250) = 0;

          *(undefined4 *)(iVar1 + 0x2660) = 0x3f800000;

          *(undefined4 *)(iVar1 + 0x266c) = 0;

          _DAT_00499fb0 = 0x3f800000;

          FUN_00443700();

          FUN_00406b10();

          FUN_00406970();

          FUN_00406700();

          FUN_00406610();

          return;

        }

      }

      else {

        FUN_00407f60();

        if (*(int *)(DAT_004d5bb8 + 0x2640) != 0) {

          FUN_00443700();

          iVar1 = DAT_004d5bb8;

          _DAT_00499fb0 = 0x3f800000;

          *(float *)(DAT_004d5bb8 + 0x2660) = *(float *)(DAT_004d5bb8 + 0x1b8c) * 0.01;

          *(float *)(iVar1 + 0x266c) = *(float *)(iVar1 + 0x1b90) * 0.01;

          FUN_00405960();

          FUN_004064f0();

          FUN_00406b10();

          FUN_00406970();

          FUN_00407c10();

          FUN_00407510();

          FUN_00407de0();

          FUN_00407010();

          FUN_00407dd0();

          FUN_004078f0();

          FUN_00406d30();

          FUN_00406700();

          FUN_00406610();

          FUN_00405b50();

          return;

        }

      }

    }

  }

  return;

}
