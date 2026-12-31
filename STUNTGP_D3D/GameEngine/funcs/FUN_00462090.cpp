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
extern HWND DAT_0061c398;
extern int DAT_00489798;
extern int DAT_004897ac;
extern int DAT_004897b0;
extern int DAT_004897b4;
extern int DAT_0062e0ac;
extern int DAT_0062e0b0;
extern int DAT_0062e0f0;
extern int DAT_0062e114;
extern int DAT_0062f118;
extern int DAT_0062f11c;
extern int _DAT_0062f120;
extern unsigned int DAT_004899e0;
extern unsigned int DAT_00489d40;
extern unsigned int DAT_0062f128;

// Forward declarations for callees
void FUN_0045fa60(void);
int FUN_00460bc0(void);
undefined4 FUN_00461a80(void);
int FUN_00461cf0(void);
undefined4 FUN_00461f50(void);
int FUN_00462030(void);

extern int DirectSoundEnumerateA();
extern int DirectSoundCreate();

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00462090



undefined4 FUN_00462090(void)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  

  puVar2 = &DAT_00489d40;

  puVar3 = &DAT_004899e0;

  for (iVar1 = 0xd8; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  puVar2 = &DAT_0062f128;

  for (iVar1 = 0x120; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_0062f118 =(int)( &DAT_0062f128);

  _DAT_0062f120 = 0;

  DAT_004897b0 = 1;

  DAT_004897ac = 1;

  DAT_0062e0ac = 0;

  DAT_0062e0b0 =(int)( (int *)0x0);

  DAT_0062e114 = 0;

  DAT_0062f11c = 0;

  DAT_00489798 = 0x100;

  if (DAT_0062e0f0 == 0) {

    return 0;

  }

  iVar1 = DirectSoundEnumerateA();

  if (iVar1 != 0) {

    return 0;

  }

  _DAT_0062f120 = (int)(DAT_0062f118 + -0x18bc4a) / 0x90;

  iVar1 = DirectSoundCreate();

  if (iVar1 != 0) {

    return 0;

  }

  (**(code **)(int)(*(float *)DAT_0062e0b0 + 0x18))(DAT_0062e0b0,DAT_0061c398,3);

  iVar1 = FUN_00461cf0();

  if (iVar1 == 0) {

    return 0;

  }

  if (DAT_004897b4 == 0) {

    DAT_004897b0 = 0;

  }

  else if (DAT_004897b0 == 1) {

    iVar1 = FUN_00461a80();

    if (iVar1 == 0) {

      return 0;

    }

  }

  iVar1 = FUN_00461f50();

  if (iVar1 == 0) {

    return 0;

  }

  DAT_0062e0ac = 1;

  FUN_0045fa60();

  FUN_00460bc0();

  DAT_004897b4 = DAT_004897b0;

  return 1;

}
