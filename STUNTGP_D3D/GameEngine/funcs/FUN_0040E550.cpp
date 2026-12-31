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

// Forward declarations for callees
void FUN_0040c170(void);
void FUN_0040c1a0(void);
void FUN_0040c1f0(void);
void FUN_0040e4f0(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0040e550
void FUN_0040e550(void)



{

  int iVar1;

  bool bVar2;

  int iVar3;

  uint local_8;

  

  if (((*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x767c) == 1) ||

      (*(uint *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x7688) < 0x3d)) &&

     (*(int *)(DAT_004d5bb8 + 0xc78) == 0)) {

    if (((((*(float *)(DAT_004d5bb8 + 0x1cfc) < *(float *)(DAT_004d5bb8 + 0x460) + 200.0) &&

          (*(int *)(DAT_004d5bb8 + 0x22b4) == 0)) &&

         ((*(int *)(DAT_004d5bb8 + 0x22bc) == 0 &&

          ((*(int *)(DAT_004d5bb8 + 0x22b8) == 0 && (*(int *)(DAT_004d5bb8 + 0x22c0) == 0)))))) &&

        (*(int *)(DAT_004d5bb8 + 0x1f10) != 1)) && (*(char *)(DAT_004d5bb8 + 0x22ae) == '\0')) {

      FUN_0040c1f0();

    }

    iVar3 = DAT_004d5bb8;

    if (*(int *)(DAT_004d5bb8 + 0x1f1c) != 0) {

      *(int *)(DAT_004d5bb8 + 0x1f1c) = *(int *)(DAT_004d5bb8 + 0x1f1c) + -1;

      *(float *)(iVar3 + 0x1cfc) = *(float *)(iVar3 + 0x1cfc) + 200.0;

    }

    if (*(int *)(iVar3 + 0x1f14) == 0x3f800000) {

      iVar1 = *(int *)(iVar3 + 0x1f10);

      if (*(float *)(iVar3 + 0x1cf8) < 0.4) {

        if ((((iVar1 == 1) || (iVar1 == 2)) && (*(int *)(iVar3 + 0x22c0) == 1)) &&

           (local_8 = (uint)(*(float *)(iVar3 + 0x1cf0) < 8.333333), ABS((float)local_8) != 0.0)) {

          FUN_0040c1a0();

          iVar3 = DAT_004d5bb8;

        }

        if ((2 < *(uint *)(iVar3 + 0x1f10)) &&

           (*(float *)(iVar3 + 0x1cfc) < *(float *)(iVar3 + 0x464) * 0.4)) {

          FUN_0040c1a0();

        }

      }

      else {

        if (iVar1 == 1) {

          bVar2 = *(float *)(iVar3 + 0x464) * 0.5 < *(float *)(iVar3 + 0x1cfc);

        }

        else {

          if (iVar1 == 0) {

            return;

          }

          FUN_0040e4f0();

          if (6 < *(uint *)(DAT_004d5bb8 + 0x1f10)) {

            return;

          }

          bVar2 = *(float *)(DAT_004d5bb8 + 0x464) * 0.9 < *(float *)(DAT_004d5bb8 + 0x1cfc);

        }

        if (bVar2) {

          FUN_0040c170();

          return;

        }

      }

    }

  }

  return;

}
