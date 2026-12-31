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
extern int DAT_00479a58;

// Forward declarations for callees
int FUN_004401c0(void);
undefined * __fastcall FUN_004401e0(undefined4 param_1);
undefined4 __fastcall FUN_00440480(undefined4 param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_00462a4d(int);
int FUN_00462ac3(int, int);
int FUN_00463729(int, int, int, int);

extern char s__s__s_00479a50[];

// FUNCTION: STUNTGP_D3D 0x004403b0
byte __fastcall FUN_004403b0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)



{

  undefined4 uVar1;

  int iVar2;

  int iVar3;

  undefined1 local_404 [1024];

  

  uVar1 =(unsigned int)( FUN_004401e0(0));

  iVar2 = FUN_004401c0();

  if (iVar2 == 0) {

    return 1;

  }

  FUN_0046280c(local_404,(unsigned int)(s__s__s_00479a50),uVar1);

  iVar2 = FUN_00440480(0);

  if ((iVar2 != param_2) && (param_4 != 0)) {

    return 9;

  }

  iVar2 = FUN_00462ac3((int)(local_404),(int)(&DAT_00479a58));

  if (iVar2 == 0) {

    return 6;

  }

  iVar3 = FUN_00463729(param_1,1,param_2,iVar2);

  FUN_00462a4d(iVar2);

  return -(iVar3 != param_2) & 9;

}
