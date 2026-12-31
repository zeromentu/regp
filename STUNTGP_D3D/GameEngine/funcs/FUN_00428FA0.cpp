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
extern int DAT_00576b80;
extern int DAT_00577bd0;
extern int DAT_0057b310;
extern int DAT_0057b314;

// Forward declarations for callees
int FUN_00428a80(void);
int FUN_00428e40(void);
void __fastcall FUN_00428f70(uint param_1);
int FUN_004291a0(int);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Fonts_INDEX_TXT_00477768[];
extern char s_D__Game_Graphics24__0048491c[];

// FUNCTION: STUNTGP_D3D 0x00428fa0
void FUN_00428fa0(void)



{

  undefined1 local_84 [128];

  

  FUN_004291a0(0);

  DAT_0057b310 =(int)( &DAT_00577bd0);

  DAT_0057b314 = 0;

  FUN_0046280c(local_84,(unsigned int)(s__s_Fonts_INDEX_TXT_00477768),(unsigned char)(s_D__Game_Graphics24__0048491c));

  FUN_0044b260(0xa0, 0, 0);

  if (DAT_00576b80 < 0x500) {

    if (DAT_00576b80 < 0x480) {

      if (0x3ff < DAT_00576b80) {

        FUN_00428e40();

        DAT_0057b310 =(int)( &DAT_00577bd0 + DAT_0057b314 * 0x1ba0);

      }

    }

    else {

      FUN_00428e40();

      DAT_0057b310 =(int)( &DAT_00577bd0 + DAT_0057b314 * 0x1ba0);

    }

  }

  else {

    FUN_00428e40();

    DAT_0057b310 =(int)( &DAT_00577bd0 + DAT_0057b314 * 0x1ba0);

  }

  FUN_00428e40();

  FUN_00428a80();

  FUN_00428f70(0);

  return;

}
