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

// FUNCTION: STUNTGP_D3D 0x004234e0
int __fastcall FUN_004234e0(undefined2 *param_1,undefined2 *param_2)



{

  ushort uVar1;

  ushort *puVar2;

  uint uVar3;

  uint uVar4;

  ushort *puVar5;

  ushort *puVar6;

  

  *param_1 = *param_2;

  puVar6 = param_1 + 1;

  puVar5 = param_2 + 1;

  do {

    uVar1 = *puVar5;

    while ((uVar1 & 0x8000) != 0) {

      puVar5 = puVar5 + 1;

      *puVar6 = uVar1;

      puVar6 = puVar6 + 1;

      uVar1 = *puVar5;

    }

    uVar1 = *puVar5;

    puVar5 = puVar5 + 1;

    if ((uVar1 & 0x4000) == 0) {

      uVar3 = uVar1 & 0x3fff;

      if ((uVar1 & 0x3fff) == 0) {

LAB_004238a6:

        return (int)puVar6 - (int)param_1 >> 1;

      }

      puVar2 = puVar6;

      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {

        puVar2[0] = 0;

        puVar2[1] = 0;

        puVar2 = puVar2 + 2;

      }

      for (uVar4 = uVar3 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

        *(undefined1 *)puVar2 = 0;

        puVar2 = (ushort *)((int)puVar2 + 1);

      }

      puVar6 = puVar6 + uVar3;

    }

    else {

      puVar2 = (ushort *)((int)puVar6 - ((uVar1 & 0x7ff) * 2 + 2));

      switch(uVar1 >> 0xb & 7) {

      case 7:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 6:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 5:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 4:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 3:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 2:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 1:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 0:

        *puVar6 = *puVar2;

        puVar6[1] = puVar2[1];

        puVar6 = puVar6 + 2;

      }

    }

    uVar1 = *puVar5;

    while ((uVar1 & 0x8000) != 0) {

      puVar5 = puVar5 + 1;

      *puVar6 = uVar1;

      puVar6 = puVar6 + 1;

      uVar1 = *puVar5;

    }

    uVar1 = *puVar5;

    puVar5 = puVar5 + 1;

    if ((uVar1 & 0x4000) == 0) {

      uVar3 = uVar1 & 0x3fff;

      if ((uVar1 & 0x3fff) == 0) goto LAB_004238a6;

      puVar2 = puVar6;

      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {

        puVar2[0] = 0;

        puVar2[1] = 0;

        puVar2 = puVar2 + 2;

      }

      for (uVar4 = uVar3 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

        *(undefined1 *)puVar2 = 0;

        puVar2 = (ushort *)((int)puVar2 + 1);

      }

      puVar6 = puVar6 + uVar3;

    }

    else {

      puVar2 = (ushort *)((int)puVar6 - ((uVar1 & 0x7ff) * 2 + 2));

      switch(uVar1 >> 0xb & 7) {

      case 7:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 6:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 5:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 4:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 3:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 2:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 1:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 0:

        *puVar6 = *puVar2;

        puVar6[1] = puVar2[1];

        puVar6 = puVar6 + 2;

      }

    }

    uVar1 = *puVar5;

    while ((uVar1 & 0x8000) != 0) {

      puVar5 = puVar5 + 1;

      *puVar6 = uVar1;

      puVar6 = puVar6 + 1;

      uVar1 = *puVar5;

    }

    uVar1 = *puVar5;

    puVar5 = puVar5 + 1;

    if ((uVar1 & 0x4000) == 0) {

      uVar3 = uVar1 & 0x3fff;

      if ((uVar1 & 0x3fff) == 0) goto LAB_004238a6;

      puVar2 = puVar6;

      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {

        puVar2[0] = 0;

        puVar2[1] = 0;

        puVar2 = puVar2 + 2;

      }

      for (uVar4 = uVar3 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

        *(undefined1 *)puVar2 = 0;

        puVar2 = (ushort *)((int)puVar2 + 1);

      }

      puVar6 = puVar6 + uVar3;

    }

    else {

      puVar2 = (ushort *)((int)puVar6 - ((uVar1 & 0x7ff) * 2 + 2));

      switch(uVar1 >> 0xb & 7) {

      case 7:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 6:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 5:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 4:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 3:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 2:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 1:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 0:

        *puVar6 = *puVar2;

        puVar6[1] = puVar2[1];

        puVar6 = puVar6 + 2;

      }

    }

    uVar1 = *puVar5;

    while ((uVar1 & 0x8000) != 0) {

      puVar5 = puVar5 + 1;

      *puVar6 = uVar1;

      puVar6 = puVar6 + 1;

      uVar1 = *puVar5;

    }

    uVar1 = *puVar5;

    puVar5 = puVar5 + 1;

    if ((uVar1 & 0x4000) == 0) {

      uVar3 = uVar1 & 0x3fff;

      if ((uVar1 & 0x3fff) == 0) goto LAB_004238a6;

      puVar2 = puVar6;

      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {

        puVar2[0] = 0;

        puVar2[1] = 0;

        puVar2 = puVar2 + 2;

      }

      for (uVar4 = uVar3 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

        *(undefined1 *)puVar2 = 0;

        puVar2 = (ushort *)((int)puVar2 + 1);

      }

      puVar6 = puVar6 + uVar3;

    }

    else {

      puVar2 = (ushort *)((int)puVar6 - ((uVar1 & 0x7ff) * 2 + 2));

      switch(uVar1 >> 0xb & 7) {

      case 7:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 6:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 5:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 4:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 3:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 2:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 1:

        *puVar6 = *puVar2;

        puVar6 = puVar6 + 1;

        puVar2 = puVar2 + 1;

      case 0:

        *puVar6 = *puVar2;

        puVar6[1] = puVar2[1];

        puVar6 = puVar6 + 2;

      }

    }

  } while( true );

}
