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
extern int DAT_0057b310;
extern int DAT_0057b314;

// Forward declarations for callees
void __fastcall FUN_00428c00(undefined4 *param_1,int param_2,int param_3);
void __fastcall FUN_0042be90(char *param_1);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
void __fastcall FUN_004327e0(undefined4 param_1,int param_2);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
int FUN_004623c0(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Fonts__s_TGA_00477758[];
extern char s_D__Game_Graphics24__0048491c[];

// FUNCTION: STUNTGP_D3D 0x00428e40
void __fastcall FUN_00428e40(undefined4 param_1)



{

  int iVar1;

  undefined4 uVar2;

  undefined1 local_84 [128];

  

  iVar1 = DAT_0057b310;

  FUN_0046280c(local_84,(unsigned int)(s__s_Fonts__s_TGA_00477758),(unsigned char)(s_D__Game_Graphics24__0048491c));

  FUN_0044b3b0(0);

  FUN_0042e8d0(0, 0);

  FUN_004623c0(*(undefined4 *)(iVar1 + 4));

  uVar2 =(unsigned int)( FUN_0042e8d0(0, 0));

  FUN_00428c00((unsigned int *)(uVar2), 0, 0);

  FUN_004327e0(0, 0);

  FUN_0042be90(0);

  FUN_0042e980(0);

  FUN_0042e980(0);

  DAT_0057b314 = DAT_0057b314 + 1;

  return;

}
