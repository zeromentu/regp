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
extern int DAT_00472c74;
extern int DAT_0048489c;
extern int DAT_004d5bb8;
extern int DAT_0060f018;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
int FUN_0040a120(void);
void FUN_0040a1d0(void);
int FUN_0040b490(void);
int FUN_0040b5b0(void);
int FUN_0040b690(void);
int FUN_0040b750(void);
int FUN_0040b7a0(void);
int FUN_0040b930(void);
int FUN_0040b990(void);
int FUN_0040ba10(void);
int FUN_0040bac0(void);
int FUN_0040bb60(void);
int FUN_0040bc30(void);
int FUN_0040bcb0(void);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
int FUN_004436e0(void);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Config_Vehicles_Car_d_cfg_004738e4[];

// FUNCTION: STUNTGP_D3D 0x0040bde0
void FUN_0040bde0(void)



{

  undefined *puVar1;

  undefined4 uVar2;

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,(unsigned int)(s__s_Config_Vehicles_Car_d_cfg_004738e4),(unsigned char)(&DAT_0048489c));

  DAT_004d5bb8 =(int)( PTR_DAT_00474630);

  uVar2 = FUN_0044b3b0(0);

  FUN_0042e8d0(0, 0);

  FUN_0044b260(uVar2, 0, 0);

  FUN_0040b490();

  FUN_0040b5b0();

  FUN_0040b690();

  FUN_0040b750();

  FUN_0040b7a0();

  FUN_0040b930();

  FUN_0040b990();

  FUN_0040ba10();

  FUN_0040bac0();

  FUN_0040bb60();

  FUN_0040bc30();

  FUN_0040bcb0();

  FUN_0042e980(0);

  FUN_0040a1d0();

  FUN_0040a120();

  puVar1 =(char *)( DAT_004d5bb8);

  *(undefined4 *)(DAT_004d5bb8 + 0x227c) = DAT_0060f018;

  *(undefined4 *)(puVar1 + 0x28a8) = 1;

  FUN_004436e0();

  return;

}
