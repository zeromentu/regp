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
extern int DAT_005da2e4;

extern char s___SGP_Level_Config_File__Text_Ve_00484c54[];
extern char s____C__Pete_Opdam___00484ca0[];
extern char s_____00484c08[];
extern char s_____00484cec[];
extern char s__________________________________00484bbc[];
extern char s__________________________________00484d38[];

// Forward declarations for callees
int FUN_00462a1b(...);

// FUNCTION: STUNTGP_D3D 0x00446340
void FUN_00446340(void)



{

  FUN_00462a1b(DAT_005da2e4,s__________________________________00484bbc);

  FUN_00462a1b(DAT_005da2e4,s_____00484c08);

  FUN_00462a1b(DAT_005da2e4,s___SGP_Level_Config_File__Text_Ve_00484c54);

  FUN_00462a1b(DAT_005da2e4,s____C__Pete_Opdam___00484ca0);

  FUN_00462a1b(DAT_005da2e4,s_____00484cec);

  FUN_00462a1b(DAT_005da2e4,s__________________________________00484d38);

  return;

}
