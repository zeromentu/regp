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
extern char DAT_005f2798;

// Forward declarations for callees
int FUN_00434e10(void);
int FUN_00434e90(void);
int FUN_00434f60(void);
int FUN_00435010(void);
int FUN_004356f0(void);
int FUN_00435730(void);
int FUN_00435860(void);
int FUN_00435980(void);
int FUN_00435b60(void);
int FUN_00435e30(int, int);
int FUN_00435fa0(int, int, int);
int FUN_0043c5c0(void);
int FUN_0043c7f0(void);
void FUN_00462f9e(LPVOID param_1);

// FUNCTION: STUNTGP_D3D 0x00434b50
void FUN_00434b50(void)



{

  undefined4 uVar1;

  undefined *puVar2;

  undefined4 local_8;

  

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_0043c5c0();

  puVar2 = &DAT_005f2798;

  do {

    FUN_00435e30(uVar1,(int)(&local_8));

    puVar2 = puVar2 + 0xec;

  } while ((int)puVar2 < 0x5f3af4);

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_0043c5c0();

  FUN_00435fa0(0x15,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(3,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00435fa0(5,uVar1,(int)(&local_8));

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00435b60();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00435980();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00435860();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00435730();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_004356f0();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00435010();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00434f60();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00434e90();

  FUN_00462f9e((void *)(uVar1));

  local_8 = 0;

  uVar1 = FUN_0043c7f0();

  FUN_00434e10();

  FUN_00462f9e((void *)(uVar1));

  return;

}
