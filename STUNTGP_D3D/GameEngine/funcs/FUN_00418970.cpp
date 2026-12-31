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
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_0040e470(void);
int FUN_0040ead0(void);
int FUN_0040ee70(void);
int FUN_00414460(void);
int FUN_00414b30(void);
int FUN_00414c60(void);
int FUN_00414f90(void);
int FUN_00415640(void);
int FUN_00415770(void);
int FUN_00415880(void);
int FUN_00416800(void);
int FUN_00416a80(void);
int FUN_00416f30(void);
int FUN_004173e0(void);
int FUN_00417800(void);
int FUN_00417ca0(void);
int FUN_0041bea0(void);
int FUN_0041bf20(void);
int FUN_0041d140(void);

// FUNCTION: STUNTGP_D3D 0x00418970
void FUN_00418970(void)



{

  FUN_0041bea0();

  FUN_0040e470();

  FUN_00415640();

  FUN_00415770();

  FUN_0040ead0();

  FUN_0040ee70();

  FUN_00414460();

  FUN_00414b30();

  FUN_00416800();

  FUN_00417ca0();

  FUN_00416f30();

  FUN_00417800();

  FUN_004173e0();

  FUN_00416a80();

  FUN_00415880();

  FUN_0041d140();

  FUN_00414c60();

  FUN_00414f90();

  if (*(int *)(DAT_004d5bb8 + 0x3924) == 1) {

    FUN_0041bf20();

    return;

  }

  return;

}
