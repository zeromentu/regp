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
extern int DAT_00483f98;
extern int DAT_00483fa4;
extern int DAT_00484b48;
extern int DAT_005da2e4;

// Forward declarations for callees
int FUN_00462a1b(int, int, int, int, int);

extern char s__Position____12f__12f__12f_00484ac8[];
extern char s__Scale____12f__12f__12f_00484ae8[];
extern char s__V____12f__12f__12f_00484b08[];
extern char s__N____12f__12f__12f_00484b28[];
#define NAN(x) ((float)0.0)

#define NAN ((float)0.0)

// FUNCTION: STUNTGP_D3D 0x00446180
void FUN_00446180(void)



{

  float *pfVar1;

  float *pfVar2;

  

  FUN_00462a1b(0, 0, 0, 0, 0);

  if (DAT_00483f98 != -1) {

    pfVar2 = (float *)&DAT_00483fa4;

    do {

      FUN_00462a1b(0, 0, 0, 0, 0);

      FUN_00462a1b(DAT_005da2e4,(int)(s__Position____12f__12f__12f_00484ac8),(double)pfVar2[-1],

                   (double)*pfVar2,(double)pfVar2[1]);

      FUN_00462a1b(DAT_005da2e4,(int)(s__Scale____12f__12f__12f_00484ae8),(double)pfVar2[3],

                   (double)pfVar2[4],(double)pfVar2[5]);

      FUN_00462a1b(DAT_005da2e4,(int)(s__V____12f__12f__12f_00484b08),(double)pfVar2[7],(double)pfVar2[8],

                   (double)pfVar2[9]);

      FUN_00462a1b(DAT_005da2e4,(int)(s__N____12f__12f__12f_00484b28),(double)pfVar2[0xb],

                   (double)pfVar2[0xc],(double)pfVar2[0xd]);

      FUN_00462a1b(DAT_005da2e4,(int)(&DAT_00484b48), 0, 0, 0);

      pfVar1 = pfVar2 + 0xf;

      pfVar2 = pfVar2 + 0x12;

    } while (*pfVar1 != -NAN);

  }

  return;

}
