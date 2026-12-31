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
extern int DAT_00498248;
extern int DAT_00498994;
extern int DAT_004990e0;
extern int DAT_0049982c;
extern int DAT_00576be0;
extern int DAT_0061b740;

// Forward declarations for callees
void FUN_00402580(void);
void FUN_0040e030(void);
void __fastcall FUN_00424c30(int param_1);
void FUN_00442200(void);
void FUN_004425d0(void);
void FUN_004473f0(void);
void FUN_00449b50(void);
void FUN_00449fb0(void);

// FUNCTION: STUNTGP_D3D 0x00442640
void FUN_00442640(void)



{

  switch(DAT_00576be0) {

  case 0:

    break;

  case 1:

    PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 = (undefined *)&DAT_00498994;

    break;

  case 2:

    PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 = (undefined *)&DAT_00498994;

    break;

  case 3:

    PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 = (undefined *)&DAT_00498994;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 = (undefined *)&DAT_004990e0;

    break;

  case 4:

    PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 = (undefined *)&DAT_00498994;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 = (undefined *)&DAT_004990e0;

    FUN_00424c30(0);

    FUN_004425d0();

    PTR_DAT_004722d0 =(char *)( &DAT_0049982c);

    break;

  default:

    goto switchD_0044264e_default;

  }

  FUN_00424c30(0);

  FUN_004425d0();

switchD_0044264e_default:

  FUN_00424c30(0);

  FUN_00402580();

  DAT_0061b740 =(int)( PTR_DAT_004722d0 + 0x210);

  FUN_004473f0();

  FUN_00449fb0();

  FUN_00449b50();

  FUN_0040e030();

  FUN_00442200();

  return;

}
