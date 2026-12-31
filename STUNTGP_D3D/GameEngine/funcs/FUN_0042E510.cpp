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
extern int DAT_0061c50c;
extern int DAT_0061c510;
extern int DAT_0061c514;
extern int DAT_0061c518;
extern int DAT_0061c51c;
extern int DAT_0061c520;
extern int DAT_0061c524;
extern int DAT_0061c528;
extern int DAT_0061c52c;
extern int DAT_0061c530;
extern int DAT_0061c5e4;
extern int DAT_0061c5ec;
extern int DAT_0061c5f0;
extern int DAT_0061c5f4;
extern int DAT_0061c5f8;
extern int DAT_0061c5fc;
extern int DAT_0061c600;
extern int DAT_0061c604;
extern int DAT_006227cc;
extern int DAT_006227d0;
extern int DAT_006243b8;
extern int DAT_00624460;
extern int DAT_00624464;
extern int DAT_00624468;
extern int DAT_0062446c;
extern int DAT_00624470;
extern int DAT_00624474;
extern int DAT_00624478;
extern int DAT_0062447c;
extern int DAT_00624480;
extern int DAT_00624484;
extern int DAT_00624488;
extern int DAT_0062448c;
extern int DAT_00624490;
extern int DAT_00624494;
extern int DAT_00624498;
extern int DAT_0062449c;
extern int DAT_006244a0;
extern int DAT_006244a4;
extern int DAT_006244c8;
extern int DAT_006244cc;
extern int DAT_006244d0;
extern int DAT_006244d4;
extern int DAT_006244d8;
extern int DAT_006244dc;
extern int DAT_006244e4;
extern int DAT_00624530;
extern int _DAT_0061c5e8;
extern int _DAT_0061c7c8;
extern int _DAT_006244e0;
extern unsigned int DAT_0061c608;
extern int DAT_0061c7cc;
extern unsigned int DAT_006227d4;
extern int DAT_006243c0;
extern unsigned int DAT_006243e0;
extern unsigned int DAT_006244a8;
extern unsigned int DAT_0062d480;
extern unsigned int DAT_0062dcf0;
extern unsigned int DAT_00636420;

// Forward declarations for callees
int FUN_0041c710(void);
int FUN_0042eb00(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042e510



void FUN_0042e510(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 = &DAT_00636420;

  do {

    puVar1[-2] = 0;

    *puVar1 = 0;

    puVar1[1] = 0;

    puVar1 = puVar1 + 4;

  } while ((int)puVar1 < 0x636520);

  FUN_0041c710();

  DAT_0061c5ec = 0;

  puVar1 = &DAT_0062dcf0;

  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  puVar1 = &DAT_0062d480;

  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_0061c5f4 = 0;

  DAT_0061c5f8 = 0;

  DAT_0061c5fc = 0;

  DAT_0061c600 = 0;

  DAT_0061c5f0 = 0;

  DAT_0061c518 = 0;

  DAT_0061c51c = 0;

  DAT_00624530 = 0;

  puVar1 =(unsigned int *)( &DAT_0061c7cc);

  for (iVar2 = 0x1800; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_006227cc = 0;

  DAT_006227d0 = 0;

  DAT_0061c52c = 0;

  DAT_0061c530 = 0;

  DAT_0061c5e4 = 0xffffffff;

  DAT_0061c50c = 0;

  DAT_0061c510 = 0;

  DAT_0061c514 = 0;

  _DAT_0061c5e8 = 0;

  DAT_0061c520 = 0;

  DAT_0061c604 = 0;

  puVar1 = &DAT_0061c608;

  for (iVar2 = 0x70; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  _DAT_0061c7c8 = 0;

  puVar1 = &DAT_006227d4;

  for (iVar2 = 0x6f9; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_006243b8 = 0;

  puVar1 =(unsigned int *)( &DAT_006243c0);

  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  puVar1 = &DAT_006243e0;

  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_0061c524 = 0;

  DAT_0061c528 = 0;

  puVar1 = &DAT_006244a8;

  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar1 = 0;

    puVar1 = puVar1 + 1;

  }

  DAT_006244c8 = 0;

  DAT_006244cc = 0;

  DAT_006244d0 = 0;

  DAT_006244d4 = 0;

  DAT_006244d8 = 0;

  DAT_006244dc = 0;

  _DAT_006244e0 = 0;

  DAT_006244e4 = 0;

  DAT_00624460 = 0;

  DAT_00624464 = 0;

  DAT_00624468 = 0;

  DAT_0062446c = 0;

  DAT_00624470 = 0;

  DAT_00624474 = 0;

  DAT_00624478 = 0;

  DAT_0062447c = 0;

  DAT_00624480 = 0;

  DAT_00624484 = 0;

  DAT_00624488 = 0;

  DAT_0062448c = 0;

  DAT_00624490 = 0;

  DAT_00624494 = 0;

  DAT_00624498 = 0;

  DAT_0062449c = 0;

  DAT_006244a0 = 0;

  DAT_006244a4 = 0;

  FUN_0042eb00();

  return;

}
