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
extern float DAT_00499fb8;
extern int DAT_00484bb8;
extern int DAT_005da2e4;

extern char s__Grade____d_00484ba0[];
extern char s__PathPosition____12f_00484b68[];
extern char s__Width____12f_00484b84[];

// Forward declarations for callees
int FUN_00462a1b(...);

// FUNCTION: STUNTGP_D3D 0x00446290
void FUN_00446290(void)



{

  float *pfVar1;

  float *pfVar2;

  

  FUN_00462a1b();

  if (0.0 < DAT_00499fb8) {

    pfVar2 = &DAT_00499fb8;

    do {

      FUN_00462a1b(DAT_005da2e4,s__PathPosition____12f_00484b68,(double)*pfVar2);

      FUN_00462a1b(DAT_005da2e4,s__Width____12f_00484b84,(double)pfVar2[1]);

      FUN_00462a1b(DAT_005da2e4,s__Grade____d_00484ba0,pfVar2[2]);

      FUN_00462a1b(DAT_005da2e4,&DAT_00484bb8);

      pfVar1 = pfVar2 + 3;

      pfVar2 = pfVar2 + 3;

    } while (0.0 < *pfVar1);

  }

  return;

}
