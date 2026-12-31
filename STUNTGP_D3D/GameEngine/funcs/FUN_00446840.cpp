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
extern int DAT_00497d20;
extern int DAT_00577688;
extern int DAT_005896b8;
extern int DAT_005896bc;
extern int DAT_005896c0;
extern int DAT_005896c8;
extern int DAT_0060dff0;
extern int DAT_0060e1f0;
extern int DAT_0060e3f0;
extern int DAT_0060e7f0;
extern int DAT_0060ebf0;
extern int DAT_00624504;
extern int DAT_00624508;
extern int _DAT_0062450c;
extern int _DAT_00624510;

// Forward declarations for callees
int FUN_0042d7e0(void);
int FUN_00434a40(int);
int FUN_00434a70(int, int);
int FUN_00434af0(void);
int FUN_00446700(void);
int FUN_004467b0(void);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__VERSION___00484fc4[];
extern char s__Ambience_____00484fdc[];
extern char s__FogColour_____00484ffc[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00446840



void __fastcall FUN_00446840(undefined4 param_1)



{

  int local_14;

  int local_10;

  int local_c;

  int local_8;

  

  FUN_00462890((unsigned int *)(param_1),s__VERSION___00484fc4);

  FUN_00434af0();

  FUN_00462890((unsigned int *)(param_1),s__Ambience_____00484fdc);

  FUN_00434a40((int)(&local_8));

  FUN_00434a40((int)(&local_c));

  FUN_00434a40((int)(&local_10));

  FUN_00434a40((int)(&local_14));

  DAT_00624504 = (float)local_8 * 0.003921569;

  DAT_00624508 = (float)local_c;

  _DAT_0062450c = (float)local_10;

  _DAT_00624510 = (float)local_14;

  FUN_0042d7e0();

  FUN_00462890((unsigned int *)(param_1),s__FogColour_____00484ffc);

  FUN_00434a40((int)(&DAT_005896b8));

  FUN_00434a40((int)(&DAT_005896bc));

  FUN_00434a40((int)(&DAT_005896c0));

  FUN_00434a70((int)(&DAT_005896c8),0x80);

  FUN_00434a70((int)(&DAT_00497d20),0x80);

  FUN_00434a70((int)(&DAT_00577688),0x100);

  FUN_00434a70((int)(&DAT_0060dff0),0x80);

  FUN_00434a70((int)(&DAT_0060e1f0),0x80);

  FUN_00434a70((int)(&DAT_0060e3f0),0x80);

  FUN_00434a70((int)(&DAT_0060e7f0),0x100);

  FUN_00434a70((int)(&DAT_0060ebf0),0x100);

  FUN_00446700();

  FUN_004467b0();

  return;

}
