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
extern int DAT_0046fed0;
extern int DAT_00470500;
extern int DAT_004897b0;
extern int DAT_0062e0ac;
extern int DAT_0062e0b8;
extern int DAT_0062e13c;

// Forward declarations for callees
int FUN_00460700(void);
int FUN_00460760(void);
int FUN_00460800(void);
int FUN_004608a0(void);
int FUN_00460940(void);
int FUN_004609e0(void);

// FUNCTION: STUNTGP_D3D 0x00460af0
undefined4 __fastcall FUN_00460af0(undefined4 param_1)



{

  int iVar1;

  int *local_8;

  

  if ((DAT_0062e0ac != 1) || (DAT_004897b0 != 1)) {

switchD_00460b0c_default:

    return 1;

  }

  switch(param_1) {

  case 0:

    FUN_00460760();

    break;

  case 1:

    FUN_00460800();

    break;

  case 2:

    FUN_00460800();

    break;

  case 3:

    FUN_00460800();

    break;

  case 4:

    FUN_004608a0();

    break;

  case 5:

    FUN_00460940();

    break;

  case 6:

    FUN_004609e0();

    break;

  default:

    goto switchD_00460b0c_default;

  }

  local_8 = (int *)0x0;

  iVar1 = (**(code **)(int)*(float *)DAT_0062e13c)(DAT_0062e13c,&DAT_0046fed0,&local_8);

  if (iVar1 != 0) {

    return 0;

  }

  iVar1 = FUN_00460700();

  if (iVar1 == 0) {

    return 0;

  }

  (**(code **)(*local_8 + 0x10))(local_8,&DAT_00470500,1,0,0,&DAT_0062e0b8,0x38);

  return 1;

}
