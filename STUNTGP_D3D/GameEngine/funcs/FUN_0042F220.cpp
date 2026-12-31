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
extern int DAT_00589e08;
extern int DAT_0061c380;
extern int _DAT_00592050;

// Forward declarations for callees
void __fastcall FUN_0042f2e0(char *param_1,char *param_2);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s_radeon_00478110[];
extern char s_intel_r__82740_00478118[];
extern char s_intel_r__82810_00478128[];
extern char s_intel_r__82815_00478138[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042f220



void FUN_0042f220(void)



{

  int iVar1;

  undefined1 local_630 [1032];

  int local_228;

  undefined1 local_208 [516];

  

  (**(code **)(int)(*(float *)DAT_0061c380 + 0x6c))(DAT_0061c380,local_630,0);

  FUN_0042f2e0(0, 0);

  if (local_228 == 0x1002) {

    iVar1 =(int)( FUN_00462890((unsigned int *)(local_208),s_radeon_00478110));

  }

  else {

    if (local_228 != 0x8086) {

      return;

    }

    iVar1 =(int)( FUN_00462890((unsigned int *)(local_208),s_intel_r__82740_00478118));

    if (iVar1 != 0) {

      DAT_00589e08 = 1;

      _DAT_00592050 = 0;

      return;

    }

    iVar1 =(int)( FUN_00462890((unsigned int *)(local_208),s_intel_r__82810_00478128));

    if (iVar1 != 0) {

      DAT_00589e08 = 1;

      _DAT_00592050 = 0;

      return;

    }

    iVar1 =(int)( FUN_00462890((unsigned int *)(local_208),s_intel_r__82815_00478138));

  }

  if (iVar1 == 0) {

    return;

  }

  _DAT_00592050 = 0;

  DAT_00589e08 = 1;

  return;

}
