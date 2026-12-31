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
extern int DAT_004738e0;
extern int DAT_0048489c;
extern int DAT_004d5bb8;
extern int DAT_005da2e4;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
void FUN_0040a870(void);
void FUN_0040a990(void);
void FUN_0040aae0(void);
void FUN_0040acc0(void);
void FUN_0040ad50(void);
void FUN_0040aef0(void);
void FUN_0040afb0(void);
void FUN_0040b0b0(void);
void FUN_0040b190(void);
void FUN_0040b2b0(void);
void FUN_0040b320(void);
void FUN_0040b3c0(void);
void FUN_00434890(void);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
int FUN_00462a4d(int);
int FUN_00462ac3(int, int);

extern char s__s_Config_Vehicles_Vehicle_d_cfg_004738bc[];

// FUNCTION: STUNTGP_D3D 0x0040bd40
void FUN_0040bd40(void)



{

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,(unsigned int)(s__s_Config_Vehicles_Vehicle_d_cfg_004738bc),(unsigned char)(&DAT_0048489c));

  DAT_005da2e4 = FUN_00462ac3((int)(local_84),(int)(&DAT_004738e0));

  if (DAT_005da2e4 != 0) {

    DAT_004d5bb8 =(int)( PTR_DAT_00474630);

    FUN_00434890();

    FUN_0040ad50();

    FUN_0040a870();

    FUN_0040a990();

    FUN_0040b2b0();

    FUN_0040aae0();

    FUN_0040acc0();

    FUN_0040aef0();

    FUN_0040afb0();

    FUN_0040b0b0();

    FUN_0040b190();

    FUN_0040b320();

    FUN_0040b3c0();

    FUN_00462a4d(DAT_005da2e4);

  }

  return;

}
