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
extern int DAT_004778f0;
extern int DAT_0060df98;
extern int DAT_0060dfa4;
extern int DAT_0060dfa8;
extern int DAT_0060dfac;
extern int DAT_0060dfec;
extern int DAT_0060eff4;
extern int DAT_0060eff8;
extern int DAT_0060f000;
extern int DAT_0060f014;
extern int DAT_0060f01c;
extern int _DAT_0060f024;
extern int _DAT_0060f028;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void __fastcall FUN_0042c5e0(char *param_1,int *param_2,int param_3);
void __fastcall FUN_0042c6a0(char *param_1,int *param_2,undefined4 *param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_004631f4(int);

extern char s_TRACKTEXSET_0047788c[];
extern char s_MUS_TRACK_00477898[];
extern char s_GROUNDLEVEL_004778a4[];
extern char s_GAMETYPE_004778b0[];
#define __strcmpi _stricmp
extern char s_RACE_TYPE_1_004778bc[];
extern char s_CHALLENGE_TYPE_1_004778c8[];
extern char s_TIMETRIAL_TYPE_1_004778dc[];
extern char s_LAPCOUNT_004778f8[];
extern char s_LAPRECORD_00477904[];
extern char s_ROLSTARTOFFSET_00477910[];
extern char s_OVERLAYDEMO_00477920[];
extern char s_CAMERAMODE_0047792c[];
extern char s_R_DEMOLOOP_00477938[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042cc20



void FUN_0042cc20(void)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  char *pcVar4;

  char local_94 [128];

  int local_14;

  uint local_10;

  uint auStack_c [2];

  

  iVar2 = FUN_0042c580((unsigned int)(s_TRACKTEXSET_0047788c), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c5e0(local_94, 0, 0);

    FUN_0046280c((unsigned char *)(&DAT_0060dfac),(unsigned int)(local_94), 0);

    uVar3 = 0xffffffff;

    pcVar4 = local_94;

    do {

      if (uVar3 == 0) break;

      uVar3 = uVar3 - 1;

      cVar1 = *pcVar4;

      pcVar4 = pcVar4 + 1;

    } while (cVar1 != '\0');

    auStack_c[0] = ~uVar3 - 1;

    if (2 < auStack_c[0]) {

      DAT_0060dfec = FUN_004631f4((int)(local_94 + (~uVar3 - 3)));

    }

  }

  else {

    *(undefined *)(&DAT_0060dfac) = 0;

  }

  iVar2 = FUN_0042c580((unsigned int)(s_MUS_TRACK_00477898), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    DAT_0060dfa4 = auStack_c[0];

  }

  iVar2 = FUN_0042c580((unsigned int)(s_GROUNDLEVEL_004778a4), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(&local_14), 0, 0);

    DAT_0060dfa8 = (float)local_14 * 100.0;

  }

  else {

    DAT_0060dfa8 = -2000.0;

  }

  iVar2 = FUN_0042c580((unsigned int)(s_GAMETYPE_004778b0), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c5e0(local_94, 0, 0);

    DAT_0060df98 = 2;

    iVar2 = __strcmpi(local_94,s_RACE_TYPE_1_004778bc);

    if (iVar2 == 0) {

      DAT_0060df98 = 2;

    }

    else {

      iVar2 = __strcmpi(local_94,s_CHALLENGE_TYPE_1_004778c8);

      if (iVar2 == 0) {

        DAT_0060df98 = 3;

      }

      else {

        iVar2 = __strcmpi(local_94,s_TIMETRIAL_TYPE_1_004778dc);

        if (iVar2 == 0) {

          DAT_0060df98 = 4;

        }

      }

    }

  }

  DAT_0060eff4 = 0;

  iVar2 = FUN_0042c580((unsigned int)(&DAT_004778f0), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    DAT_0060eff4 = auStack_c[0] * 0x3c;

  }

  iVar2 = FUN_0042c580((unsigned int)(s_LAPCOUNT_004778f8), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    if (0x18 < auStack_c[0]) {

      auStack_c[0] = 0x18;

    }

    DAT_0060eff8 = auStack_c[0];

  }

  iVar2 = FUN_0042c580((unsigned int)(s_LAPRECORD_00477904), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    iVar2 = auStack_c[0] * 0xe10;

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    uVar3 = auStack_c[0] % 100;

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    DAT_0060f000 = ((auStack_c[0] % 100) * 0x3c) / 100 + iVar2 + uVar3 * 0x3c;

  }

  DAT_0060f014 = 60000;

  iVar2 = FUN_0042c580((unsigned int)(s_ROLSTARTOFFSET_00477910), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    local_10 = auStack_c[0];

    auStack_c[0] = 0;

    DAT_0060f014 = __ftol(0);

    auStack_c[0] = DAT_0060f014;

  }

  _DAT_0060f024 = 0;

  iVar2 = FUN_0042c580((unsigned int)(s_OVERLAYDEMO_00477920), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    _DAT_0060f024 = auStack_c[0];

  }

  DAT_0060f01c = 1;

  iVar2 = FUN_0042c580((unsigned int)(s_CAMERAMODE_0047792c), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    DAT_0060f01c = auStack_c[0];

  }

  _DAT_0060f028 = 0xe10;

  iVar2 = FUN_0042c580((unsigned int)(s_R_DEMOLOOP_00477938), 0, 0);

  if (iVar2 == 1) {

    FUN_0042c6a0((char *)(auStack_c), 0, 0);

    if (auStack_c[0] == 0) {

      _DAT_0060f028 = 0xffffffff;

      return;

    }

    _DAT_0060f028 = auStack_c[0] * 0x3c;

  }

  return;

}
