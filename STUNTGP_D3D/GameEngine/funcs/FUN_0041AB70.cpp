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
extern int DAT_004d5cb8;
extern int DAT_00570ac0;
extern int DAT_00570ac4;

// Forward declarations for callees
void FUN_00419ec0(void);
void FUN_00419ee0(void);
void FUN_0041a000(void);
void FUN_0041a230(void);
int FUN_0041a330(void);
void FUN_0041a370(void);
int FUN_0041a3c0(void);
int FUN_0041a430(void);
void FUN_0041a7e0(void);
int FUN_0041a8d0(void);
void FUN_0041a900(void);
int FUN_0041a930(void);
void FUN_0041a9b0(void);
int FUN_0041a9e0(void);
void FUN_0041aa60(void);
void __fastcall FUN_0041aac0(short *param_1);
void FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x0041ab70
void __fastcall FUN_0041ab70(int param_1)



{

  byte *pbVar1;

  int iVar2;

  float10 fVar3;

  

  iVar2 = *(int *)(param_1 + 0x7268);

  DAT_004d5cb8 = *(int *)(iVar2 + 0x10);

  DAT_00570ac4 = DAT_004d5cb8 + 0x2c;

  DAT_00570ac0 = iVar2;

  fVar3 = (long double)0;

  *(float *)(iVar2 + 8) = (float)fVar3;

  FUN_00419ee0();

  FUN_0041a000();

  FUN_0041a230();

  FUN_0041a330();

  FUN_0041a3c0();

  FUN_0041a430();

  FUN_0041a8d0();

  FUN_0041a7e0();

  FUN_0041a9b0();

  FUN_0041a900();

  FUN_0041a370();

  FUN_0041a930();

  FUN_0041a9e0();

  FUN_0041aa60();

  FUN_00419ec0();

  if (1.0 - *(float *)(DAT_00570ac0 + 0xc) <= *(float *)(DAT_00570ac0 + 8)) {

    *(int *)(DAT_00570ac0 + 0x10) = *(int *)(DAT_00570ac0 + 0x10) + 0x2c;

    iVar2 = DAT_00570ac4 + 0x2c;

    pbVar1 = (byte *)(DAT_00570ac4 + 0x50);

    DAT_00570ac4 = iVar2;

    if ((*pbVar1 & 1) != 0) {

      FUN_0041aac0(0);

      return;

    }

  }

  return;

}
