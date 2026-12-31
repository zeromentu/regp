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
extern int DAT_004897ac;
extern int DAT_004897b4;
extern int DAT_00576be0;
extern int _DAT_004899d8;

// Forward declarations for callees
undefined4 FUN_00462090(void);
void FUN_004621d0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00460b80



void FUN_00460b80(void)



{

  uint uVar1;

  bool bVar2;

  

  _DAT_004899d8 = DAT_004897b4;

  uVar1 = ~-(uint)(DAT_00576be0 != 0) & DAT_004897ac;

  bVar2 = DAT_004897b4 == uVar1;

  DAT_004897b4 = uVar1;

  if (bVar2) {

    return;

  }

  FUN_004621d0();

  FUN_00462090();

  return;

}
