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
extern int DAT_00482670;
extern int DAT_0049bda0;
extern int DAT_0049c8a8;
extern int DAT_0049c8ac;
extern int DAT_0049c8b4;
extern int DAT_004d5bb8;
extern int DAT_00636458;
extern int DAT_00636468;
extern int _DAT_00486508;
extern int _DAT_0049c8b8;
extern int _DAT_0049c8d0;
extern int _DAT_0049c8d4;
extern int _DAT_0049c8d8;
extern int DAT_004864e8;
extern int DAT_0049a1f8;
extern unsigned int DAT_0049c8b0;

// Forward declarations for callees
void FUN_0040a160(void);
void FUN_0040a1d0(void);
void FUN_0040a2c0(void);
void __fastcall FUN_0044ee10(undefined4 *param_1);

extern char s__VehicleConfig_v0_5_00472c5f[];

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040a2f0



void FUN_0040a2f0(void)



{

  char cVar1;

  ulonglong uVar2;

  char *pcVar3;

  undefined4 uVar4;

  char *pcVar5;

  char *pcVar6;

  int iVar7;

  uint uVar8;

  uint uVar9;

  char *pcVar10;

  float *pfVar11;

  undefined4 *puVar12;

  undefined4 *puVar13;

  int iStack_8;

  

  puVar12 =(unsigned int *)( &DAT_0049a1f8);

  for (iVar7 = 61000; iVar7 != 0; iVar7 = iVar7 + -1) {

    *puVar12 = 0;

    puVar12 = puVar12 + 1;

  }

  DAT_004d5bb8 =(int)( (char *)&DAT_0049a1f8);

  DAT_0049bda0 = 1;

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  DAT_0049c8ac = DAT_00636468;

  DAT_0049c8a8 = DAT_00636458;

  pcVar3 =(char *)( DAT_004d5bb8);

  pcVar3[0x1bac] = '\0';

  pcVar3[0x1bad] = '\0';

  pcVar3[0x1bae] = '\0';

  pcVar3[0x1baf] = '\0';

  pcVar3[0x1bb0] = '\0';

  pcVar3[0x1bb1] = '\0';

  pcVar3[0x1bb2] = '\0';

  pcVar3[0x1bb3] = '\0';

  pcVar3[0x1bb4] = '\0';

  pcVar3[0x1bb5] = '\0';

  pcVar3[0x1bb6] = '\0';

  pcVar3[0x1bb7] = '\0';

  pcVar3[0x1cac] = '\0';

  pcVar3[0x1cad] = '\0';

  pcVar3[0x1cae] = '\0';

  pcVar3[0x1caf] = '\0';

  pcVar3[0x1cb0] = '\0';

  pcVar3[0x1cb1] = '\0';

  pcVar3[0x1cb2] = '\0';

  pcVar3[0x1cb3] = '\0';

  pcVar3[0x1cb4] = '\0';

  pcVar3[0x1cb5] = '\0';

  pcVar3[0x1cb6] = '\0';

  pcVar3[0x1cb7] = '\0';

  pcVar3[0x1c8c] = '\0';

  pcVar3[0x1c8d] = '\0';

  pcVar3[0x1c8e] = '\0';

  pcVar3[0x1c8f] = '\0';

  pcVar3[0x1c90] = '\0';

  pcVar3[0x1c91] = '\0';

  pcVar3[0x1c92] = '\0';

  pcVar3[0x1c93] = '\0';

  pcVar3[0x1c94] = '\0';

  pcVar3[0x1c95] = '\0';

  pcVar3[0x1c96] = '\0';

  pcVar3[0x1c97] = '\0';

  pcVar3[0x1c9c] = '\0';

  pcVar3[0x1c9d] = '\0';

  pcVar3[0x1c9e] = '\0';

  pcVar3[0x1c9f] = '\0';

  pcVar3[0x1ca0] = '\0';

  pcVar3[0x1ca1] = '\0';

  pcVar3[0x1ca2] = '\0';

  pcVar3[0x1ca3] = '\0';

  pcVar3[0x1ca4] = '\0';

  pcVar3[0x1ca5] = '\0';

  pcVar3[0x1ca6] = '\0';

  pcVar3[0x1ca7] = '\0';

  pcVar3[0x22ec] = '\0';

  pcVar3[0x22ed] = '\0';

  pcVar3[0x22ee] = '\0';

  pcVar3[0x22ef] = '\0';

  pcVar3[0x22f4] = '\0';

  pcVar3[0x22f5] = '\0';

  pcVar3[0x22f6] = '\0';

  pcVar3[0x22f7] = '\0';

  pcVar3[0x22f0] = '\0';

  pcVar3[0x22f1] = '\0';

  pcVar3[0x22f2] = '4';

  pcVar3[0x22f3] = 'C';

  pcVar3[0x22fc] = '\0';

  pcVar3[0x22fd] = '\0';

  pcVar3[0x22fe] = 'z';

  pcVar3[0x22ff] = 'D';

  FUN_0040a2c0();

  _DAT_0049c8d0 = DAT_004864e8;

  puVar12 =(unsigned int *)( &DAT_004864e8);

  puVar13 = &DAT_0049c8b0;

  for (iVar7 = 0x14; pcVar3 = (char *)(DAT_004d5bb8), iVar7 != 0; iVar7 = iVar7 + -1) {

    *puVar13 = *puVar12;

    puVar12 = puVar12 + 1;

    puVar13 = puVar13 + 1;

  }

  _DAT_0049c8d0 = _DAT_0049c8d0 + _DAT_00486508;

  _DAT_0049c8d4 = DAT_0049c8b4 + _DAT_0049c8d4;

  uVar8 = 0xffffffff;

  pcVar6 =(char *)( s__VehicleConfig_v0_5_00472c5f + 1);

  do {

    pcVar5 = pcVar6;

    if (uVar8 == 0) break;

    uVar8 = uVar8 - 1;

    pcVar5 = pcVar6 + 1;

    cVar1 = *pcVar6;

    pcVar6 = pcVar5;

  } while (cVar1 != '\0');

  _DAT_0049c8d8 = _DAT_0049c8b8 + _DAT_0049c8d8;

  uVar8 = ~uVar8;

  pcVar6 = pcVar5 + -uVar8;

  pcVar5 =(char *)( DAT_004d5bb8);

  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {

    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;

    pcVar6 = pcVar6 + 4;

    pcVar5 = pcVar5 + 4;

  }

  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {

    *pcVar5 = *pcVar6;

    pcVar6 = pcVar6 + 1;

    pcVar5 = pcVar5 + 1;

  }

  pcVar3[0x220] = '\0';

  pcVar3[0x221] = '\0';

  pcVar3[0x222] = 'z';

  pcVar3[0x223] = 'D';

  pcVar3[0x224] = '\0';

  pcVar3[0x225] = '\0';

  pcVar3[0x226] = '\0';

  pcVar3[0x227] = '?';

  pcVar3[0x228] = '\0';

  pcVar3[0x229] = '\0';

  pcVar3[0x22a] = '\0';

  pcVar3[0x22b] = '?';

  pcVar3[0x22c] = '\x01';

  pcVar3[0x22d] = '\0';

  pcVar3[0x22e] = -0x10;

  pcVar3[0x22f] = 'A';

  pcVar3[0x230] = '\0';

  pcVar3[0x231] = '\0';

  pcVar3[0x232] = 't';

  pcVar3[0x233] = 'C';

  pcVar3[0x234] = '\0';

  pcVar3[0x235] = '\0';

  pcVar3[0x236] = '\x18';

  pcVar3[0x237] = 'C';

  pcVar3[0x238] = '\0';

  pcVar3[0x239] = '\0';

  pcVar3[0x23a] = '\x18';

  pcVar3[0x23b] = 'C';

  pcVar3[0x23c] = '\0';

  pcVar3[0x23d] = '\0';

  pcVar3[0x23e] = -0x38;

  pcVar3[0x23f] = 'C';

  pcVar3[0x240] = '\0';

  pcVar3[0x241] = '\0';

  pcVar3[0x242] = '\x18';

  pcVar3[0x243] = 'C';

  pcVar3[0x244] = '\0';

  pcVar3[0x245] = '\0';

  pcVar3[0x246] = -0x1a;

  pcVar3[0x247] = 'B';

  pcVar3[0x24c] = '\0';

  pcVar3[0x24d] = '\0';

  pcVar3[0x24e] = -0x38;

  pcVar3[0x24f] = 'A';

  pcVar3[0x250] = '\0';

  pcVar3[0x251] = '\0';

  pcVar3[0x252] = -0x80;

  pcVar3[0x253] = '?';

  pcVar6 = pcVar3 + 0x1fec;

  pcVar5 = pcVar3 + 600;

  for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {

    pcVar5[0] = '\0';

    pcVar5[1] = '\0';

    pcVar5[2] = -0x80;

    pcVar5[3] = '?';

    pcVar5 = pcVar5 + 4;

  }

  pcVar3[0xd58] = '\0';

  pcVar3[0xd59] = '\0';

  pcVar3[0xd5a] = ' ';

  pcVar3[0xd5b] = '@';

  pcVar3[0xd5c] = -0x33;

  pcVar3[0xd5d] = -0x34;

  pcVar3[0xd5e] = -0x34;

  pcVar3[0xd5f] = '>';

  pcVar3[0x28a8] = -1;

  pcVar3[0x28a9] = '\0';

  pcVar3[0x28aa] = '\0';

  pcVar3[0x28ab] = '\0';

  pcVar3[0x28b0] = '\0';

  pcVar3[0x28b1] = '\0';

  pcVar3[0x28b2] = 'p';

  pcVar3[0x28b3] = -0x3e;

  pcVar3[0x28ac] = '\0';

  pcVar3[0x28ad] = '\0';

  pcVar3[0x28ae] = '\0';

  pcVar3[0x28af] = '\0';

  pcVar3[0x2cf4] = '\0';

  pcVar3[0x2cf5] = '\0';

  pcVar3[0x2cf6] = '\0';

  pcVar3[0x2cf7] = '\0';

  iStack_8 = 4;

  pcVar3[0x2cf8] = '\0';

  pcVar3[0x2cf9] = '\0';

  pcVar3[0x2cfa] = '\0';

  pcVar3[0x2cfb] = '\0';

  pcVar3[0x2cfc] = '\0';

  pcVar3[0x2cfd] = '\0';

  pcVar3[0x2cfe] = '\0';

  pcVar3[0x2cff] = '\0';

  pcVar3[0x2d00] = '\0';

  pcVar3[0x2d01] = '\0';

  pcVar3[0x2d02] = '\0';

  pcVar3[0x2d03] = '\0';

  pcVar3[0xcac] = -0x66;

  pcVar3[0xcad] = -0x67;

  pcVar3[0xcae] = '\x19';

  pcVar3[0xcaf] = '?';

  pcVar3[0xcb0] = -0x66;

  pcVar3[0xcb1] = -0x67;

  pcVar3[0xcb2] = -0x67;

  pcVar3[0xcb3] = '>';

  pcVar3[0xcb4] = '{';

  pcVar3[0xcb5] = '\x14';

  pcVar3[0xcb6] = -0x12;

  pcVar3[0xcb7] = '?';

  pcVar3[0x1fd0] = '\0';

  pcVar3[0x1fd1] = '\0';

  pcVar3[0x1fd2] = -0x80;

  pcVar3[0x1fd3] = '?';

  pcVar5 = pcVar3 + 0xcfc;

  pcVar10 = pcVar3 + 0xcbc;

  do {

    uVar4 = DAT_00482670;

    pcVar10[-0xffffffff00000004] = -0x3d;

    pcVar10[-0xffffffff00000003] = -0xb;

    pcVar10[-0xffffffff00000002] = -0x58;

    pcVar10[-0xffffffff00000001] = '>';

    pcVar10[0] = '\0';

    pcVar10[1] = '\0';

    pcVar10[2] = -0x10;

    pcVar10[3] = 'A';

    *(undefined4 *)pcVar6 = uVar4;

    pcVar10[4] = '3';

    pcVar10[5] = '3';

    pcVar10[6] = '3';

    pcVar10[7] = '?';

    pcVar10[8] = -0x33;

    pcVar10[9] = -0x34;

    pcVar10[10] = -0x34;

    pcVar10[0xb] = '>';

    pcVar5[-0xffffffff00000004] = '\0';

    pcVar5[-0xffffffff00000003] = '\0';

    pcVar5[-0xffffffff00000002] = ' ';

    pcVar5[-0xffffffff00000001] = 'A';

    pcVar5[0] = -0x33;

    pcVar5[1] = -0x34;

    pcVar5[2] = 'L';

    pcVar5[3] = '?';

    pcVar5[4] = '\n';

    pcVar5[5] = -0x29;

    pcVar5[6] = -0x5d;

    pcVar5[7] = ';';

    pcVar5[8] = '\0';

    pcVar5[9] = '\0';

    pcVar5[10] = ' ';

    pcVar5[0xb] = 'A';

    pcVar5[0xc] = -0x33;

    pcVar5[0xd] = -0x34;

    pcVar5[0xe] = 'L';

    pcVar5[0xf] = '?';

    pcVar5[0x10] = '\n';

    pcVar5[0x11] = -0x29;

    pcVar5[0x12] = -0x5d;

    pcVar5[0x13] = ';';

    pcVar6 = pcVar6 + 0x98;

    pcVar10 = pcVar10 + 0x10;

    pcVar5 = pcVar5 + 0x18;

    iStack_8 = iStack_8 + -1;

  } while (iStack_8 != 0);

  pcVar3[0xc70] = '\0';

  pcVar3[0xc71] = '\0';

  pcVar3[0xc72] = '\0';

  pcVar3[0xc73] = '\0';

  pcVar3[0xca0] = '\0';

  pcVar3[0xca1] = '\0';

  pcVar3[0xca2] = '\0';

  pcVar3[0xca3] = '?';

  pcVar3[0xc74] = '\x06';

  pcVar3[0xc75] = '\0';

  pcVar3[0xc76] = '\0';

  pcVar3[0xc77] = '\0';

  pcVar3[0xc78] = '\0';

  pcVar3[0xc79] = '\0';

  pcVar3[0xc7a] = '\0';

  pcVar3[0xc7b] = '\0';

  pcVar3[0x1f10] = '\x01';

  pcVar3[0x1f11] = '\0';

  pcVar3[0x1f12] = '\0';

  pcVar3[0x1f13] = '\0';

  pcVar3[0x1f14] = '\0';

  pcVar3[0x1f15] = '\0';

  pcVar3[0x1f16] = -0x80;

  pcVar3[0x1f17] = '?';

  pcVar3[0x1f18] = '\0';

  pcVar3[0x1f19] = '\0';

  pcVar3[0x1f1a] = '\0';

  pcVar3[0x1f1b] = '\0';

  pcVar3[0xc80] = '\n';

  pcVar3[0xc81] = -0x29;

  pcVar3[0xc82] = '\x03';

  pcVar3[0xc83] = -0x40;

  pcVar3[0xc84] = '\0';

  pcVar3[0xc85] = '\0';

  pcVar3[0xc86] = '\0';

  pcVar3[0xc87] = '\0';

  pcVar3[0xc88] = '=';

  pcVar3[0xc89] = '\n';

  pcVar3[0xc8a] = 'W';

  pcVar3[0xc8b] = '@';

  pcVar3[0xc8c] = '\n';

  pcVar3[0xc8d] = -0x29;

  pcVar3[0xc8e] = '\x03';

  pcVar3[0xc8f] = '@';

  pcVar3[0xc90] = -0x29;

  pcVar3[0xc91] = -0x5d;

  pcVar3[0xc92] = -0x50;

  pcVar3[0xc93] = '?';

  pcVar3[0xc94] = -0x48;

  pcVar3[0xc95] = '\x1e';

  pcVar3[0xc96] = -0x7b;

  pcVar3[0xc97] = '?';

  pcVar3[0xc98] = '\x1f';

  pcVar3[0xc99] = -0x7b;

  pcVar3[0xc9a] = 'k';

  pcVar3[0xc9b] = '?';

  pcVar3[0xc9c] = -0x33;

  pcVar3[0xc9d] = -0x34;

  pcVar3[0xc9e] = 'L';

  pcVar3[0xc9f] = '?';

  pcVar3[0xc7c] = -0x3d;

  pcVar3[0xc7d] = -0xb;

  pcVar3[0xc7e] = 'x';

  pcVar3[0xc7f] = '@';

  pcVar3[0xca4] = 'f';

  pcVar3[0xca5] = 'f';

  pcVar3[0xca6] = 'f';

  pcVar3[0xca7] = '?';

  pcVar3[0x227c] = '\x02';

  pcVar3[0x227d] = '\0';

  pcVar3[0x227e] = '\0';

  pcVar3[0x227f] = '\0';

  pcVar3[0x2298] = '\0';

  pcVar3[0x2299] = '\0';

  pcVar3[0x229a] = '\0';

  pcVar3[0x229b] = '\0';

  pcVar3[0x229c] = '\0';

  pcVar3[0x229d] = '\0';

  pcVar3[0x229e] = '\0';

  pcVar3[0x229f] = '\0';

  pcVar6 = pcVar3 + 5000;

  iVar7 = 0x80;

  do {

    pcVar6[-0xffffffff00000200] = '\0';

    pcVar6[-0xffffffff000001ff] = '\0';

    pcVar6[-0xffffffff000001fe] = -0x80;

    pcVar6[-0xffffffff000001fd] = '?';

    pcVar6[0] = '\0';

    pcVar6[1] = '\0';

    pcVar6[2] = -0x80;

    pcVar6[3] = '?';

    pcVar6[0x200] = '\0';

    pcVar6[0x201] = '\0';

    pcVar6[0x202] = -0x80;

    pcVar6[0x203] = '?';

    pcVar6[0x400] = '\0';

    pcVar6[0x401] = '\0';

    pcVar6[0x402] = -0x80;

    pcVar6[0x403] = '?';

    pcVar6[0x600] = '\0';

    pcVar6[0x601] = '\0';

    pcVar6[0x602] = -0x80;

    pcVar6[0x603] = '?';

    pcVar6 = pcVar6 + 4;

    iVar7 = iVar7 + -1;

  } while (iVar7 != 0);

  pcVar3[0x45c] = '\0';

  pcVar3[0x45d] = -0x60;

  pcVar3[0x45e] = '\f';

  pcVar3[0x45f] = 'F';

  pcVar3[0x464] = '\0';

  pcVar3[0x465] = -0x40;

  pcVar3[0x466] = -0x26;

  pcVar3[0x467] = 'E';

  pcVar3[0x460] = '\0';

  pcVar3[0x461] = '\0';

  pcVar3[0x462] = '\x16';

  pcVar3[0x463] = 'C';

  pcVar3[0x468] = -0x14;

  pcVar3[0x469] = 'Q';

  pcVar3[0x46a] = 'x';

  pcVar3[0x46b] = '?';

  pcVar3[0x1d04] = '\0';

  pcVar3[0x1d05] = '\0';

  pcVar3[0x1d06] = -0x6a;

  pcVar3[0x1d07] = 'C';

  pcVar3[0x46c] = '\0';

  pcVar3[0x46d] = '\0';

  pcVar3[0x46e] = -0x3b;

  pcVar3[0x46f] = 'C';

  FUN_0040a160();

  FUN_0040a1d0();

  pcVar3 =(char *)( DAT_004d5bb8);

  uVar8 = 0;

  pcVar3[0x2250] = '\0';

  pcVar3[0x2251] = '\0';

  pcVar3[0x2252] = '\0';

  pcVar3[0x2253] = '\0';

  pcVar3[0xd60] = '\0';

  pcVar3[0xd61] = '\0';

  pcVar3[0xd62] = -0x38;

  pcVar3[0xd63] = 'A';

  pcVar3[0xd68] = -0x66;

  pcVar3[0xd69] = -0x67;

  pcVar3[0xd6a] = '\x19';

  pcVar3[0xd6b] = '?';

  pcVar3[0xd64] = '\0';

  pcVar3[0xd65] = '@';

  pcVar3[0xd66] = -100;

  pcVar3[0xd67] = 'E';

  pcVar3[0xd6c] = '\0';

  pcVar3[0xd6d] = '\0';

  pcVar3[0xd6e] = '\0';

  pcVar3[0xd6f] = '?';

  pcVar3[0x2258] = '\0';

  pcVar3[0x2259] = '\0';

  pcVar3[0x225a] = -0x80;

  pcVar3[0x225b] = '?';

  pcVar3[0xf70] = '\n';

  pcVar3[0xf71] = -0x29;

  pcVar3[0xf72] = '#';

  pcVar3[0xf73] = '<';

  pcVar3[0xf74] = -0x66;

  pcVar3[0xf75] = -0x67;

  pcVar3[0xf76] = -0x67;

  pcVar3[0xf77] = '>';

  pfVar11 = (float *)(pcVar3 + 0xd70);

  do {

    uVar2 = (ulonglong)uVar8;

    uVar8 = uVar8 + 1;

    *pfVar11 = (float)(int)uVar2 * 0.0078125;

    pfVar11 = pfVar11 + 1;

  } while (uVar8 < 0x80);

  pcVar6 = pcVar3 + 0xf84;

  pcVar3[0xf78] = '\0';

  pcVar3[0xf79] = '\0';

  pcVar3[0xf7a] = -0x6a;

  pcVar3[0xf7b] = 'B';

  pcVar3[0x2270] = '\0';

  pcVar3[0x2271] = '\0';

  pcVar3[0x2272] = -0x6a;

  pcVar3[0x2273] = 'B';

  pcVar3[0xf7c] = '\0';

  pcVar3[0xf7d] = '\0';

  pcVar3[0xf7e] = -0x80;

  pcVar3[0xf7f] = '?';

  pcVar3[0xf80] = '\n';

  pcVar3[0xf81] = -0x29;

  pcVar3[0xf82] = -0x5d;

  pcVar3[0xf83] = ';';

  pcVar3[0x1184] = '\0';

  pcVar3[0x1185] = '\0';

  pcVar3[0x1186] = -0x80;

  pcVar3[0x1187] = '?';

  pcVar5 = pcVar6;

  for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {

    pcVar5[0] = '\0';

    pcVar5[1] = '\0';

    pcVar5[2] = -0x80;

    pcVar5[3] = '?';

    pcVar5 = pcVar5 + 4;

  }

  pcVar6[0] = '\0';

  pcVar6[1] = '\0';

  pcVar6[2] = '\0';

  pcVar6[3] = '\0';

  pcVar3[0x1b94] = '\0';

  pcVar3[0x1b95] = '\0';

  pcVar3[0x1b96] = -0x70;

  pcVar3[0x1b97] = 'A';

  pcVar3[0x1b98] = 'b';

  pcVar3[0x1b99] = '\x10';

  pcVar3[0x1b9a] = -0x80;

  pcVar3[0x1b9b] = '@';

  uVar8 = 0;

  pcVar6 = pcVar3 + 0x20;

  *(float *)(pcVar3 + 0x1b9c) = *(float *)(pcVar3 + 0x220) * 25.0;

  pcVar3[0x1ba0] = '\0';

  pcVar3[0x1ba1] = '`';

  pcVar3[0x1ba2] = -0x16;

  pcVar3[0x1ba3] = 'E';

  pcVar3[0x1ba4] = '\0';

  pcVar3[0x1ba5] = '`';

  pcVar3[0x1ba6] = -0x16;

  pcVar3[0x1ba7] = 'E';

  pcVar3[0x1fd8] = '\0';

  pcVar3[0x1fd9] = '\0';

  pcVar3[0x1fda] = '\0';

  pcVar3[0x1fdb] = '\0';

  pcVar3[0x71ec] = '\0';

  pcVar3[0x71ed] = '\0';

  pcVar3[0x71ee] = '\0';

  pcVar3[0x71ef] = '\0';

  pcVar3[0x71f0] = '\0';

  pcVar3[0x71f1] = '\0';

  pcVar3[0x71f2] = '\0';

  pcVar3[0x71f3] = '\0';

  pcVar3[0x71f8] = '\0';

  pcVar3[0x71f9] = '\0';

  pcVar3[0x71fa] = '\0';

  pcVar3[0x71fb] = '\0';

  pcVar3[0x71fc] = '\0';

  pcVar3[0x71fd] = '\0';

  pcVar3[0x71fe] = '\0';

  pcVar3[0x71ff] = '\0';

  pcVar3[0x7200] = '\0';

  pcVar3[0x7201] = '\0';

  pcVar3[0x7202] = '\0';

  pcVar3[0x7203] = '\0';

  pcVar3[0x7234] = '\0';

  pcVar3[0x7235] = '\0';

  pcVar3[0x7236] = '\0';

  pcVar3[0x7237] = '\0';

  pcVar3[0x7238] = '\0';

  pcVar3[0x7239] = '@';

  pcVar3[0x723a] = -100;

  pcVar3[0x723b] = 'F';

  pcVar3[0x2568] = '\0';

  pcVar3[0x2569] = '\0';

  pcVar3[0x256a] = '\0';

  pcVar3[0x256b] = '\0';

  pcVar3[0x256c] = -0x18;

  pcVar3[0x256d] = '\x03';

  pcVar3[0x256e] = '\0';

  pcVar3[0x256f] = '\0';

  pcVar3[0x2574] = '\0';

  pcVar3[0x2575] = '\0';

  pcVar3[0x2576] = 'z';

  pcVar3[0x2577] = 'D';

  pcVar3[0x2570] = '\0';

  pcVar3[0x2571] = '\0';

  pcVar3[0x2572] = 'z';

  pcVar3[0x2573] = 'D';

  *(undefined4 *)(pcVar3 + 0x2274) = *(undefined4 *)(pcVar3 + 0x1184);

  pcVar3[0x770c] = '\x01';

  pcVar3[0x770d] = '\0';

  pcVar3[0x770e] = '\0';

  pcVar3[0x770f] = '\0';

  pcVar3[0x7710] = '\x06';

  pcVar3[0x7711] = '\0';

  pcVar3[0x7712] = '\0';

  pcVar3[0x7713] = '\0';

  pcVar3[0x7714] = '\v';

  pcVar3[0x7715] = '\0';

  pcVar3[0x7716] = '\0';

  pcVar3[0x7717] = '\0';

  do {

    if (51.2 <= (float)uVar8) {

      pcVar6[0] = -0x33;

      pcVar6[1] = -0x34;

      pcVar6[2] = -0x34;

      pcVar6[3] = '>';

    }

    else {

      pcVar6[0] = '\0';

      pcVar6[1] = '\0';

      pcVar6[2] = -0x80;

      pcVar6[3] = '?';

    }

    uVar8 = uVar8 + 1;

    pcVar6 = pcVar6 + 4;

  } while (uVar8 < 0x80);

  return;

}
