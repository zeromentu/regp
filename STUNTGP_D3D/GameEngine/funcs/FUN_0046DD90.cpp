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
extern int DAT_00636830;

// Forward declarations for callees
int FUN_0046aa6c(int, int);

#define CONCAT31(a,b) (((a) << 8) | ((b) & 0xff))
typedef int int3;

// Library Function - Single Match
// FUNCTION: STUNTGP_D3D 0x0046dd90

//  __strcmpi

// 

// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release



int __cdecl __strcmpi(char *_Str1,char *_Str2)



{

  char cVar1;

  uint uVar2;

  byte bVar3;

  byte bVar4;

  byte bVar5;

  char cVar6;

  int iVar7;

  

  if (DAT_00636830 == 0) {

    bVar5 = 0xff;

    do {

      do {

        cVar6 = '\0';

        if (bVar5 == 0) goto LAB_0046ddde;

        bVar5 = *_Str2;

        _Str2 = _Str2 + 1;

        bVar4 = *_Str1;

        _Str1 = _Str1 + 1;

      } while (bVar4 == bVar5);

      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;

      bVar4 = bVar4 + 0xbf;

      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;

    } while (bVar5 == bVar3);

    cVar6 = (bVar5 < bVar3) * -2 + '\x01';

LAB_0046ddde:

    iVar7 = (int)cVar6;

  }

  else {

    iVar7 = 0xff;

    do {

      do {

        if ((char)iVar7 == '\0') {

          return iVar7;

        }

        cVar6 = *_Str2;

        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar6);

        _Str2 = _Str2 + 1;

        cVar1 = *_Str1;

        _Str1 = _Str1 + 1;

      } while (cVar6 == cVar1);

      bVar5 = FUN_0046aa6c(cVar1,iVar7);

      iVar7 = FUN_0046aa6c(0, 0);

    } while (bVar5 == (byte)iVar7);

    uVar2 = (uint)(bVar5 < (byte)iVar7);

    iVar7 = (1 - uVar2) - (uint)(uVar2 != 0);

  }

  return iVar7;

}
