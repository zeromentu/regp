#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x00422620
uint __fastcall FUN_00422620(uint param_1,uint param_2,int param_3)



{

  uint uVar1;

  uint uVar2;

  

  uVar1 = param_1 >> 8 & 0xff;

  uVar2 = param_1 >> 0x10 & 0xff;

  return ((((param_2 >> 0x10 & 0xff) - uVar2) * param_3 & 0xffffff00) + uVar2 * 0x100) * 0x100 |

         (((param_2 >> 8 & 0xff) - uVar1) * param_3 & 0xffffff00) + uVar1 * 0x100 |

         ((int)(((param_2 & 0xff) - (param_1 & 0xff)) * param_3) >> 8) + (param_1 & 0xff);

}
