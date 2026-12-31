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
extern int DAT_00498458;
extern int DAT_00498620;
extern int DAT_004d5bb8;
extern int DAT_0060d720;
extern int DAT_0060d724;
extern int DAT_00612964;
extern int DAT_00612968;
extern int DAT_00612bf0;
extern int DAT_00612d54;
extern int DAT_0061b740;

// Forward declarations for callees
void __fastcall FUN_0041da50(int *param_1);
void FUN_00441e20(void);
int FUN_00442a40(int, int, int, int, int);
undefined4 FUN_00443770(void);
void FUN_00443d80(void);
void __fastcall FUN_00443f10(int param_1,int param_2);
int FUN_00447a90(void);
void __fastcall FUN_00447ab0(int param_1);
void __fastcall FUN_0045f8e0(undefined4 param_1,undefined4 param_2);
void FUN_00460ca0(void);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00444070
void __fastcall FUN_00444070(uint param_1)



{

  int iVar1;

  uint uVar2;

  uint local_8;

  

  DAT_0060d720 = DAT_0060d720 + 1;

  DAT_0061b740 =(int)( &DAT_00498458);

  if ((((0x3c < DAT_0060d720) && (DAT_0060d724 < 6)) && ((&DAT_00612d54)[DAT_0060d724] != 0)) &&

     (*(int *)((&DAT_00612d54)[DAT_0060d724] + 0x1ba8) == 1)) {

    *(undefined4 *)(&DAT_00498620 + DAT_0060d724 * 0x24) = 1;

    FUN_00443f10(0, 0);

    FUN_00461150(0,0x3f,0,0,0);

    DAT_0060d720 = 0;

    DAT_0060d724 = DAT_0060d724 + 1;

  }

  FUN_0041da50(0);

  iVar1 = DAT_004d5bb8;

  if (param_1 <= DAT_0060d724) {

    *(int *)(DAT_004d5bb8 + 0x76a8) = *(int *)(DAT_004d5bb8 + 0x76a8) + 1;

  }

  uVar2 = *(int *)(iVar1 + 0x76ac) + 1;

  *(uint *)(iVar1 + 0x76ac) = uVar2;

  if (0x3b < uVar2) {

    *(undefined4 *)(iVar1 + 0x76ac) = 0;

  }

  FUN_00447ab0(0);

  FUN_00447ab0(0);

  FUN_00447ab0(0);

  local_8 = 0;

  do {

    FUN_00447ab0(0);

    local_8 = local_8 + 1;

  } while (local_8 < 6);

  iVar1 = FUN_00443770();

  if (((iVar1 == 3) && (DAT_00612964 == 0)) &&

     ((DAT_00612968 == 1 && (*(int *)(DAT_004d5bb8 + 0x76b4) == 0)))) {

    FUN_00443d80();

    FUN_00461150(0,0xff,0,0,0);

    iVar1 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x76b0) = 0;

    *(undefined4 *)(iVar1 + 0x76b4) = 1;

    FUN_00442a40(0,0,0x3c,0,0x3f7ae148);

    FUN_00460ca0();

    FUN_00447a90();

    FUN_00447a90();

    FUN_00447a90();

    FUN_00461150(0,0x3f,0,0,0);

  }

  if (*(uint *)(DAT_004d5bb8 + 0x76b4) != 0) {

    iVar1 = DAT_004d5bb8;

    if ((*(uint *)(DAT_004d5bb8 + 0x76b4) & 7) == 0) {

      FUN_00447a90();

      iVar1 = DAT_004d5bb8;

      if (*(uint *)(DAT_004d5bb8 + 0x76b0) < 6) {

        *(uint *)(DAT_004d5bb8 + 0x76b0) = *(uint *)(DAT_004d5bb8 + 0x76b0) + 1;

      }

    }

    *(int *)(iVar1 + 0x76b4) = *(int *)(iVar1 + 0x76b4) + 1;

    if (*(int *)(iVar1 + 0x76b4) == 0x3c) {

      FUN_00442a40(0,0xf0,0x3c,100,0x3f7ae148);

      iVar1 = DAT_004d5bb8;

    }

    if (*(int *)(iVar1 + 0x76b4) == 0x78) {

      FUN_0045f8e0(0, 0);

      iVar1 = DAT_004d5bb8;

    }

    if (*(int *)(iVar1 + 0x76b4) == 0xb4) {

      DAT_00612bf0 = 1;

      FUN_00441e20();

    }

  }

  return;

}
