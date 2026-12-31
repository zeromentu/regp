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
extern int DAT_004779d8;
extern int DAT_0048489c;
extern int DAT_00576bcc;
extern int DAT_00576bd0;
extern int DAT_00576bd4;
extern int DAT_00589604;
extern int DAT_00589624;
extern int DAT_0060dfa0;
extern int DAT_0060f018;
extern int DAT_0060f2a0;
extern int DAT_0060f2a4;
extern int DAT_0060f2a8;
extern int DAT_0060f2ac;
extern int DAT_0061b640;
extern void * PTR_DAT_004779f0;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void __fastcall FUN_0042c5e0(char *param_1,int *param_2,int param_3);
void __fastcall FUN_0042c6a0(char *param_1,int *param_2,undefined4 *param_3);
void __fastcall FUN_00460c20(uint param_1,uint param_2,uint param_3,uint param_4);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__GAMESETTINGS_004779c8[];
extern char s_GAMELOCATION_004779e0[];
extern char s_D__Game_Graphics24__0048491c[];
extern char s__s_Graphics__004779f4[];
extern char s_D__Game_Sound_00484a1c[];
extern char s__s_Sound_00477a04[];
extern char s_CONTROLMETHOD_00477a10[];
#define __strcmpi _stricmp
extern char s_Steering_Analog_00477a20[];
extern char s_Joystick_Analog_00477a30[];
extern char s_Keyboard_00477a40[];
extern char s_Pad_Digital_00477a4c[];
extern char s_Pad_Analog_00477a58[];
extern char s_DISPLAYRESWIDTH_00477a64[];
extern char s_DISPLAYRESHEIGHT_00477a74[];
extern char s_DISPLAYRESDEPTH_00477a88[];
extern char s_SOUNDQUALITY_00477a98[];
extern char s_MASTERVOLUME_00477aa8[];
extern char s_SFXVOLUME_00477ab8[];
extern char s_MUSVOLUME_00477ac4[];
extern char s_LEVELSCRIPT_00477ad0[];
extern char s_D3D_DEVICEINDEX_00477adc[];
extern char s_D3D_DRIVERINDEX_00477aec[];
extern char s_D3D_UVFIX_00477afc[];
extern char s_DISABLE_FRAMERATE_CORRECTION_00477b08[];
extern char s_DISPLAY_BOOT_GFX_00477b28[];

// FUNCTION: STUNTGP_D3D 0x0042d2e0
void __fastcall FUN_0042d2e0(undefined4 param_1)



{

  int iVar1;

  char local_64 [64];

  undefined1 local_24 [4];

  undefined1 local_20 [4];

  undefined4 local_1c;

  undefined4 local_18;

  undefined4 local_14;

  int local_10;

  int local_c [2];

  

  FUN_0042c580((unsigned int)(s__GAMESETTINGS_004779c8), 0, 0);

  DAT_00589624 =(int)( FUN_00462890((unsigned int *)(param_1),(char *)(&DAT_004779d8)));

  iVar1 = FUN_0042c580((unsigned int)(s_GAMELOCATION_004779e0), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c5e0((char *)(&DAT_0061b640), 0, 0);

  }

  FUN_0046280c((unsigned char *)(&DAT_0048489c),(unsigned int)(&PTR_DAT_004779f0),(unsigned char)(&DAT_0061b640));

  FUN_0046280c((unsigned char *)(s_D__Game_Graphics24__0048491c),(unsigned int)(s__s_Graphics__004779f4),(unsigned char)(&DAT_0061b640));

  FUN_0046280c((unsigned char *)(s_D__Game_Sound_00484a1c),(unsigned int)(s__s_Sound_00477a04),(unsigned char)(&DAT_0061b640));

  iVar1 = FUN_0042c580((unsigned int)(s_CONTROLMETHOD_00477a10), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c5e0(local_64, 0, 0);

    DAT_0060f018 = 2;

    iVar1 = __strcmpi(local_64,s_Steering_Analog_00477a20);

    if (iVar1 == 0) {

      DAT_0060f018 = 0;

    }

    else {

      iVar1 = __strcmpi(local_64,s_Joystick_Analog_00477a30);

      if (iVar1 == 0) {

        DAT_0060f018 = 1;

      }

      else {

        iVar1 = __strcmpi(local_64,s_Keyboard_00477a40);

        if (iVar1 == 0) {

          DAT_0060f018 = 2;

        }

        else {

          iVar1 = __strcmpi(local_64,s_Pad_Digital_00477a4c);

          if (iVar1 == 0) {

            DAT_0060f018 = 4;

          }

          else {

            iVar1 = __strcmpi(local_64,s_Pad_Analog_00477a58);

            if (iVar1 == 0) {

              DAT_0060f018 = 3;

            }

          }

        }

      }

    }

  }

  iVar1 = FUN_0042c580((unsigned int)(s_DISPLAYRESWIDTH_00477a64), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(local_c), 0, 0);

  }

  iVar1 = FUN_0042c580((unsigned int)(s_DISPLAYRESHEIGHT_00477a74), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&local_10), 0, 0);

  }

  iVar1 = FUN_0042c580((unsigned int)(s_DISPLAYRESDEPTH_00477a88), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&local_14), 0, 0);

  }

  if ((((0x13f < local_c[0]) && (local_c[0] < 0x801)) && (199 < local_10)) && (local_10 < 0x801)) {

    DAT_00576bd0 = local_10;

    DAT_00576bcc = local_c[0];

    DAT_00576bd4 = local_14;

  }

  FUN_0042c580((unsigned int)(s_SOUNDQUALITY_00477a98), 0, 0);

  FUN_0042c6a0((char *)(&local_18), 0, 0);

  FUN_0042c580((unsigned int)(s_MASTERVOLUME_00477aa8), 0, 0);

  FUN_0042c6a0((char *)(local_24), 0, 0);

  FUN_0042c580((unsigned int)(s_SFXVOLUME_00477ab8), 0, 0);

  FUN_0042c6a0((char *)(local_20), 0, 0);

  FUN_0042c580((unsigned int)(s_MUSVOLUME_00477ac4), 0, 0);

  FUN_0042c6a0((char *)(&local_1c), 0, 0);

  FUN_00460c20(local_1c,local_18, 0, 0);

  FUN_0042c580((unsigned int)(s_LEVELSCRIPT_00477ad0), 0, 0);

  FUN_0042c5e0((char *)(&DAT_00589604), 0, 0);

  DAT_0060f2a0 = 0;

  DAT_0060f2a4 = 1;

  DAT_0060f2a8 = 0;

  iVar1 = FUN_0042c580((unsigned int)(s_D3D_DEVICEINDEX_00477adc), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&DAT_0060f2a0), 0, 0);

  }

  iVar1 = FUN_0042c580((unsigned int)(s_D3D_DRIVERINDEX_00477aec), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&DAT_0060f2a4), 0, 0);

  }

  iVar1 = FUN_0042c580((unsigned int)(s_D3D_UVFIX_00477afc), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&DAT_0060f2a8), 0, 0);

  }

  DAT_0060f2ac = 0;

  iVar1 = FUN_0042c580((unsigned int)(s_DISABLE_FRAMERATE_CORRECTION_00477b08), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&DAT_0060f2ac), 0, 0);

  }

  DAT_0060dfa0 = 0;

  iVar1 = FUN_0042c580((unsigned int)(s_DISPLAY_BOOT_GFX_00477b28), 0, 0);

  if (iVar1 == 1) {

    FUN_0042c6a0((char *)(&DAT_0060dfa0), 0, 0);

  }

  return;

}
