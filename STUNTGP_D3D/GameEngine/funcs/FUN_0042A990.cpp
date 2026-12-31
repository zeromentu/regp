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
extern int DAT_0061c428;
extern int DAT_0061c510;

// Forward declarations for callees
int FUN_00429520(void);
void __fastcall FUN_00429660(float *param_1,int param_2);
void __fastcall FUN_00429b70(int param_1,int param_2,undefined4 *param_3);
void __fastcall FUN_00429d50(int param_1,int param_2,undefined4 *param_3);
void __fastcall FUN_0042a320(int param_1,int param_2);
void __fastcall FUN_0042a570(int param_1,int param_2);
void __fastcall FUN_0042a870(int param_1,int param_2);
void __fastcall FUN_0042b2a0(float *param_1,float *param_2,int param_3,int param_4);
int FUN_0044fbd0(int);

// FUNCTION: STUNTGP_D3D 0x0042a990
void __fastcall FUN_0042a990(undefined4 param_1,int param_2,int param_3)



{

  uint uVar1;

  short *psVar2;

  

  uVar1 = 0;

  psVar2 = *(short **)(param_2 + 0x48 + *(int *)(param_2 + 0x5c) * 4);

  if (*(int *)(param_2 + 0x24) != 0) {

    do {

      if (*psVar2 == 1) {

        FUN_0042b2a0((float *)(param_2),(float *)(psVar2), 0, 0);

        FUN_0044fbd0((int)(&DAT_0061c428));

        if (param_3 == 0) {

          FUN_00429660(0, 0);

          FUN_00429d50(param_1, 0, 0);

        }

        else {

          FUN_00429520();

          FUN_00429b70(param_1, 0, 0);

        }

        if ((*(byte *)(psVar2 + 1) & 4) != 0) {

          FUN_0042a870(0, 0);

          if ((*(byte *)(psVar2 + 1) & 3) == 0) {

            FUN_0042a320(0, 0);

          }

          else {

            FUN_0042a570(0, 0);

          }

        }

        DAT_0061c510 = DAT_0061c510 + (uint)(ushort)psVar2[0x14] * 0x20;

      }

      psVar2 = psVar2 + 0x20;

      uVar1 = uVar1 + 1;

    } while (uVar1 < *(uint *)(param_2 + 0x24));

  }

  return;

}
