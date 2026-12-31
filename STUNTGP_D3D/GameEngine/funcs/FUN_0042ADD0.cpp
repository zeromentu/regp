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
extern int DAT_004864e8;
extern int DAT_0061297c;
extern int DAT_0061c428;
extern int DAT_0061c510;
extern int DAT_0061c52c;
extern int DAT_006243c0;
extern int DAT_006243d0;
extern int DAT_00624980;
extern int DAT_00624984;
extern int DAT_006249ac;

// Forward declarations for callees
int FUN_00428040(void);
int FUN_00429520(void);
void __fastcall FUN_00429660(float *param_1,int param_2);
void __fastcall FUN_00429b70(int param_1,int param_2,undefined4 *param_3);
void __fastcall FUN_00429d50(int param_1,int param_2,undefined4 *param_3);
void __fastcall FUN_0042a320(int param_1,int param_2);
void __fastcall FUN_0042a570(int param_1,int param_2);
void __fastcall FUN_0042a840(int param_1);
void FUN_0042ad70(void);
void __fastcall FUN_0042b2a0(float *param_1,float *param_2,int param_3,int param_4);
int FUN_0044fbd0(int);

// FUNCTION: STUNTGP_D3D 0x0042add0
void FUN_0042add0(void)



{

  short *psVar1;

  int iVar2;

  int iVar3;

  short *psVar4;

  uint local_10;

  code *local_c;

  code *local_8;

  

  FUN_0042ad70();

  iVar2 = DAT_0061c52c;

  psVar1 = *(short **)(DAT_0061c52c + 0x48);

  if ((DAT_00624980 == 1) && (DAT_0061297c == 100)) {

    FUN_0042a840(0);

    local_8 =(int (__cdecl *)(...))( FUN_0042a320);

    if (DAT_00624984 == 1) {

      local_c =(int (__cdecl *)(...))( FUN_0042a570);

    }

    else {

      local_c =(int (__cdecl *)(...))( FUN_0042a320);

    }

  }

  else {

    DAT_00624984 = 0;

    local_8 = (code *)0x0;

  }

  *(undefined4 **)(iVar2 + 0xc) =(unsigned int *)( &DAT_004864e8);

  local_10 = 1;

  if (1 < *(uint *)(iVar2 + 0x24)) {

    do {

      psVar4 = psVar1 + 0x20;

      if (*psVar4 == 1) {

        iVar3 = FUN_00428040();

        if (iVar3 == 1) {

          *(byte *)(psVar1 + 0x21) = *(byte *)(psVar1 + 0x21) | 0x10;

        }

        else {

          psVar1[0x21] = psVar1[0x21] & 0xffef;

          FUN_0042b2a0((float *)(iVar2),(float *)(psVar4), 0, 0);

          FUN_0044fbd0((int)(&DAT_0061c428));

          if (iVar3 == 0) {

            FUN_00429660(0, 0);

            FUN_00429d50((int)(&DAT_006243d0), 0, 0);

          }

          else {

            FUN_00429520();

            FUN_00429b70((int)(&DAT_006243c0), 0, 0);

          }

          if ((local_8 != (code *)0x0) && ((psVar1[0x21] & 4U) != 0)) {

            if ((psVar1[0x21] & 3U) == 0) {

              (*local_8)();

            }

            else {

              (*local_c)();

            }

          }

          DAT_0061c510 = DAT_0061c510 + (uint)(ushort)psVar1[0x34] * 0x20;

          DAT_006249ac = DAT_006249ac + 1;

        }

      }

      local_10 = local_10 + 1;

      psVar1 = psVar4;

    } while (local_10 < *(uint *)(iVar2 + 0x24));

  }

  return;

}
