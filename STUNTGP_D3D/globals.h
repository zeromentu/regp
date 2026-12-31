#ifndef GLOBALS_H
#define GLOBALS_H
#define WIN32_LEAN_AND_MEAN
#include <ddraw.h>
#include <windows.h>

extern BOOL g_612994;
extern int g_61299c;

extern void *g_571fd4;

extern int g_DISPLAYRESWIDTH;

extern int g_DISPLAYRESHEIGHT;

extern int g_DISPLAYRESDEPTH;

extern BOOL g_WindowMessage;

extern HWND g_Hwnd;

extern int g_6244f4;

extern DWORD g_61c37c;
extern DWORD g_61c394;
extern DWORD g_61c390;
extern DWORD g_61c370;
extern DWORD g_61c388;

extern DWORD g_61c35c;
extern float g_61c36c;
extern DWORD g_61c364;
extern void *g_61c368;
extern void *g_61c380;
extern HINSTANCE g_61c38c;
extern HWND g_61c398;
extern float g_61c39c;
extern unsigned int g_61c3a0[0x280];

extern char g_62ddfc;
extern WPARAM g_61c374;

extern PBYTE g_62d480[10];

extern LPDIRECTDRAWSURFACE4 g_surface;
extern LPDIRECTDRAWSURFACE4 g_surface2;

extern LPDIRECTDRAW g_dd;
extern LPDIRECTDRAW4 g_dd4;

extern LPDIRECTDRAWPALETTE g_61c384;

extern char g_GameDirectory[128];

extern int g_DD_DISPLAYRESWIDTH;
extern int g_DD_DISPLAYRESHEIGHT;
extern int g_DD_DISPLAYRESDEPTH;
extern int g_005728d8_dd;

extern char g_GraphicsDirectory[256];
extern char g_SoundDirectory[128];

extern char *g_589624;
extern char g_61b640[128];
extern char g_589604[128];
extern int g_60f018;
extern int g_60f2a0;
extern int g_60f2a4;
extern int g_60f2a8;
extern int g_60f2ac;
extern int g_60dfa0;
extern int g_60f2b0;
extern int g_60f2b4;
extern int g_60d680;

extern int g_60f048[0x258];

extern int g_489790;
extern int g_489794;
extern int g_489798;
extern int g_48979c;
extern int g_62e0f8;
extern int g_62e0f0;
extern int g_62e0a8;
extern int g_60d734;
extern int g_60d738;

extern void *g_4722d0;
extern int g_472030[14];
extern int g_472034[14];
extern int g_472038[14];
extern int g_47203c[14];
extern int g_472040[14];
extern int g_472044[14];
extern int g_472048[14];
extern int g_47220c;
extern int g_61c3e8[16];
extern int g_61c468[16];
extern float g_61c534;
extern int g_61c538;
extern int g_4864e8[20];
extern int g_498248[0x1d3 * 4];
extern int g_498230;
extern int g_498234;
extern int g_498238;
extern int g_612be8;
extern int *g_636448;
extern const float g_46e204;
extern const float g_482678;
extern const float g_48267c;
extern const float g_482680;
extern const float g_48266c;
extern const float g_46e1e4;
extern const float g_46e280;
extern const float g_46e264;
extern const float g_46e574;
extern const float g_46e1d0;
extern const float g_46e1d4;
extern const float g_46e1d8;
extern const float g_46e1dc;
extern int g_474290[0x18];
extern int *g_4d5bb8;
extern int g_636428;
extern int g_5727d4[0x40];
extern int g_5728d4;

extern int g_496990[0x4e0];

extern int g_49c830[0x1dc9];
extern int g_49c89c[0x1dc9];

extern int g_497d10;
extern int g_497d14;
extern int g_497d18;

extern int g_4722d8[0x400];
extern int g_499f88;
extern int g_499f8c;
extern int g_499f90;
extern int g_499f94;
extern void *g_624478;
extern int g_6244a4;
extern float g_60f010;
extern int g_612d10;
extern void *g_612d14[64];

extern const float g_46e1e8;
extern const float g_46e1ec;
extern const float g_46e220;
extern const float g_46e22c;
extern const float g_46e230;
extern const float g_46e234;
extern const float g_46e248;
extern const float g_46e24c;
extern const float g_46e254;
extern const float g_46e258;
extern const float g_46e290;
extern const float g_46e294;
extern const float g_46e298;
extern const float g_46e2ac;
extern const float g_46e2b0;
extern const float g_46e2b4;
extern const float g_46e2b8;

extern const float g_46e25c;
extern const float g_46e260;
extern const float g_46e29c;
extern const float g_46e2a0;
extern const float g_46e310;
extern const float g_46e314;
extern const float g_46e348;

extern void *g_612d18[64];
extern float g_60f2fc;
extern float g_60f2f8;
extern float g_60f2f4;
extern float g_60f308;
extern float g_60f30c;
extern float g_60f310;
extern float g_60f314;
extern float g_60f318;
extern float g_60f31c;
extern float g_60f320;
extern float g_60f324;
extern float g_497f20;
extern float g_497f24;
extern float g_497f28;
extern float g_497f70;
extern float g_497f74;
extern float g_497f78;
extern float g_497f80;
extern float g_497f84;
extern int g_576be0;
extern int g_60d754;
extern int g_60d758;
extern int g_60d75c;
extern int g_60d760;
extern char g_49a1f8[];
extern const double g_46e238;
extern const double g_46e240;

struct FontEntry {
    int a;
    float b, c, d, e, f, g;
};

extern const float g_46e1f4;
extern const float g_46e1f8;
extern const float g_46e1fc;
extern const float g_46e200;
extern FontEntry g_4720d8[12];

// GLOBAL: STUNTGP_D3D 0x62df38
extern int g_62df38;
// GLOBAL: STUNTGP_D3D 0x62e088
extern int g_62e088;
// GLOBAL: STUNTGP_D3D 0x4982f4
extern int *g_4982f4;
// GLOBAL: STUNTGP_D3D 0x498420
extern int g_498420;
// GLOBAL: STUNTGP_D3D 0x498424
extern int g_498424;
// GLOBAL: STUNTGP_D3D 0x498428
extern int g_498428;
// GLOBAL: STUNTGP_D3D 0x49842c
extern int g_49842c;

// GLOBAL: STUNTGP_D3D 0x4722d0 (PTR_DAT_004722d0)
extern char *PTR_DAT_004722d0;
// GLOBAL: STUNTGP_D3D 0x498248 (DAT_00498248)
extern int DAT_00498248;
// GLOBAL: STUNTGP_D3D 0x4722d8 (DAT_004722d8)
extern int DAT_004722d8;
// GLOBAL: STUNTGP_D3D 0x497d10 (DAT_00497d10)
extern int DAT_00497d10;

// GLOBAL: STUNTGP_D3D 0x48a5d8 (DAT_0048a5d8)
extern int DAT_0048a5d8;
// GLOBAL: STUNTGP_D3D 0x4945d8 (PTR_DAT_004945d8)
extern void *PTR_DAT_004945d8;
// GLOBAL: STUNTGP_D3D 0x46e31c
extern const float g_46e31c;
// GLOBAL: STUNTGP_D3D 0x46e320
extern const float g_46e320;
#endif /* GLOBALS_H */
