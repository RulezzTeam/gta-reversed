# Function: `_GLOBAL__sub_I_PostEffects.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x339574` |
| **Signature** | `void _GLOBAL__sub_I_PostEffects.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x339574` .. `0x33974b` |

## Function Metadata

**Comment:**

DWARF DIE: 1261630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x339574
 * Signature: void _GLOBAL__sub_I_PostEffects.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1261630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_PostEffects_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CRGBA::CRGBA(&COLMISSIONMARKER,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CRGBA::CRGBA(&COLMISSIONARROW,0xff,0xff,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CRGBA::CRGBA(&COLMISSIONTUBE,0xff,'\0','\0','d');
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CRGBA::CRGBA(&COLMISSIONTORUS,0xff,'\0','\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.4(void) */
  CRGBA::CRGBA(&CPostEffects::m_NightVisionMainCol,'\0',0x82,'\0',0xff);
                    /* Begin: inline void __cxx_global_var_init.5(void) */
                    /* Begin: inline void __cxx_global_var_init.6(void) */
                    /* Begin: inline void __cxx_global_var_init.7(void) */
  CPostEffects::m_fNightVisionSwitchOnFXCount = CPostEffects::m_fNightVisionSwitchOnFXTime;
  CPostEffects::m_fInfraredVisionSwitchOnFXCount = CPostEffects::m_fNightVisionSwitchOnFXTime;
  CRGBA::CRGBA(&CPostEffects::m_InfraredVisionCol,'n','(','<',0xff);
                    /* Begin: inline void __cxx_global_var_init.8(void) */
  CRGBA::CRGBA(&CPostEffects::m_InfraredVisionMainCol,'d','\0',200,0xff);
                    /* Begin: inline void __cxx_global_var_init.9(void) */
                    /* Begin: inline void __cxx_global_var_init.14(void) */
  CPostEffects::m_HeatHazeFXScanSizeX = (Int32)(((float)RsGlobal.screenWidth / 640.0) * 24.0);
                    /* Begin: inline void __cxx_global_var_init.10(void) */
                    /* Begin: inline void __cxx_global_var_init.11(void) */
                    /* Begin: inline void __cxx_global_var_init.13(void) */
  CPostEffects::m_HeatHazeFXScanSizeY = (Int32)(((float)RsGlobal.screenHeight / 448.0) * 24.0);
                    /* Begin: inline void __cxx_global_var_init.12(void) */
  CPostEffects::m_DarknessFilterAlpha = CPostEffects::m_DarknessFilterAlphaDefault;
  CPostEffects::m_HeatHazeFXRenderSizeX = CPostEffects::m_HeatHazeFXScanSizeX;
  CPostEffects::m_HeatHazeFXRenderSizeY = CPostEffects::m_HeatHazeFXScanSizeY;
  CRGBA::CRGBA(&CPostEffects::m_CCTVcol,'\0','\0','\0','@');
                    /* Begin: inline void __cxx_global_var_init.15(void) */
                    /* Begin: inline void __cxx_global_var_init.16(void) */
                    /* Begin: inline void __cxx_global_var_init.17(void) */
  CPostEffects::m_RadiosityPixelsX = RsGlobal.screenWidth;
  CPostEffects::m_RadiosityPixelsY = RsGlobal.screenHeight;
  CRGBA::CRGBA(&CPostEffects::m_waterCol,'@','@','@','@');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339598` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000051, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x339598` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x339598` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x339598` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x339598` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x339598` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x339598` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x339598` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x339598` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x339598` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x339598` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x339598` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x339598` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x339598` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x339598` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xdea528, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3395b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000059, 8), (const, 0xff, 1), (const...` | Direct function call |
| 16 | `0x3395b4` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3395b4` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3395b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3395b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3395b4` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3395b4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xdea52c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3395d0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000061, 8), (const, 0xff, 1), (const...` | Direct function call |
| 31 | `0x3395d0` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3395d0` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3395d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3395d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3395d0` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3395d0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xdea530, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3395ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000069, 8), (const, 0xff, 1), (const...` | Direct function call |
| 46 | `0x3395ec` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3395ec` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3395ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3395ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3395ec` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3395ec` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xdea534, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x339608` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000071, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 61 | `0x339608` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x339608` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x339608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x339608` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x339608` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x339608` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x339608` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x339608` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x339608` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x339608` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x339608` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x339608` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x339608` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x339608` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xdea6a5, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x339634` | **COPY** | `(ram, 0xdea6ac, 4)` | `(ram, 0x98eb98, 4)` | Direct copy/assignment of a value |
| 76 | `0x339638` | **COPY** | `(ram, 0xdea6b0, 4)` | `(ram, 0x98eb98, 4)` | Direct copy/assignment of a value |
| 77 | `0x339648` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000079, 8), (const, 0x6e, 1), (const...` | Direct function call |
| 78 | `0x339648` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x339648` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x339648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x339648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x339648` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x339648` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x339648` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x339648` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x339648` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x339648` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x339648` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x339648` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x339648` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x339648` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xdea6b5, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x339664` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000081, 8), (const, 0x64, 1), (const...` | Direct function call |
| 93 | `0x339664` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x339664` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x339664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x339664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x339664` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x339664` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x339664` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x339664` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x339664` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x339664` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x339664` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x339664` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x339664` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x339664` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xdea6b9, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x33968c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 108 | `0x339690` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 109 | `0x339698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 110 | `0x33969c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 111 | `0x3396b8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 112 | `0x3396bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 113 | `0x3396c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 114 | `0x3396d0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 115 | `0x339700` | **COPY** | `(ram, 0xdea6dc, 4)` | `(ram, 0x98ebd4, 4)` | Direct copy/assignment of a value |
| 116 | `0x339708` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000089, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 117 | `0x339708` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x339708` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x339708` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x339708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x339708` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x339708` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x339708` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(register, 0x4050, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x339708` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(register, 0x4050, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x339708` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(unique, 0x10000099, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x339708` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(unique, 0x1000009d, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x339708` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x339708` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x339708` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x339708` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xdea6e1, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x339708` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 132 | `0x339708` | **COPY** | `(unique, 0x1000009d, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 133 | `0x339728` | **COPY** | `(ram, 0xdea6f0, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 134 | `0x33972c` | **COPY** | `(ram, 0xdea6f4, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 135 | `0x339748` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000091, 8), (const, 0x40, 1), (const...` | Direct function call |
| 136 | `0x339748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x339748` | **INDIRECT** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x339748` | **COPY** | `(ram, 0x98eb98, 4)` | `(ram, 0x98eb98, 4)` | Direct copy/assignment of a value |
| 139 | `0x339748` | **INDIRECT** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x339748` | **COPY** | `(ram, 0x98ebd4, 4)` | `(ram, 0x98ebd4, 4)` | Direct copy/assignment of a value |
| 141 | `0x339748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x339748` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 143 | `0x339748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x339748` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 145 | `0x339748` | **INDIRECT** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x339748` | **COPY** | `(ram, 0xdea6ac, 4)` | `(ram, 0xdea6ac, 4)` | Direct copy/assignment of a value |
| 147 | `0x339748` | **INDIRECT** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x339748` | **COPY** | `(ram, 0xdea6b0, 4)` | `(ram, 0xdea6b0, 4)` | Direct copy/assignment of a value |
| 149 | `0x339748` | **INDIRECT** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x339748` | **COPY** | `(ram, 0xdea6c8, 4)` | `(ram, 0xdea6c8, 4)` | Direct copy/assignment of a value |
| 151 | `0x339748` | **INDIRECT** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x339748` | **COPY** | `(ram, 0xdea6cc, 4)` | `(ram, 0xdea6cc, 4)` | Direct copy/assignment of a value |
| 153 | `0x339748` | **INDIRECT** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x339748` | **COPY** | `(ram, 0xdea6d0, 4)` | `(ram, 0xdea6d0, 4)` | Direct copy/assignment of a value |
| 155 | `0x339748` | **INDIRECT** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x339748` | **COPY** | `(ram, 0xdea6d4, 4)` | `(ram, 0xdea6d4, 4)` | Direct copy/assignment of a value |
| 157 | `0x339748` | **INDIRECT** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x339748` | **COPY** | `(ram, 0xdea6dc, 4)` | `(ram, 0xdea6dc, 4)` | Direct copy/assignment of a value |
| 159 | `0x339748` | **INDIRECT** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x339748` | **COPY** | `(ram, 0xdea6f0, 4)` | `(ram, 0xdea6f0, 4)` | Direct copy/assignment of a value |
| 161 | `0x339748` | **INDIRECT** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x339748` | **COPY** | `(ram, 0xdea6f4, 4)` | `(ram, 0xdea6f4, 4)` | Direct copy/assignment of a value |
| 163 | `0x339748` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xdea6ff, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x339574 | — |
| stmt_0 | StmtNode | call | 0x339598 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000051, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x339598 | 1 |
| expr_3 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x339598 | 2 |
| expr_5 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x339598 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x339598 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x339598 | 5 |
| expr_11 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x339598 | 6 |
| expr_13 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x339598 | 7 |
| expr_15 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x339598 | 8 |
| expr_17 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x339598 | 9 |
| expr_19 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x339598 | 10 |
| expr_21 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x339598 | 11 |
| expr_23 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x339598 | 12 |
| expr_25 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x339598 | 13 |
| expr_27 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x339598 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xdea528, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3395b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000059, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3395b4 | 16 |
| expr_33 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3395b4 | 17 |
| expr_35 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3395b4 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3395b4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3395b4 | 20 |
| expr_41 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3395b4 | 21 |
| expr_43 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3395b4 | 22 |
| expr_45 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3395b4 | 23 |
| expr_47 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3395b4 | 24 |
| expr_49 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3395b4 | 25 |
| expr_51 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3395b4 | 26 |
| expr_53 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3395b4 | 27 |
| expr_55 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3395b4 | 28 |
| expr_57 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3395b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xdea52c, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3395d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000061, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x3395d0 | 31 |
| expr_63 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3395d0 | 32 |
| expr_65 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3395d0 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3395d0 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3395d0 | 35 |
| expr_71 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3395d0 | 36 |
| expr_73 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3395d0 | 37 |
| expr_75 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3395d0 | 38 |
| expr_77 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3395d0 | 39 |
| expr_79 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3395d0 | 40 |
| expr_81 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3395d0 | 41 |
| expr_83 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3395d0 | 42 |
| expr_85 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3395d0 | 43 |
| expr_87 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3395d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xdea530, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3395ec | 45 |
| expr_91 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000069, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x3395ec | 46 |
| expr_93 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3395ec | 47 |
| expr_95 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3395ec | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3395ec | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3395ec | 50 |
| expr_101 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3395ec | 51 |
| expr_103 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3395ec | 52 |
| expr_105 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3395ec | 53 |
| expr_107 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3395ec | 54 |
| expr_109 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3395ec | 55 |
| expr_111 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3395ec | 56 |
| expr_113 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3395ec | 57 |
| expr_115 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x5e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3395ec | 58 |
| expr_117 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x5e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3395ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xdea534, 8) | — | — |
| stmt_120 | StmtNode | call | 0x339608 | 60 |
| expr_121 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000071, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x339608 | 61 |
| expr_123 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x339608 | 62 |
| expr_125 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x339608 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x339608 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x339608 | 65 |
| expr_131 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x6b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x339608 | 66 |
| expr_133 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x6b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x339608 | 67 |
| expr_135 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x6b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x339608 | 68 |
| expr_137 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x6b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x339608 | 69 |
| expr_139 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x6b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x339608 | 70 |
| expr_141 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x6b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x339608 | 71 |
| expr_143 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x339608 | 72 |
| expr_145 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x339608 | 73 |
| expr_147 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x339608 | 74 |
| expr_149 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xdea6a5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x339634 | 75 |
| expr_151 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0x98eb98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x339638 | 76 |
| expr_153 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0x98eb98, 4) | — | — |
| stmt_154 | StmtNode | call | 0x339648 | 77 |
| expr_155 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000079, 8), (const, 0x6e, 1), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x339648 | 78 |
| expr_157 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x88, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x339648 | 79 |
| expr_159 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x88, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x339648 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x339648 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x339648 | 82 |
| expr_165 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x88, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x339648 | 83 |
| expr_167 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x88, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x339648 | 84 |
| expr_169 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x88, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x339648 | 85 |
| expr_171 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x88, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x339648 | 86 |
| expr_173 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x88, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x339648 | 87 |
| expr_175 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x88, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x339648 | 88 |
| expr_177 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x88, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x339648 | 89 |
| expr_179 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x339648 | 90 |
| expr_181 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x88, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x339648 | 91 |
| expr_183 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xdea6b5, 8) | — | — |
| stmt_184 | StmtNode | call | 0x339664 | 92 |
| expr_185 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000081, 8), (const, 0x64, 1), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x339664 | 93 |
| expr_187 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x94, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x339664 | 94 |
| expr_189 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x94, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x339664 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x339664 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x339664 | 97 |
| expr_195 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x94, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x339664 | 98 |
| expr_197 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x94, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x339664 | 99 |
| expr_199 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x94, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x339664 | 100 |
| expr_201 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x94, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x339664 | 101 |
| expr_203 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x339664 | 102 |
| expr_205 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x94, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x339664 | 103 |
| expr_207 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x94, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x339664 | 104 |
| expr_209 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x94, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x339664 | 105 |
| expr_211 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x94, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x339664 | 106 |
| expr_213 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xdea6b9, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33968c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x339690 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x339698 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41c00000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x33969c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3396b8 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3396bc | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3396c0 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41c00000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3396d0 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x339700 | 115 |
| expr_231 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0x98ebd4, 4) | — | — |
| stmt_232 | StmtNode | call | 0x339708 | 116 |
| expr_233 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000089, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x339708 | 117 |
| expr_235 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x103, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x339708 | 118 |
| expr_237 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x103, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x339708 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x103, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x339708 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x103, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x339708 | 121 |
| expr_243 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x103, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x339708 | 122 |
| expr_245 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x103, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x339708 | 123 |
| expr_247 | ExprNode | (ram, 0xdea6c8, 4) (register, 0x4050, 4), (const, 0x103, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x339708 | 124 |
| expr_249 | ExprNode | (ram, 0xdea6cc, 4) (register, 0x4050, 4), (const, 0x103, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x339708 | 125 |
| expr_251 | ExprNode | (ram, 0xdea6d0, 4) (unique, 0x10000099, 4), (const, 0x103, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x339708 | 126 |
| expr_253 | ExprNode | (ram, 0xdea6d4, 4) (unique, 0x1000009d, 4), (const, 0x103, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x339708 | 127 |
| expr_255 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x103, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x339708 | 128 |
| expr_257 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x103, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x339708 | 129 |
| expr_259 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x103, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x339708 | 130 |
| expr_261 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xdea6e1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x339708 | 131 |
| expr_263 | ExprNode | (unique, 0x10000099, 4) (register, 0x4050, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x339708 | 132 |
| expr_265 | ExprNode | (unique, 0x1000009d, 4) (register, 0x4050, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x339728 | 133 |
| expr_267 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x33972c | 134 |
| expr_269 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_270 | StmtNode | call | 0x339748 | 135 |
| expr_271 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000091, 8), (const, 0x40, 1), (const, 0... | — | — |
| stmt_272 | StmtNode | return | 0x339748 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x339748 | 137 |
| expr_275 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4), (const, 0x126, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x339748 | 138 |
| expr_277 | ExprNode | (ram, 0x98eb98, 4) (ram, 0x98eb98, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x339748 | 139 |
| expr_279 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4), (const, 0x126, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x339748 | 140 |
| expr_281 | ExprNode | (ram, 0x98ebd4, 4) (ram, 0x98ebd4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x339748 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x126, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x339748 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x339748 | 143 |
| expr_287 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x126, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x339748 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x339748 | 145 |
| expr_291 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4), (const, 0x126, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x339748 | 146 |
| expr_293 | ExprNode | (ram, 0xdea6ac, 4) (ram, 0xdea6ac, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x339748 | 147 |
| expr_295 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4), (const, 0x126, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x339748 | 148 |
| expr_297 | ExprNode | (ram, 0xdea6b0, 4) (ram, 0xdea6b0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x339748 | 149 |
| expr_299 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4), (const, 0x126, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x339748 | 150 |
| expr_301 | ExprNode | (ram, 0xdea6c8, 4) (ram, 0xdea6c8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x339748 | 151 |
| expr_303 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4), (const, 0x126, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x339748 | 152 |
| expr_305 | ExprNode | (ram, 0xdea6cc, 4) (ram, 0xdea6cc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x339748 | 153 |
| expr_307 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4), (const, 0x126, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x339748 | 154 |
| expr_309 | ExprNode | (ram, 0xdea6d0, 4) (ram, 0xdea6d0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x339748 | 155 |
| expr_311 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4), (const, 0x126, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x339748 | 156 |
| expr_313 | ExprNode | (ram, 0xdea6d4, 4) (ram, 0xdea6d4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x339748 | 157 |
| expr_315 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4), (const, 0x126, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x339748 | 158 |
| expr_317 | ExprNode | (ram, 0xdea6dc, 4) (ram, 0xdea6dc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x339748 | 159 |
| expr_319 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4), (const, 0x126, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x339748 | 160 |
| expr_321 | ExprNode | (ram, 0xdea6f0, 4) (ram, 0xdea6f0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x339748 | 161 |
| expr_323 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4), (const, 0x126, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x339748 | 162 |
| expr_325 | ExprNode | (ram, 0xdea6f4, 4) (ram, 0xdea6f4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x339748 | 163 |
| expr_327 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xdea6ff, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339598 | (ram, 0x327980, 8)((unique, 0x10000051, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000051, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x339598 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x23, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x23, 4) | inferred |
| 2 | 0x339598 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x23, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x23, 4) | inferred |
| 3 | 0x339598 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23, 4) | inferred |
| 4 | 0x339598 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23, 4) | inferred |
| 5 | 0x339598 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x23, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x23, 4) | inferred |
| 6 | 0x339598 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x23, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x23, 4) | inferred |
| 7 | 0x339598 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x23, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x23, 4) | inferred |
| 8 | 0x339598 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x23, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x23, 4) | inferred |
| 9 | 0x339598 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x23, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x23, 4) | inferred |
| 10 | 0x339598 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x23, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x23, 4) | inferred |
| 11 | 0x339598 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x23, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x23, 4) | inferred |
| 12 | 0x339598 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x23, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x23, 4) | inferred |
| 13 | 0x339598 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x23, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x23, 4) | inferred |
| 14 | 0x339598 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xdea528, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xdea528, 8) | inferred |
| 15 | 0x3395b4 | (ram, 0x327980, 8)((unique, 0x10000059, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000059, 8), (const, 0xff, 1), (con... | inferred |
| 16 | 0x3395b4 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x38, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x38, 4) | inferred |
| 17 | 0x3395b4 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x38, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x38, 4) | inferred |
| 18 | 0x3395b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38, 4) | inferred |
| 19 | 0x3395b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38, 4) | inferred |
| 20 | 0x3395b4 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x38, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x38, 4) | inferred |
| 21 | 0x3395b4 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x38, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x38, 4) | inferred |
| 22 | 0x3395b4 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x38, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x38, 4) | inferred |
| 23 | 0x3395b4 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x38, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x38, 4) | inferred |
| 24 | 0x3395b4 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x38, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x38, 4) | inferred |
| 25 | 0x3395b4 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x38, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x38, 4) | inferred |
| 26 | 0x3395b4 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x38, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x38, 4) | inferred |
| 27 | 0x3395b4 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x38, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x38, 4) | inferred |
| 28 | 0x3395b4 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x38, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x38, 4) | inferred |
| 29 | 0x3395b4 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xdea52c, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xdea52c, 8) | inferred |
| 30 | 0x3395d0 | (ram, 0x327980, 8)((unique, 0x10000061, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000061, 8), (const, 0xff, 1), (con... | inferred |
| 31 | 0x3395d0 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x4a, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x3395d0 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x4a, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x3395d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x3395d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4a, 4) | inferred |
| 35 | 0x3395d0 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x4a, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x4a, 4) | inferred |
| 36 | 0x3395d0 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x4a, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x4a, 4) | inferred |
| 37 | 0x3395d0 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x4a, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x4a, 4) | inferred |
| 38 | 0x3395d0 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x4a, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x4a, 4) | inferred |
| 39 | 0x3395d0 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x4a, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x4a, 4) | inferred |
| 40 | 0x3395d0 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x4a, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x4a, 4) | inferred |
| 41 | 0x3395d0 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x4a, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x4a, 4) | inferred |
| 42 | 0x3395d0 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x4a, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x4a, 4) | inferred |
| 43 | 0x3395d0 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x4a, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x4a, 4) | inferred |
| 44 | 0x3395d0 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xdea530, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xdea530, 8) | inferred |
| 45 | 0x3395ec | (ram, 0x327980, 8)((unique, 0x10000069, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000069, 8), (const, 0xff, 1), (con... | inferred |
| 46 | 0x3395ec | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x5e, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x5e, 4) | inferred |
| 47 | 0x3395ec | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x5e, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x5e, 4) | inferred |
| 48 | 0x3395ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 49 | 0x3395ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5e, 4) | inferred |
| 50 | 0x3395ec | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x5e, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x5e, 4) | inferred |
| 51 | 0x3395ec | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x5e, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x5e, 4) | inferred |
| 52 | 0x3395ec | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x5e, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x3395ec | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x5e, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x5e, 4) | inferred |
| 54 | 0x3395ec | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x5e, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x3395ec | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x5e, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x5e, 4) | inferred |
| 56 | 0x3395ec | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x5e, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x5e, 4) | inferred |
| 57 | 0x3395ec | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x5e, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x5e, 4) | inferred |
| 58 | 0x3395ec | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x5e, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x5e, 4) | inferred |
| 59 | 0x3395ec | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xdea534, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xdea534, 8) | inferred |
| 60 | 0x339608 | (ram, 0x327980, 8)((unique, 0x10000071, 8), (const, 0x0, 1), (const, 0x82, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000071, 8), (const, 0x0, 1), (cons... | inferred |
| 61 | 0x339608 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x6b, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x339608 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x6b, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x6b, 4) | inferred |
| 63 | 0x339608 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 64 | 0x339608 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6b, 4) | inferred |
| 65 | 0x339608 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x6b, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x6b, 4) | inferred |
| 66 | 0x339608 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x6b, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x6b, 4) | inferred |
| 67 | 0x339608 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x6b, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x6b, 4) | inferred |
| 68 | 0x339608 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x6b, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x6b, 4) | inferred |
| 69 | 0x339608 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x6b, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x6b, 4) | inferred |
| 70 | 0x339608 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x6b, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x6b, 4) | inferred |
| 71 | 0x339608 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x6b, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x6b, 4) | inferred |
| 72 | 0x339608 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x6b, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x6b, 4) | inferred |
| 73 | 0x339608 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x6b, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x6b, 4) | inferred |
| 74 | 0x339608 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6a5, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xdea6a5, 8) | inferred |
| 75 | 0x339634 | (ram, 0xdea6ac, 4) = copy((ram, 0x98eb98, 4)) | (ram, 0xdea6ac, 4) | (ram, 0x98eb98, 4) | inferred |
| 76 | 0x339638 | (ram, 0xdea6b0, 4) = copy((ram, 0x98eb98, 4)) | (ram, 0xdea6b0, 4) | (ram, 0x98eb98, 4) | inferred |
| 77 | 0x339648 | (ram, 0x327980, 8)((unique, 0x10000079, 8), (const, 0x6e, 1), (const, 0x28, 1), (const, 0x3c, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000079, 8), (const, 0x6e, 1), (con... | inferred |
| 78 | 0x339648 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x88, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x88, 4) | inferred |
| 79 | 0x339648 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x88, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x88, 4) | inferred |
| 80 | 0x339648 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88, 4) | inferred |
| 81 | 0x339648 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88, 4) | inferred |
| 82 | 0x339648 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x88, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x88, 4) | inferred |
| 83 | 0x339648 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x88, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x88, 4) | inferred |
| 84 | 0x339648 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x88, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x88, 4) | inferred |
| 85 | 0x339648 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x88, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x88, 4) | inferred |
| 86 | 0x339648 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x88, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x88, 4) | inferred |
| 87 | 0x339648 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x88, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x88, 4) | inferred |
| 88 | 0x339648 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x88, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x88, 4) | inferred |
| 89 | 0x339648 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x88, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x88, 4) | inferred |
| 90 | 0x339648 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x88, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x88, 4) | inferred |
| 91 | 0x339648 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6b5, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xdea6b5, 8) | inferred |
| 92 | 0x339664 | (ram, 0x327980, 8)((unique, 0x10000081, 8), (const, 0x64, 1), (const, 0x0, 1), (const, 0xc8, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000081, 8), (const, 0x64, 1), (con... | inferred |
| 93 | 0x339664 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x94, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x94, 4) | inferred |
| 94 | 0x339664 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x94, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x94, 4) | inferred |
| 95 | 0x339664 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 96 | 0x339664 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 97 | 0x339664 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x94, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x94, 4) | inferred |
| 98 | 0x339664 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x94, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x94, 4) | inferred |
| 99 | 0x339664 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x94, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x94, 4) | inferred |
| 100 | 0x339664 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x94, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x94, 4) | inferred |
| 101 | 0x339664 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x94, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x94, 4) | inferred |
| 102 | 0x339664 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x94, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x94, 4) | inferred |
| 103 | 0x339664 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x94, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x94, 4) | inferred |
| 104 | 0x339664 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x94, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x94, 4) | inferred |
| 105 | 0x339664 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x94, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x94, 4) | inferred |
| 106 | 0x339664 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6b9, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xdea6b9, 8) | inferred |
| 107 | 0x33968c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 108 | 0x339690 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 109 | 0x339698 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41c00000, 4) | inferred |
| 110 | 0x33969c | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x3396b8 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 112 | 0x3396bc | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 113 | 0x3396c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41c00000, 4) | inferred |
| 114 | 0x3396d0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x339700 | (ram, 0xdea6dc, 4) = copy((ram, 0x98ebd4, 4)) | (ram, 0xdea6dc, 4) | (ram, 0x98ebd4, 4) | inferred |
| 116 | 0x339708 | (ram, 0x327980, 8)((unique, 0x10000089, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x40, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000089, 8), (const, 0x0, 1), (cons... | inferred |
| 117 | 0x339708 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x103, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x103, 4) | inferred |
| 118 | 0x339708 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x103, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x103, 4) | inferred |
| 119 | 0x339708 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x103, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x103, 4) | inferred |
| 120 | 0x339708 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x103, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x103, 4) | inferred |
| 121 | 0x339708 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x103, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x103, 4) | inferred |
| 122 | 0x339708 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x103, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x103, 4) | inferred |
| 123 | 0x339708 | (ram, 0xdea6c8, 4) = indirect((register, 0x4050, 4), (const, 0x103, 4)) | (ram, 0xdea6c8, 4) | (register, 0x4050, 4), (const, 0x103, 4) | inferred |
| 124 | 0x339708 | (ram, 0xdea6cc, 4) = indirect((register, 0x4050, 4), (const, 0x103, 4)) | (ram, 0xdea6cc, 4) | (register, 0x4050, 4), (const, 0x103, 4) | inferred |
| 125 | 0x339708 | (ram, 0xdea6d0, 4) = indirect((unique, 0x10000099, 4), (const, 0x103, 4)) | (ram, 0xdea6d0, 4) | (unique, 0x10000099, 4), (const, 0x103, 4) | inferred |
| 126 | 0x339708 | (ram, 0xdea6d4, 4) = indirect((unique, 0x1000009d, 4), (const, 0x103, 4)) | (ram, 0xdea6d4, 4) | (unique, 0x1000009d, 4), (const, 0x103, 4) | inferred |
| 127 | 0x339708 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x103, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x103, 4) | inferred |
| 128 | 0x339708 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x103, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x103, 4) | inferred |
| 129 | 0x339708 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x103, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x103, 4) | inferred |
| 130 | 0x339708 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6e1, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xdea6e1, 8) | inferred |
| 131 | 0x339708 | (unique, 0x10000099, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000099, 4) | (register, 0x4050, 4) | inferred |
| 132 | 0x339708 | (unique, 0x1000009d, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000009d, 4) | (register, 0x4050, 4) | inferred |
| 133 | 0x339728 | (ram, 0xdea6f0, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xd9b328, 4) | inferred |
| 134 | 0x33972c | (ram, 0xdea6f4, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xd9b32c, 4) | inferred |
| 135 | 0x339748 | (ram, 0x327980, 8)((unique, 0x10000091, 8), (const, 0x40, 1), (const, 0x40, 1), (const, 0x40, 1), (const, 0x40, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000091, 8), (const, 0x40, 1), (con... | inferred |
| 136 | 0x339748 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x339748 | (ram, 0x98eb98, 4) = indirect((ram, 0x98eb98, 4), (const, 0x126, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4), (const, 0x126, 4) | inferred |
| 138 | 0x339748 | (ram, 0x98eb98, 4) = copy((ram, 0x98eb98, 4)) | (ram, 0x98eb98, 4) | (ram, 0x98eb98, 4) | inferred |
| 139 | 0x339748 | (ram, 0x98ebd4, 4) = indirect((ram, 0x98ebd4, 4), (const, 0x126, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4), (const, 0x126, 4) | inferred |
| 140 | 0x339748 | (ram, 0x98ebd4, 4) = copy((ram, 0x98ebd4, 4)) | (ram, 0x98ebd4, 4) | (ram, 0x98ebd4, 4) | inferred |
| 141 | 0x339748 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x126, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x126, 4) | inferred |
| 142 | 0x339748 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 143 | 0x339748 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x126, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x126, 4) | inferred |
| 144 | 0x339748 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 145 | 0x339748 | (ram, 0xdea6ac, 4) = indirect((ram, 0xdea6ac, 4), (const, 0x126, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4), (const, 0x126, 4) | inferred |
| 146 | 0x339748 | (ram, 0xdea6ac, 4) = copy((ram, 0xdea6ac, 4)) | (ram, 0xdea6ac, 4) | (ram, 0xdea6ac, 4) | inferred |
| 147 | 0x339748 | (ram, 0xdea6b0, 4) = indirect((ram, 0xdea6b0, 4), (const, 0x126, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4), (const, 0x126, 4) | inferred |
| 148 | 0x339748 | (ram, 0xdea6b0, 4) = copy((ram, 0xdea6b0, 4)) | (ram, 0xdea6b0, 4) | (ram, 0xdea6b0, 4) | inferred |
| 149 | 0x339748 | (ram, 0xdea6c8, 4) = indirect((ram, 0xdea6c8, 4), (const, 0x126, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4), (const, 0x126, 4) | inferred |
| 150 | 0x339748 | (ram, 0xdea6c8, 4) = copy((ram, 0xdea6c8, 4)) | (ram, 0xdea6c8, 4) | (ram, 0xdea6c8, 4) | inferred |
| 151 | 0x339748 | (ram, 0xdea6cc, 4) = indirect((ram, 0xdea6cc, 4), (const, 0x126, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4), (const, 0x126, 4) | inferred |
| 152 | 0x339748 | (ram, 0xdea6cc, 4) = copy((ram, 0xdea6cc, 4)) | (ram, 0xdea6cc, 4) | (ram, 0xdea6cc, 4) | inferred |
| 153 | 0x339748 | (ram, 0xdea6d0, 4) = indirect((ram, 0xdea6d0, 4), (const, 0x126, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4), (const, 0x126, 4) | inferred |
| 154 | 0x339748 | (ram, 0xdea6d0, 4) = copy((ram, 0xdea6d0, 4)) | (ram, 0xdea6d0, 4) | (ram, 0xdea6d0, 4) | inferred |
| 155 | 0x339748 | (ram, 0xdea6d4, 4) = indirect((ram, 0xdea6d4, 4), (const, 0x126, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4), (const, 0x126, 4) | inferred |
| 156 | 0x339748 | (ram, 0xdea6d4, 4) = copy((ram, 0xdea6d4, 4)) | (ram, 0xdea6d4, 4) | (ram, 0xdea6d4, 4) | inferred |
| 157 | 0x339748 | (ram, 0xdea6dc, 4) = indirect((ram, 0xdea6dc, 4), (const, 0x126, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4), (const, 0x126, 4) | inferred |
| 158 | 0x339748 | (ram, 0xdea6dc, 4) = copy((ram, 0xdea6dc, 4)) | (ram, 0xdea6dc, 4) | (ram, 0xdea6dc, 4) | inferred |
| 159 | 0x339748 | (ram, 0xdea6f0, 4) = indirect((ram, 0xdea6f0, 4), (const, 0x126, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4), (const, 0x126, 4) | inferred |
| 160 | 0x339748 | (ram, 0xdea6f0, 4) = copy((ram, 0xdea6f0, 4)) | (ram, 0xdea6f0, 4) | (ram, 0xdea6f0, 4) | inferred |
| 161 | 0x339748 | (ram, 0xdea6f4, 4) = indirect((ram, 0xdea6f4, 4), (const, 0x126, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4), (const, 0x126, 4) | inferred |
| 162 | 0x339748 | (ram, 0xdea6f4, 4) = copy((ram, 0xdea6f4, 4)) | (ram, 0xdea6f4, 4) | (ram, 0xdea6f4, 4) | inferred |
| 163 | 0x339748 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xdea6ff, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xdea6ff, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339574\n0x339748"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x339574 | 0x339748 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x339574\n0x33974b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x339574 | 0x33974b | 118 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_PostEffects_cpp["_GLOBAL__sub_I_PostEffects.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_PostEffects_cpp -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339598` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3395b4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3395d0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3395ec` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339608` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339648` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339664` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339708` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x339748` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d88` | — | — | DATA | No | Yes |
| `0x866c90` | — | — | INDIRECTION | No | Yes |
| `0x90b228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_PostEffects.cpp | — | WRITE | Yes | Yes |
