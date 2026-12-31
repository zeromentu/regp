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
extern int DAT_005da2e8;
extern int DAT_005da2f0;

// FUNCTION: STUNTGP_D3D 0x00436fd0
undefined4 __fastcall FUN_00436fd0(int param_1,int param_2)



{

  if ((*(char *)((int)&DAT_005da2e8 + param_2 + param_1 * 0x18) == '\0') ||

     ((&DAT_005da2f0)[param_2 + param_1 * 0x18] != '\0')) {

    return 0;

  }

  return 1;

}
