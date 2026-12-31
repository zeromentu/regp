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
extern int DAT_0060d6dc;
extern int DAT_0060d6e0;

// Forward declarations for callees
int FUN_00401220(int);
int FUN_00411140(void);
int FUN_00442cf0(int, int, int);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00411150
void FUN_00411150(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float local_8;

  

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) != 1) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1c8c);

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1c90);

    fVar3 = *(float *)(DAT_004d5bb8 + 0x1c94);

    FUN_0044eda0(0, 0);

    if (16.666666 <= local_8) {

      if (fVar1 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

          fVar2 * *(float *)(DAT_004d5bb8 + 0x1ce0) + fVar3 * *(float *)(DAT_004d5bb8 + 0x1ce4) <

          0.9063077) {

        *(int *)(DAT_004d5bb8 + 0x71dc) = *(int *)(DAT_004d5bb8 + 0x71dc) + 1;

        return;

      }

      if ((double)*(uint *)(DAT_004d5bb8 + 0x71dc) <= 150.0) {

        if ((double)*(uint *)(DAT_004d5bb8 + 0x71dc) <= 90.0) goto LAB_0041126b;

        FUN_00401220(DAT_0060d6dc);

      }

      else {

        FUN_00401220(DAT_0060d6e0);

      }

      FUN_00442cf0(DAT_004d5bb8,2,0);

    }

  }

LAB_0041126b:

  FUN_00411140();

  return;

}
