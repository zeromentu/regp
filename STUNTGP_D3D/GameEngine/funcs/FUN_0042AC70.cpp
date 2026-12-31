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
extern int DAT_0061c428;
extern int DAT_0061c510;
extern int DAT_0061c518;
extern int DAT_0061c51c;
extern int DAT_0061c520;
extern int DAT_0061c524;
extern int DAT_0061c528;
extern int DAT_0061c52c;
extern int DAT_0061c530;
extern int DAT_0061c550;
extern int DAT_0061c5ec;
extern int DAT_00636448;

// Forward declarations for callees
void __fastcall FUN_00426ed0(int param_1);
int FUN_00429730(void);
int FUN_00429880(void);
void FUN_0042a220(void);
void __fastcall FUN_0042abb0(int param_1);
void __fastcall FUN_0042b2a0(float *param_1,float *param_2,int param_3,int param_4);
int FUN_0044fbd0(int);

// FUNCTION: STUNTGP_D3D 0x0042ac70
void __fastcall FUN_0042ac70(int param_1)



{

  DAT_0061c528 = DAT_0061c51c;

  DAT_0061c524 = DAT_0061c518;

  *(undefined4 *)(PTR_DAT_004722d0 + 0x19c) = 0x48f42400;

  DAT_0061c530 = *(int *)(DAT_00636448 + 0x44);

  DAT_0061c550 = 0;

  DAT_0061c52c = param_1;

  FUN_0042b2a0((float *)(param_1),(float *)(DAT_0061c530), 0, 0);

  FUN_0044fbd0((int)(&DAT_0061c428));

  FUN_0042abb0(0);

  DAT_0061c520 = DAT_0061c5ec;

  FUN_00429880();

  FUN_00429730();

  FUN_0042a220();

  DAT_0061c510 = DAT_0061c510 + (uint)*(ushort *)(DAT_0061c530 + 0x28) * 0x20;

  if (1 < *(uint *)(DAT_0061c52c + 0x24)) {

    FUN_00426ed0(0);

  }

  return;

}
