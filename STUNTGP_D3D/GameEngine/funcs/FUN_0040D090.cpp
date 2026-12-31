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
extern int DAT_00612cfc;

// Forward declarations for callees
void FUN_0040bf20(void);
int FUN_0040bfb0(void);
int FUN_0040c040(void);
void FUN_0040c0d0(void);
void FUN_0040c4e0(void);
void FUN_00414940(void);
void FUN_004149e0(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0040d090
void FUN_0040d090(void)



{

  bool bVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if ((*(char *)(DAT_004d5bb8 + 0x22af) != '\0') && (*(char *)(DAT_004d5bb8 + 0x22a5) == '\0')) {

    *(undefined4 *)(DAT_004d5bb8 + 0x7234) = DAT_00612cfc;

  }

  if (*(int *)(iVar2 + 0x71ec) != 0) {

    return;

  }

  if (*(int *)(iVar2 + 0x71f0) == 0) {

    return;

  }

  bVar1 = false;

  if (ABS(*(float *)(iVar2 + 0x7218)) < 0.2) {

    if (*(char *)(iVar2 + 0x22ab) == '\0') {

      if (*(char *)(iVar2 + 0x22aa) == '\0') goto LAB_0040d113;

      FUN_0040bf20();

    }

    else {

      FUN_0040bfb0();

    }

    bVar1 = true;

    iVar2 = DAT_004d5bb8;

  }

LAB_0040d113:

  if (ABS(*(float *)(iVar2 + 0x7214)) < 0.2) {

    if (*(char *)(iVar2 + 0x22ac) != '\0') {

      FUN_0040c040();

      return;

    }

    if (*(char *)(iVar2 + 0x22ad) != '\0') {

      FUN_0040c0d0();

      return;

    }

  }

  if (bVar1) {

    return;

  }

  FUN_0040c4e0();

  FUN_00414940();

  FUN_004149e0();

  return;

}
