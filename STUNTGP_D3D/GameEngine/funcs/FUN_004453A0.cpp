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
extern int DAT_00576be0;
extern int DAT_0060d730;
extern int DAT_0060d734;
extern int DAT_0060d738;
extern int DAT_0060d73c;
extern int DAT_0060d740;
extern int DAT_0060d74c;
extern int DAT_0060d750;
extern int DAT_0060d764;
extern int DAT_0060d76c;
extern int DAT_0060d770;
extern int DAT_0060d774;
extern int DAT_0060d778;
extern int DAT_0060d77c;
extern int DAT_0060d780;
extern int DAT_0060d784;
extern int DAT_0060d788;
extern int DAT_0060df70;
extern int DAT_0060df94;
extern int DAT_0060df98;
extern int DAT_0060dfa4;
extern int DAT_0060dfac;
extern int DAT_0060dfec;
extern int DAT_0060eff0;
extern int DAT_0060eff8;
extern int DAT_0060effc;
extern int DAT_0060f000;
extern int DAT_0060f004;
extern int DAT_0060f008;
extern int DAT_0060f00c;
extern int DAT_0060f020;
extern int DAT_0060f2c8;
extern int DAT_00612960;
extern int DAT_0061297c;
extern int DAT_00612990;
extern int DAT_0061299c;
extern int DAT_00612bec;
extern int DAT_0062e0a8;
extern int DAT_0062e0f0;

// Forward declarations for callees
int FUN_00444db0(void);
void FUN_00445120(void);
void FUN_00445310(void);
void FUN_00445360(void);
int FUN_00460bc0(void);

extern void *PTR_s_TRACKSET00_00482bec;

// FUNCTION: STUNTGP_D3D 0x004453a0
void FUN_004453a0(void)



{

  char cVar1;

  uint uVar2;

  uint uVar3;

  char *pcVar4;

  char *pcVar5;

  

  if (DAT_00612bec == 1) {

    DAT_0060d788 = 0;

    DAT_0060dfa4 = DAT_0060d730;

    if (DAT_0060d730 == 0) {

      DAT_0060dfa4 = 1;

    }

    DAT_0060f2c8 = DAT_0060d784;

    DAT_00576be0 = DAT_0060d750;

    DAT_0062e0f0 = DAT_0060d738;

    DAT_0062e0a8 = DAT_0060d734;

    FUN_00460bc0();

    DAT_0061297c = DAT_0060d73c;

    DAT_00612960 = DAT_0060d740;

    DAT_0060f020 = DAT_0060df94;

    if (DAT_0060df94 == 0) {

      DAT_0060f020 = 1;

    }

    if (DAT_0060d74c != 8) {

      DAT_0060dfec = DAT_0060d74c;

      uVar2 = 0xffffffff;

      pcVar4 =(char *)( (&PTR_s_TRACKSET00_00482bec)[DAT_0060d74c]);

      do {

        pcVar5 = pcVar4;

        if (uVar2 == 0) break;

        uVar2 = uVar2 - 1;

        pcVar5 = pcVar4 + 1;

        cVar1 = *pcVar4;

        pcVar4 = pcVar5;

      } while (cVar1 != '\0');

      uVar2 = ~uVar2;

      pcVar4 = pcVar5 + -uVar2;

      pcVar5 = (char *)&DAT_0060dfac;

      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {

        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;

        pcVar4 = pcVar4 + 4;

        pcVar5 = pcVar5 + 4;

      }

      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {

        *pcVar5 = *pcVar4;

        pcVar4 = pcVar4 + 1;

        pcVar5 = pcVar5 + 1;

      }

    }

    if (DAT_0060d764 != 0) {

      DAT_0060eff8 = DAT_0060d764;

    }

    if (DAT_0060d77c != 0) {

      DAT_0060df98 = DAT_0060d77c;

    }

    if (DAT_0060df98 == 5) {

      DAT_0060eff8 = 100;

    }

    DAT_0060eff0 = DAT_0060d780;

    if (DAT_0060d780 == 0) {

      DAT_0060eff0 = 1;

    }

    DAT_00612990 = 0;

    DAT_0061299c = 0;

    if (DAT_0060df70 != 0) {

      FUN_00445310();

    }

    if (DAT_0060df98 == 4) {

      FUN_00445360();

    }

    FUN_00444db0();

    if (DAT_0060df98 == 3) {

      FUN_00445120();

    }

    DAT_0060f000 = DAT_0060d76c;

    DAT_0060effc = DAT_0060d76c;

    DAT_0060f004 = DAT_0060d770;

    DAT_0060f008 = DAT_0060d774;

    DAT_0060f00c = DAT_0060d778;

  }

  return;

}
