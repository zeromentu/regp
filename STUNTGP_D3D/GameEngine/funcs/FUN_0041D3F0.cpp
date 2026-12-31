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
int FUN_004482a0(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_B_d_d__d_d__d_d_00474897[];
extern char s__d__d_d__d_d_004748a8[];
extern char s__d__d_d_004748c4[];
extern char s__d_d__d_d_004748b8[];

// FUNCTION: STUNTGP_D3D 0x0041d3f0
void __fastcall FUN_0041d3f0(undefined4 param_1,undefined4 param_2)



{

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  int local_18;

  int local_14;

  int local_10;

  

  FUN_004482a0();

  if (local_10 != 0) {

    FUN_0046280c((unsigned char *)(param_2),(unsigned int)(s_B_d_d__d_d__d_d_00474897 + 1),local_10);

    return;

  }

  if (local_14 != 0) {

    FUN_0046280c((unsigned char *)(param_2),(unsigned int)(s__d__d_d__d_d_004748a8),local_14);

    return;

  }

  if (local_18 == 0) {

    FUN_0046280c((unsigned char *)(param_2),(unsigned int)(s__d__d_d_004748c4),local_1c);

    return;

  }

  FUN_0046280c((unsigned char *)(param_2),(unsigned int)(s__d_d__d_d_004748b8),local_18);

  return;

}
