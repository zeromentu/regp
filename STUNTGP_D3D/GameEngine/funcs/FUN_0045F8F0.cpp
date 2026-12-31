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
extern int DAT_0062e0ac;
extern int DAT_0062e0f8;
extern int DAT_0062e0fc;
extern int DAT_0062e104;
extern int DAT_0062e110;
extern int DAT_0062f5a8;
extern int DAT_0062f5ac;
extern int _DAT_0062e10c;

// Forward declarations for callees
undefined4 __fastcall FUN_0044b3b0(char *param_1);
void __fastcall FUN_0045f7d0(uint param_1,int param_2);
void __fastcall FUN_0045f8e0(undefined4 param_1,undefined4 param_2);
int FUN_0045fb50(int, int, int, int, int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Music__s_wav_0048a500[];
extern char s_D__Game_Sound_00484a1c[];
extern void *PTR_s_Empty_004898fc;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0045f8f0



void __fastcall FUN_0045f8f0(int param_1,int param_2)



{

  int iVar1;

  undefined4 uVar2;

  undefined1 local_104 [256];

  

  if ((DAT_0062e0ac != 0) && (DAT_0062e0f8 != 0)) {

    if ((param_1 != 0) || (_DAT_0062e10c = DAT_0062f5a8, DAT_0062f5a8 == 0)) {

      _DAT_0062e10c = param_1;

    }

    if (_DAT_0062e10c != 0) {

      FUN_0046280c(local_104,(unsigned int)(s__s_Music__s_wav_0048a500),(unsigned char)(s_D__Game_Sound_00484a1c));

      iVar1 = FUN_0044b3b0(0);

      if (iVar1 == 0) {

        DAT_0062f5ac = 0;

        return;

      }

      uVar2 = 0x24;

      if (param_2 == 1) {

        uVar2 = 0x25;

      }

      FUN_0045fb50(uVar2,0,0,0,0);

      FUN_0045f7d0(0, 0);

      DAT_0062e110 = 0;

      DAT_0062e0fc = 0;

      DAT_0062e104 = 0;

      FUN_0045f8e0(0, 0);

      DAT_0062f5ac = 1;

    }

  }

  return;

}
