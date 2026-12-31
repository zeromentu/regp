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
extern int DAT_0048489c;
extern int DAT_00484f34;
extern int DAT_00589604;
extern int DAT_005da2e4;

extern char s__s_Config_Levels__s_cfg_00484f1c[];

// Forward declarations for callees
void FUN_00446340(void);
void FUN_004463b0(void);
int FUN_0046280c(...);
int FUN_00462a4d(int);
int FUN_00462ac3(...);

// FUNCTION: STUNTGP_D3D 0x004466a0
void FUN_004466a0(void)



{

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,s__s_Config_Levels__s_cfg_00484f1c,&DAT_0048489c,&DAT_00589604);

  DAT_005da2e4 = FUN_00462ac3(local_84,&DAT_00484f34);

  if (DAT_005da2e4 != 0) {

    FUN_00446340();

    FUN_004463b0();

    FUN_00462a4d(DAT_005da2e4);

  }

  return;

}
