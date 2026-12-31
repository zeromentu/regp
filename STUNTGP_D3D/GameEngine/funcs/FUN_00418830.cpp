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
extern int DAT_0060f2b0;

// Forward declarations for callees
void __fastcall FUN_00401d70(float *param_1,float param_2);
void FUN_00405c80(void);
void FUN_00406190(void);
void FUN_00406270(void);
void FUN_00408000(void);
void FUN_004081d0(void);
void FUN_00408d80(void);
void FUN_0040d790(void);
void FUN_0040fc90(void);
void FUN_00410b30(void);
void FUN_00410df0(void);
int FUN_00410f80(void);
int FUN_00411150(void);
int FUN_00411290(void);
int FUN_00411420(void);
int FUN_00412670(void);
int FUN_00413330(void);
int FUN_004137b0(void);
int FUN_00413da0(void);
int FUN_00414370(void);
int FUN_00414460(void);
int FUN_00414710(void);
int FUN_00414b30(void);
int FUN_00414c60(void);
int FUN_00414f90(void);
int FUN_004152d0(void);
int FUN_00415640(void);
int FUN_00415770(void);
int FUN_00415880(void);
int FUN_00416800(void);
int FUN_00416a80(void);
int FUN_00416f30(void);
int FUN_004173e0(void);
int FUN_00417800(void);
int FUN_00417ca0(void);
int FUN_00417f10(void);
int FUN_00418320(void);
int FUN_00418580(void);
int FUN_004187a0(void);
int FUN_004187c0(void);
int FUN_00419310(void);
int FUN_00419910(void);
int FUN_00419960(void);
int FUN_00419970(void);
int FUN_0041ac30(void);
int FUN_0041bea0(void);
int FUN_0041bf20(void);
int FUN_0041d140(void);
int FUN_0041e210(void);
int FUN_00443700(void);

// FUNCTION: STUNTGP_D3D 0x00418830
void FUN_00418830(void)



{

  if ((*(int *)(DAT_004d5bb8 + 0x24e0) == 1) || (*(int *)(DAT_004d5bb8 + 0x24e8) == 1)) {

    FUN_00443700();

  }

  FUN_00408d80();

  FUN_00413da0();

  FUN_00418580();

  FUN_00419910();

  FUN_0040d790();

  FUN_00419310();

  FUN_004081d0();

  FUN_00412670();

  FUN_00408000();

  FUN_00419970();

  FUN_00419960();

  FUN_0041e210();

  if (DAT_0060f2b0 != 3) {

    FUN_00410b30();

  }

  if (DAT_0060f2b0 != 4) {

    FUN_00410df0();

    FUN_00410f80();

    FUN_00411150();

    FUN_00411290();

    FUN_00411420();

  }

  FUN_00405c80();

  FUN_00406190();

  FUN_00406270();

  FUN_00414710();

  FUN_00414370();

  FUN_00401d70((float *)(0x3f800000), 0);

  FUN_0040fc90();

  FUN_004137b0();

  FUN_00414460();

  FUN_0041ac30();

  FUN_0041bea0();

  FUN_00413330();

  FUN_00415640();

  FUN_00415770();

  FUN_00414b30();

  FUN_00416800();

  FUN_00416a80();

  FUN_00415880();

  FUN_00417ca0();

  FUN_00416f30();

  FUN_00417800();

  FUN_004173e0();

  FUN_00417f10();

  FUN_0041d140();

  FUN_00414c60();

  FUN_00414f90();

  FUN_004152d0();

  FUN_0041bf20();

  FUN_004187a0();

  FUN_004187c0();

  FUN_00418320();

  return;

}
