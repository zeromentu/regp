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
extern int DAT_00612958;
extern unsigned int DAT_0062d480;
extern unsigned int DAT_0062dcf0;

// Forward declarations for callees
void FUN_004243f0(void);
void FUN_004244c0(void);
void FUN_0045ec20(void);
void FUN_0045ee60(void);
void FUN_0045ef00(void);
void FUN_0045f110(void);

// FUNCTION: STUNTGP_D3D 0x0045f210
void FUN_0045f210(void)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  

  DAT_00612958 = 0;

  puVar2 = &DAT_0062d480;

  puVar3 = &DAT_0062dcf0;

  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  FUN_004243f0();

  FUN_004244c0();

  FUN_0045ef00();

  FUN_0045f110();

  FUN_0045ec20();

  FUN_0045ee60();

  return;

}
