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
extern int DAT_00576be0;
extern int DAT_0060f2b0;
extern int DAT_0061b740;
extern int DAT_00576c38;

// Forward declarations for callees
int FUN_00442e30(void);
int FUN_00447d80(void);
int FUN_004485e0(void);
int FUN_00448a70(void);
int FUN_004490e0(void);
int FUN_00449850(void);
int FUN_004499a0(void);
void FUN_00449b50(void);
int FUN_00449ce0(void);
int FUN_00449d70(void);
int FUN_0044a3d0(void);
int FUN_0044a5c0(void);
int FUN_0044a800(void);
int FUN_0044aad0(void);
int FUN_0044ac90(void);
int FUN_0044adc0(void);
int FUN_0044add0(void);
int FUN_0044ae10(void);

// FUNCTION: STUNTGP_D3D 0x0044ae40
void FUN_0044ae40(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  DAT_0061b740 =(int)( (int *)(PTR_DAT_004722d0 + 0x210));

  puVar2 =(unsigned int *)( &DAT_00576c38);

  for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  FUN_00447d80();

  if (*(float *)DAT_0061b740 == 0) {

    FUN_00449b50();

    return;

  }

  FUN_0044ac90();

  switch(DAT_0060f2b0) {

  case 1:

    FUN_00448a70();

    FUN_004490e0();

    FUN_0044a5c0();

    FUN_0044add0();

    FUN_0044adc0();

    FUN_0044a800();

    FUN_004485e0();

    break;

  case 2:

    FUN_00448a70();

    if (DAT_00576be0 == 0) {

      FUN_004490e0();

      FUN_0044a5c0();

      FUN_0044add0();

      FUN_0044adc0();

      FUN_0044a800();

      FUN_004485e0();

      FUN_00449850();

    }

    else {

      FUN_0044ae10();

      FUN_004485e0();

      FUN_00449850();

    }

    goto LAB_0044af25;

  case 3:

    FUN_0044aad0();

    FUN_0044add0();

    FUN_0044adc0();

    FUN_004485e0();

LAB_0044af25:

    FUN_00449ce0();

    break;

  case 4:

    FUN_004490e0();

    FUN_0044add0();

    FUN_004485e0();

    FUN_00449850();

  }

  FUN_004499a0();

  if (DAT_00576be0 == 0) {

    FUN_00449d70();

  }

  FUN_0044a3d0();

  FUN_00442e30();

  return;

}
