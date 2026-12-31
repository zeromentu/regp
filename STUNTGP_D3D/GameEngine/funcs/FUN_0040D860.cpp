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
extern int DAT_00473982;
extern int DAT_00473983;
extern int DAT_00473984;
extern int DAT_00612be8;
extern int DAT_0062d48d;
extern int DAT_0062d49b;
extern int DAT_0062d4a5;
extern int DAT_0062d4a6;
extern int DAT_0062d4a7;
extern int DAT_0062d4a8;
extern int DAT_0062d5b8;
extern int _DAT_00576b6c;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040d860



void FUN_0040d860(void)



{

  int *piVar1;

  byte *pbVar2;

  int *piVar3;

  int iVar4;

  

  piVar3 = &DAT_0062d5b8;

  do {

    if ((piVar3[-0xe] == 1) && (piVar3[-0xc] == 0)) {

      pbVar2 = (byte *)(piVar3 + 0x5c);

      *(int *)((int)piVar3 + 0x177) = *(int *)pbVar2;

      *(short *)((int)piVar3 + 0x17b) = (short)piVar3[0x5d];

      *(undefined1 *)((int)piVar3 + 0x17d) = *(undefined1 *)((int)piVar3 + 0x176);

      pbVar2[0] = 0;

      pbVar2[1] = 0;

      pbVar2[2] = 0;

      pbVar2[3] = 0;

      *(undefined2 *)(piVar3 + 0x5d) = 0;

      *(undefined1 *)((int)piVar3 + 0x176) = 0;

      iVar4 = piVar3[-0xb];

      if (iVar4 == 1) {

        if (DAT_00612be8 == 1) {

          if ((DAT_0062d49b & 0x80) == 0) {

            *(undefined1 *)((int)piVar3 + 0x176) = 0;

          }

          else {

            *(undefined1 *)((int)piVar3 + 0x176) = 1;

          }

        }

        if ((DAT_0062d48d & 0x80) == 0) {

          *(undefined1 *)(piVar3 + 0x5d) = 0;

        }

        else {

          *(undefined1 *)(piVar3 + 0x5d) = 1;

        }

        if ((DAT_0062d49b & 0x80) == 0) {

          *(undefined1 *)((int)piVar3 + 0x175) = 0;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x175) = 1;

        }

        *pbVar2 = DAT_0062d4a5 >> 7;

        if ((DAT_0062d4a7 & 0x80) == 0) {

          *(undefined1 *)((int)piVar3 + 0x171) = 0;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x171) = 1;

        }

        if ((DAT_0062d4a6 & 0x80) == 0) {

          *(undefined1 *)((int)piVar3 + 0x172) = 0;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x172) = 1;

        }

        if ((DAT_0062d4a8 & 0x80) == 0) {

          *(undefined1 *)((int)piVar3 + 0x173) = 0;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x173) = 1;

        }

      }

      else if ((1 < iVar4) && (iVar4 < 7)) {

        piVar1 = piVar3 + -3;

        iVar4 = piVar3[-1] >> 1;

        _DAT_00576b6c =(int)( piVar1);

        if (*(char *)((DAT_00473984 & 0xff) + 0x3c + (int)piVar1) == '\0') {

          *(undefined1 *)((int)piVar3 + 0x176) = 0;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x176) = 1;

        }

        if (*(char *)(DAT_00473982 + 0x3c + (int)piVar1) == '\0') {

          *(undefined1 *)(piVar3 + 0x5d) = 0;

        }

        else {

          *(undefined1 *)(piVar3 + 0x5d) = 1;

        }

        if (*(char *)(DAT_00473983 + 0x3c + (int)piVar1) == '\0') {

          *(undefined1 *)((int)piVar3 + 0x175) = 0;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x175) = 1;

        }

        if (iVar4 < *piVar3) {

          *(undefined1 *)((int)piVar3 + 0x171) = 1;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x171) = 0;

        }

        *pbVar2 = *piVar3 < -iVar4;

        if (iVar4 < piVar3[1]) {

          *(undefined1 *)((int)piVar3 + 0x173) = 1;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x173) = 0;

        }

        if (piVar3[1] < -iVar4) {

          *(undefined1 *)((int)piVar3 + 0x172) = 1;

        }

        else {

          *(undefined1 *)((int)piVar3 + 0x172) = 0;

        }

      }

    }

    piVar3 = piVar3 + 0x77;

  } while ((int)piVar3 < 0x62dd28);

  return;

}
