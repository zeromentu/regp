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
extern int DAT_006087a8;
extern int DAT_0060883c;
extern int DAT_00608cf0;

// Forward declarations for callees
void FUN_004412c0(void);
void FUN_00441310(void);

// FUNCTION: STUNTGP_D3D 0x00441270
int __fastcall FUN_00441270(int param_1)



{

  int iVar1;

  

  iVar1 = (&DAT_0060883c)[param_1];

  if (-1 < iVar1) {

    (&DAT_00608cf0)[iVar1] = 0xfffffffe;

    return iVar1;

  }

  iVar1 =(int)0;

  if (-1 < iVar1) {

    FUN_00441310();

    (&DAT_0060883c)[param_1] = iVar1;

    (&DAT_006087a8)[iVar1] = param_1;

    (&DAT_00608cf0)[iVar1] = 0xfffffffe;

  }

  return iVar1;

}
