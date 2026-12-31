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
extern int DAT_004897b0;
extern unsigned int DAT_004899ec;
extern unsigned int DAT_0062e118;

// Forward declarations for callees
undefined4 __fastcall FUN_00461e00(undefined4 *param_1,undefined4 param_2,uint param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Sfx__s_wav_0048a568[];
extern char s_D__Game_Sound_00484a1c[];
extern char s__s_Sfx__s_wav_0048a578[];

// FUNCTION: STUNTGP_D3D 0x00461f50
undefined4 FUN_00461f50(void)



{

  int *piVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined1 local_84 [128];

  

  puVar3 = &DAT_0062e118;

  for (iVar2 = 0x400; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  if (DAT_004899ec != 0) {

    puVar3 = &DAT_004899ec;

    do {

      if (DAT_004897b0 == 0) {

        puVar3[2] = 1;

      }

      else if (puVar3[2] == 2) {

        FUN_0046280c(local_84,(unsigned int)(s__s_Sfx__s_wav_0048a568),(unsigned char)(s_D__Game_Sound_00484a1c));

        FUN_00461e00((unsigned int *)(0x20012), 0, 0);

      }

      piVar1 =(int *)( puVar3 + 3);

      puVar3 = puVar3 + 3;

    } while (*piVar1 != 0);

    if (DAT_004899ec != 0) {

      puVar3 = &DAT_004899ec;

      do {

        if (puVar3[2] == 1) {

          FUN_0046280c(local_84,(unsigned int)(s__s_Sfx__s_wav_0048a578),(unsigned char)(s_D__Game_Sound_00484a1c));

          FUN_00461e00((unsigned int *)(2), 0, 0);

        }

        piVar1 =(int *)( puVar3 + 3);

        puVar3 = puVar3 + 3;

      } while (*piVar1 != 0);

    }

  }

  return 1;

}
