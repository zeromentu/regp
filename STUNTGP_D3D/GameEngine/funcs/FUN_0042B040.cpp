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
extern int DAT_0061297c;
extern int DAT_0061c510;
extern int DAT_0061c514;
extern int DAT_0061c594;
extern int DAT_006249ac;
extern int DAT_00632cf8;
extern int DAT_00632cfc;

// Forward declarations for callees
void __fastcall FUN_0042ac70(int param_1);
void __fastcall FUN_0042ad30(int *param_1);
void FUN_0042add0(void);
void __fastcall FUN_0042af30(int *param_1);
void __fastcall FUN_0042af90(int *param_1);
void FUN_0042b100(void);
void __fastcall FUN_0042b140(undefined4 *param_1);
void __fastcall FUN_0042b180(int *param_1);
int FUN_0042b200(void);
void FUN_0042b740(void);
int FUN_0044fbd0(int);

// FUNCTION: STUNTGP_D3D 0x0042b040
void FUN_0042b040(void)



{

  DAT_006249ac = 0;

  FUN_0044fbd0((int)(&DAT_0061c594));

  FUN_0042b100();

  FUN_0042b140(0);

  *(undefined4 **)(DAT_00632cf8 + 0xc) =(unsigned int *)( &DAT_00632cfc);

  FUN_0042ac70(0);

  FUN_0042b180(0);

  DAT_0061c514 = DAT_0061c510;

  FUN_0042ad30(0);

  *(undefined4 *)(PTR_DAT_004722d0 + 0x19c) = 0x48f42400;

  FUN_0042b140(0);

  FUN_0042af30(0);

  if (0x18 < DAT_0061297c) {

    FUN_0042add0();

  }

  FUN_0042b180(0);

  FUN_0042b140(0);

  FUN_0042af90(0);

  FUN_0042b180(0);

  FUN_0042b740();

  FUN_0042b200();

  return;

}
