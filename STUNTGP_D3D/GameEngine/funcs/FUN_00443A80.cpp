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
extern int DAT_004d5bb8;
extern int DAT_0060f2b0;
extern int DAT_0060f2c8;
extern int DAT_0061b740;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
void __fastcall FUN_0040e360(int param_1);
void __fastcall FUN_0040e380(int param_1);
void FUN_00443630(void);
void FUN_00443780(void);
uint FUN_00443890(void);
void FUN_004439f0(void);
void FUN_00443a30(void);
void FUN_00443e20(void);
void FUN_00444390(void);
void FUN_00444410(void);
void FUN_004446d0(void);
void FUN_00444ae0(void);
void FUN_00444c50(void);

// FUNCTION: STUNTGP_D3D 0x00443a80
void FUN_00443a80(void)



{

  int *piVar1;

  

  if ((DAT_0060f2c8 != 0) && (DAT_0060f2c8 = DAT_0060f2c8 + -1, DAT_0060f2c8 < 1)) {

    FUN_004439f0();

    DAT_0060f2c8 = 0;

  }

  FUN_00443780();

  switch(DAT_0060f2b0) {

  case 2:

  case 5:

    piVar1 = &DAT_00498248;

    do {

      if (*piVar1 == 1) {

        DAT_004d5bb8 =(int)( (undefined *)piVar1[0x2b]);

        DAT_0061b740 =(int)( piVar1 + 0x84);

        PTR_DAT_004722d0 = (undefined *)piVar1;

        FUN_00443e20();

        FUN_004446d0();

        FUN_00444c50();

        FUN_00444ae0();

        FUN_00444410();

        FUN_00444390();

      }

      piVar1 = piVar1 + 0x1d3;

    } while ((int)piVar1 < 0x499f78);

    PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

    break;

  case 3:

    PTR_DAT_00474630 = *(undefined **)(PTR_DAT_004722d0 + 0xac);

    DAT_004d5bb8 =(int)( PTR_DAT_00474630);

    FUN_00443890();

    FUN_00444c50();

    FUN_00444ae0();

    FUN_004446d0();

    FUN_0040e360(0);

    FUN_0040e380(0);

    return;

  case 4:

    PTR_DAT_00474630 = *(undefined **)(PTR_DAT_004722d0 + 0xac);

    DAT_004d5bb8 =(int)( PTR_DAT_00474630);

    FUN_00443630();

    FUN_00443e20();

    FUN_00444c50();

    FUN_00443a30();

    FUN_0040e360(0);

    FUN_0040e380(0);

    return;

  }

  return;

}
