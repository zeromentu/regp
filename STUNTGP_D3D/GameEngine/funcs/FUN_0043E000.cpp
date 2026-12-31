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
extern void * PTR_DAT_004879c0;
extern void * PTR_DAT_00487a50;
extern void * PTR_DAT_004881c0;
extern void * PTR_DAT_00488610;
extern void * PTR_DAT_00488760;
extern void * PTR_DAT_00488e80;
extern void * PTR_DAT_004891f0;
extern void * PTR_DAT_00489298;

// Forward declarations for callees
undefined4 * __fastcall FUN_0043d470(int param_1);
void __fastcall FUN_0043d4c0(int param_1);
int FUN_00450400(void);
int FUN_00450880(void);
int FUN_00450c10(void);
int FUN_00451700(void);
int FUN_004522c0(void);
int FUN_00452940(void);
int FUN_00452b30(void);
int FUN_00452c00(void);
int FUN_00452fc0(void);
int FUN_004530b0(void);
int FUN_00453480(void);
int FUN_00454220(void);
int FUN_00454410(void);
int FUN_00454ce0(void);
int FUN_00454fa0(void);
int FUN_00455340(void);
int FUN_004555e0(void);
int FUN_004557e0(void);
int FUN_00455c70(void);
int FUN_00456010(void);
int FUN_004567d0(void);
int FUN_00456fc0(void);
int FUN_00457260(void);
int FUN_00457470(void);
int FUN_004576e0(void);
int FUN_00457920(void);
int FUN_00459200(void);
int FUN_00459790(void);
int FUN_0045a360(void);
int FUN_0045a610(void);
int FUN_0045a770(void);
int FUN_0045a9c0(void);
int FUN_0045b520(void);
int FUN_0045b7a0(void);
int FUN_0045bba0(void);
int FUN_0045bd70(void);
int FUN_0045c030(void);
int FUN_0045c4b0(void);
int FUN_0045d1a0(void);
int FUN_0045db80(void);
int FUN_004866a0(void);
int FUN_00486738(void);
int FUN_004868d0(void);
int FUN_004868d4(void);
int FUN_004869d0(void);
int FUN_004869d4(void);
int FUN_00487920(void);
int FUN_00487924(void);
int FUN_004879a8(void);
int FUN_00487a38(void);
int FUN_00487a3c(void);
int FUN_00487c18(void);
int FUN_00487c1c(void);
int FUN_004880f0(void);
int FUN_004880f4(void);
int FUN_00488198(void);
int FUN_004881c4(void);
int FUN_00488388(void);
int FUN_004884c0(void);
int FUN_004884c4(void);
int FUN_00488570(void);
int FUN_004885f8(void);
int FUN_00488748(void);
int FUN_004888f8(void);
int FUN_004888fc(void);
int FUN_00488990(void);
int FUN_00488a38(void);
int FUN_00488b20(void);
int FUN_00488be8(void);
int FUN_00488bec(void);
int FUN_00488c90(void);
int FUN_00488c94(void);
int FUN_00488d28(void);
int FUN_00488d2c(void);
int FUN_00488dd0(void);
int FUN_00488dd4(void);
int FUN_00488e68(void);
int FUN_00488f78(void);
int FUN_00488f7c(void);
int FUN_004890b0(void);
int FUN_004890b4(void);
int FUN_00489150(void);
int FUN_00489154(void);
int FUN_004891d8(void);
int FUN_004891dc(void);
int FUN_004891f4(void);
int FUN_00489278(void);
int FUN_0048929c(void);
int FUN_00489510(void);
int FUN_00489514(void);
int FUN_00489674(void);
int FUN_00489700(void);
int FUN_00489704(void);

extern void *PTR_FUN_0048929c;
extern char s_PageTitle_00479670[];
extern void *PTR_FUN_00487c1c;
extern void *PTR_FUN_00487c18;
extern char s_PageMain_00479694[];
extern void *PTR_FUN_00488f78;
extern void *PTR_FUN_00488f7c;
extern char s_PageSingle_004796a0[];
extern void *PTR_FUN_00486738;
extern void *PTR_LAB_0048673c;
extern char s_PageAlign_0047967c[];
extern void *PTR_LAB_00488e84;
extern char s_PageSetup_00479688[];
extern void *PTR_LAB_0048819c;
extern void *PTR_FUN_00488198;
extern char s_PageMulti_004796ac[];
extern void *PTR_FUN_004880f4;
extern void *PTR_FUN_004880f0;
extern char s_PageModify_004796b8[];
extern void *PTR_FUN_00487920;
extern void *PTR_FUN_00487924;
extern char s_PageCatalog_004796c4[];
extern void *PTR_FUN_004881c4;
extern char s_PageEnterName_0047971c[];
extern void *PTR_FUN_004869d4;
extern void *PTR_FUN_004869d0;
extern char s_PageSelectCar_0047972c[];
extern void *PTR_FUN_00489514;
extern void *PTR_FUN_00489510;
extern char s_PageSelectTrack_0047973c[];
extern void *PTR_LAB_00489670;
extern void *PTR_FUN_00489674;
extern char s_PageSelectTree_0047974c[];
extern void *PTR_FUN_004891dc;

extern void *PTR_FUN_004891d8;
extern char s_PageSelectTeam_0047975c[];
extern void *PTR_FUN_004868d4;
extern void *PTR_FUN_004868d0;
extern char s_PageCampaignMenu_0047976c[];
extern void *PTR_FUN_00488388;
extern void *PTR_LAB_0048838c;

extern void *PTR_FUN_00488b20;
extern void *PTR_LAB_00488b24;
extern char s_PageOptionsTOURNAMENT_004797cc[];
extern void *PTR_FUN_00488748;
extern void *PTR_LAB_0048874c;
extern char s_PageOptionsCTL_004797bc[];
extern void *PTR_LAB_00488614;
extern char s_PageOptionsVID_004797ac[];
extern void *PTR_LAB_004885fc;
extern void *PTR_FUN_004885f8;
extern char s_PageOptionsSND_0047979c[];
extern void *PTR_FUN_00488570;
extern void *PTR_LAB_00488574;
extern char s_PageOptionsCFG_0047978c[];
extern void *PTR_FUN_004884c0;
extern void *PTR_FUN_004884c4;
extern char s_PageOptions_00479780[];

extern char s_PageLanguage_00479808[];
extern void *PTR_FUN_00487a3c;
extern void *PTR_FUN_00487a38;
extern char s_PageSlot_0047987c[];
extern void *PTR_FUN_004890b0;
extern void *PTR_FUN_004890b4;
extern char s_PageSave_004797fc[];
extern void *PTR_FUN_00488c90;
extern void *PTR_FUN_00488c94;
extern char s_PageTest_004797f0[];
extern void *PTR_FUN_004891f4;
extern char s_PageGame_004797e4[];
extern void *PTR_LAB_004879c4;
extern char s_PagePads_00479870[];
extern void *PTR_LAB_00488764;
extern char s_PageRefreshTest_0047970c[];
extern void *PTR_FUN_004866a0;
extern void *PTR_LAB_004866a4;
extern char s_PageRefresh_00479700[];
extern void *PTR_FUN_00488be8;
extern void *PTR_FUN_00488bec;
extern char s_PageRecords_004796d0[];

extern void *PTR_LAB_00487a54;
extern char s_PageCampaignRecords_004796ec[];
extern void *PTR_LAB_00488a3c;
extern void *PTR_FUN_00488a38;
extern char s_PageTTRecords_004796dc[];
extern void *PTR_FUN_00488990;
extern void *PTR_LAB_00488994;
extern char s_PageQuickScore_004798ac[];
extern void *PTR_FUN_004888f8;
extern void *PTR_FUN_004888fc;
extern char s_PageCampaignScore_00479898[];
extern void *PTR_FUN_00488e68;
extern void *PTR_LAB_00488e6c;
extern char s_PageArcadeScore_00479888[];
extern void *PTR_FUN_00488dd4;
extern void *PTR_FUN_00488dd0;
extern char s_PageCredits_00479818[];
extern void *PTR_FUN_004879a8;
extern void *PTR_LAB_004879ac;

extern char s_PageUnlock_00479864[];
extern void *PTR_FUN_00489704;
extern void *PTR_FUN_00489700;
extern char s_PageHighScore_00479854[];
extern void *PTR_FUN_00488d28;
extern void *PTR_FUN_00488d2c;
extern char s_PageTextSplash_00479844[];
extern void *PTR_FUN_00489278;
extern void *PTR_LAB_0048927c;
extern char s_PageBmpSplash_00479834[];
extern void *PTR_FUN_00489154;
extern void *PTR_FUN_00489150;
extern char s_PageGameLoop_00479824[];

// FUNCTION: STUNTGP_D3D 0x0043e000
undefined4 * __fastcall FUN_0043e000(undefined4 param_1,undefined4 param_2)



{

  undefined *puVar1;

  undefined *puVar2;

  undefined4 *puVar3;

  int iVar4;

  undefined4 *puVar5;

  

  switch(param_2) {

  case 1:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 9; puVar1 = (char *)(PTR_FUN_0048929c), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_DAT_00489298);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 1;

    *puVar3 =(unsigned int)( s_PageTitle_00479670);

    iVar4 = FUN_0045c030();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 2:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 8; puVar1 = (char *)(PTR_FUN_00487c1c), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00487c18);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 2;

    *puVar3 =(unsigned int)( s_PageMain_00479694);

    iVar4 = FUN_004530b0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 3:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00488f78);

    puVar5 = puVar3;

    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00488f7c);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 3;

    *puVar3 =(unsigned int)( s_PageSingle_004796a0);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_0045a770();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 4:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00486738);

    puVar5 = puVar3;

    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_LAB_0048673c);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x16;

    *puVar3 =(unsigned int)( s_PageAlign_0047967c);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00450880();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 5:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_00488e84);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_DAT_00488e80), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x17;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageSetup_00479688);

    puVar3[2] = 0;

    iVar4 = FUN_0045a610();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 6:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_0048819c);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_FUN_00488198), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 4;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageMulti_004796ac);

    puVar3[2] = 0;

    iVar4 = FUN_00454220();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 7:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0x16; puVar1 = (char *)(PTR_FUN_004880f4), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_004880f0);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 5;

    *puVar3 =(unsigned int)( s_PageModify_004796b8);

    iVar4 = FUN_00453480();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 8:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00487920);

    puVar5 = puVar3;

    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00487924);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 6;

    *puVar3 =(unsigned int)( s_PageCatalog_004796c4);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_004522c0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 9:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_DAT_004881c0);

    puVar5 = puVar3;

    for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_004881c4);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 7;

    *puVar3 =(unsigned int)( s_PageEnterName_0047971c);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00454410();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 10:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_004869d4);

    puVar5 = puVar3;

    for (iVar4 = 0x74; puVar2 = (char *)(PTR_FUN_004869d0), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 8;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageSelectCar_0047972c);

    puVar3[2] = 0;

    iVar4 = FUN_00451700();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0xb:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0xd; puVar1 = (char *)(PTR_FUN_00489514), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00489510);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 9;

    *puVar3 =(unsigned int)( s_PageSelectTrack_0047973c);

    iVar4 = FUN_0045c4b0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0xc:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_00489670);

    puVar5 = puVar3;

    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00489674);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 10;

    *puVar3 =(unsigned int)( s_PageSelectTree_0047974c);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_0045d1a0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0xd:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_004891dc);

    puVar5 = puVar3;

    for (iVar4 = 8; puVar2 = (char *)PTR_FUN_004891d8, iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0xb;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageSelectTeam_0047975c);

    puVar3[2] = 0;

    iVar4 = FUN_0045b7a0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0xe:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0xb; puVar1 = (char *)PTR_FUN_004868d4, iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_004868d0);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0xc;

    *puVar3 =(unsigned int)( s_PageCampaignMenu_0047976c);

    iVar4 = FUN_00450c10();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0xf:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00488388);

    puVar5 = puVar3;

    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_LAB_0048838c);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0xd;

    *puVar3 =(unsigned int)( s_PageOptions_00479780);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00454ce0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x10:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_004884c4);

    puVar5 = puVar3;

    for (iVar4 = 8; puVar2 = (char *)(PTR_FUN_004884c0), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0xe;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageOptionsCFG_0047978c);

    puVar3[2] = 0;

    iVar4 = FUN_00454fa0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x11:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar1 = (char *)(PTR_LAB_00488574), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00488570);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0xf;

    *puVar3 =(unsigned int)( s_PageOptionsSND_0047979c);

    iVar4 = FUN_00455340();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x12:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_004885f8);

    puVar5 = puVar3;

    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_LAB_004885fc);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x10;

    *puVar3 =(unsigned int)( s_PageOptionsVID_004797ac);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_004555e0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x13:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_00488614);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_DAT_00488610), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x11;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageOptionsCTL_004797bc);

    puVar3[2] = 0;

    iVar4 = FUN_004557e0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x14:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0xc; puVar1 = (char *)(PTR_LAB_0048874c), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00488748);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x12;

    *puVar3 =(unsigned int)( s_PageOptionsTOURNAMENT_004797cc);

    iVar4 = FUN_00455c70();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x15:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_00488b24);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_FUN_00488b20), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x13;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageRecords_004796d0);

    puVar3[2] = 0;

    iVar4 = FUN_00457470();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x16:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00488bec);

    puVar5 = puVar3;

    for (iVar4 = 7; puVar2 = (char *)(PTR_FUN_00488be8), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x14;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageRefresh_00479700);

    puVar3[2] = 0;

    iVar4 = FUN_004576e0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x17:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 9; puVar1 = (char *)(PTR_LAB_004866a4), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_004866a0);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x15;

    *puVar3 =(unsigned int)( s_PageRefreshTest_0047970c);

    iVar4 = FUN_00450400();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x18:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_00488764);

    puVar5 = puVar3;

    for (iVar4 = 0x17; puVar2 = (char *)(PTR_DAT_00488760), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x1c;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PagePads_00479870);

    puVar3[2] = 0;

    iVar4 = FUN_00456010();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x19:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_DAT_004879c0);

    puVar5 = puVar3;

    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_LAB_004879c4);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x18;

    *puVar3 =(unsigned int)( s_PageGame_004797e4);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00452b30();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x1a:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_004891f4);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_DAT_004891f0), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x19;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageTest_004797f0);

    puVar3[2] = 0;

    iVar4 = FUN_0045bba0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x1b:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0x80; puVar1 = (char *)(PTR_FUN_00488c94), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00488c90);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x1a;

    *puVar3 =(unsigned int)( s_PageSave_004797fc);

    iVar4 = FUN_00457920();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x1c:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0xf; puVar1 = (char *)(PTR_FUN_004890b4), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_004890b0);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x1b;

    *puVar3 =(unsigned int)( s_PageSlot_0047987c);

    iVar4 = FUN_0045a9c0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x1d:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00487a38);

    puVar5 = puVar3;

    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00487a3c);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x1d;

    *puVar3 =(unsigned int)( s_PageLanguage_00479808);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00452c00();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x1e:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_004879ac);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_FUN_004879a8), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x1e;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageCredits_00479818);

    puVar3[2] = 0;

    iVar4 = FUN_00452940();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x1f:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00488dd0);

    puVar5 = puVar3;

    for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00488dd4);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x24;

    *puVar3 =(unsigned int)( s_PageArcadeScore_00479888);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00459790();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x20:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_00488e6c);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_FUN_00488e68), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x25;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageCampaignScore_00479898);

    puVar3[2] = 0;

    iVar4 = FUN_0045a360();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x21:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 10; puVar1 = (char *)(PTR_FUN_004888fc), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_004888f8);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x26;

    *puVar3 =(unsigned int)( s_PageQuickScore_004798ac);

    iVar4 = FUN_004567d0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x22:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar1 = (char *)(PTR_LAB_00488994), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00488990);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x27;

    *puVar3 =(unsigned int)( s_PageTTRecords_004796dc);

    iVar4 = FUN_00456fc0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x23:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00488a38);

    puVar5 = puVar3;

    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_LAB_00488a3c);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x28;

    *puVar3 =(unsigned int)( s_PageCampaignRecords_004796ec);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_00457260();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x24:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar1 = (char *)(PTR_LAB_00487a54), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_DAT_00487a50);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x1f;

    *puVar3 =(unsigned int)( s_PageGameLoop_00479824);

    iVar4 = FUN_00452fc0();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x25:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00489150);

    puVar5 = puVar3;

    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00489154);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x20;

    *puVar3 =(unsigned int)( s_PageBmpSplash_00479834);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_0045b520();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x26:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_LAB_0048927c);

    puVar5 = puVar3;

    for (iVar4 = 6; puVar2 = (char *)(PTR_FUN_00489278), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[1] = 0x21;

    puVar3[3] =(unsigned int)( puVar2);

    puVar3[4] =(unsigned int)( puVar1);

    *puVar3 =(unsigned int)( s_PageTextSplash_00479844);

    puVar3[2] = 0;

    iVar4 = FUN_0045bd70();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x27:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar5 = puVar3;

    for (iVar4 = 0x13; puVar1 = (char *)(PTR_FUN_00488d2c), iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar3[3] =(unsigned int)( PTR_FUN_00488d28);

    puVar3[4] =(unsigned int)( puVar1);

    puVar3[1] = 0x22;

    *puVar3 =(unsigned int)( s_PageHighScore_00479854);

    iVar4 = FUN_00459200();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  case 0x28:

    puVar3 = (undefined4 *)FUN_0043d470(0);

    puVar1 =(char *)( PTR_FUN_00489700);

    puVar5 = puVar3;

    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar5 = 0;

      puVar5 = puVar5 + 1;

    }

    puVar3[2] = 0;

    puVar2 =(char *)( PTR_FUN_00489704);

    puVar3[3] =(unsigned int)( puVar1);

    puVar3[1] = 0x23;

    *puVar3 =(unsigned int)( s_PageUnlock_00479864);

    puVar3[4] =(unsigned int)( puVar2);

    iVar4 = FUN_0045db80();

    if (iVar4 == 0) {

      FUN_0043d4c0(0);

      return (undefined4 *)0x0;

    }

    break;

  default:

    goto switchD_0043e011_default;

  }

  if (puVar3 != (undefined4 *)0x0) {

    puVar3[2] = param_1;

    return puVar3;

  }

switchD_0043e011_default:

  return (undefined4 *)0x0;

}
