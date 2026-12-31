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
extern char * PTR_DAT_004722d0;
extern int DAT_006243e4;
extern int DAT_00624404;
extern int DAT_0062440c;
extern int DAT_00624424;
extern int DAT_0062442c;
extern int DAT_00624444;
extern int DAT_0062444c;

// Forward declarations for callees
int FUN_00427240(void);
void __fastcall FUN_004277b0(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x004277d0
void FUN_004277d0(void)



{

  bool bVar1;

  

  FUN_00427240();

  if (DAT_006243e4 != 0) {

    *(undefined4 *)(PTR_DAT_004722d0 + 0x19c) = 0x4a989680;

    FUN_004277b0(0, 0);

  }

  bVar1 = DAT_00624404 != 0;

  *(undefined4 *)(PTR_DAT_004722d0 + 0x19c) = 0x48f42400;

  if (bVar1) {

    FUN_004277b0(0, 0);

  }

  if (DAT_0062440c != 0) {

    FUN_004277b0(0, 0);

  }

  *(undefined4 *)(PTR_DAT_004722d0 + 0x19c) = 0x48f42400;

  if (DAT_00624424 != 0) {

    FUN_004277b0(0, 0);

  }

  if (DAT_0062442c != 0) {

    FUN_004277b0(0, 0);

  }

  if (DAT_00624444 != 0) {

    FUN_004277b0(0, 0);

  }

  if (DAT_0062444c == 0) {

    return;

  }

  FUN_004277b0(0, 0);

  return;

}
