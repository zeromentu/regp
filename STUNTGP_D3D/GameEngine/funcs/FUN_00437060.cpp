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

// Forward declarations for callees
int FUN_00437090(void);
int FUN_0045ecf0(void);

// FUNCTION: STUNTGP_D3D 0x00437060
undefined4 __fastcall FUN_00437060(undefined4 param_1,int param_2)



{

  int iVar1;

  

  iVar1 = FUN_00437090();

  if ((iVar1 == 0) || (param_2 == 0)) {

    return 0;

  }

  FUN_0045ecf0();

  return 1;

}
