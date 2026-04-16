# Function: `_GLOBAL__sub_I_Radar.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336154` |
| **Signature** | `void _GLOBAL__sub_I_Radar.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x336154` .. `0x336447` |

## Function Metadata

**Comment:**

DWARF DIE: b2e97a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336154
 * Signature: void _GLOBAL__sub_I_Radar.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b2e97a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_Radar_cpp(void)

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
  CSprite2d::CSprite2d(&circleTex);
  __cxa_atexit(CSprite2d::~CSprite2d,&circleTex,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.5(void) */
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  CRadar::m_radarRect.right = -1e+06;
  CRadar::m_radarRect.bottom = 1e+06;
                    /* Begin: inline void __cxx_global_var_init.8(void)
                       Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: inline void __cxx_global_var_init.9(void) */
  CRadar::m_radarRect.left = 1e+06;
  CRadar::m_radarRect.top = -1e+06;
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 1);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 2);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 3);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 4);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 5);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 6);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 7);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 8);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 9);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 10);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0xb);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0xc);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0xd);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0xe);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0xf);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x10);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x11);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x12);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x13);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x14);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x15);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x16);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x17);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x18);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x19);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x1a);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x1b);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x1c);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x1d);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x1e);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x1f);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x20);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x21);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x22);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x23);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x24);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x25);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x26);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x27);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x28);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x29);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x2a);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x2b);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x2c);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x2d);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x2e);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x2f);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x30);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x31);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x32);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x33);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x34);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x35);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x36);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x37);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x38);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x39);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x3a);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x3b);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x3c);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x3d);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x3e);
  CSprite2d::CSprite2d(CRadar::RadarBlipSprites + 0x3f);
  __cxa_atexit(__cxx_global_array_dtor_10,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336178` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002c8, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1 | `0x336178` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x336178` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x336178` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xd21080, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x336194` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002d0, 8), (const, 0xff, 1), (const...` | Direct function call |
| 5 | `0x336194` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x336194` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x336194` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0xd21084, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3361b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002d8, 8), (const, 0xff, 1), (const...` | Direct function call |
| 9 | `0x3361b0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3361b0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3361b0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xd21088, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3361cc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100002e0, 8), (const, 0xff, 1), (const...` | Direct function call |
| 13 | `0x3361cc` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3361cc` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3361cc` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0xd2108c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3361dc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100002e8, 8)` | Direct function call |
| 17 | `0x3361dc` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3361dc` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3361dc` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xd21510, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3361f8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100002a8, 8), (unique, 0x100002f0, 8),...` | Direct function call |
| 21 | `0x3361f8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3361f8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3361f8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0x7ecc8c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3361f8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3361f8` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0xd21510, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33620c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000298, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 27 | `0x33620c` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x33620c` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x33620c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0x335f34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x33620c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x336224` | **PIECE** | `(ram, 0xd2461c, 8)` | `(ram, 0xd24620, 4), (ram, 0xd2461c, 4)` | Concatenate two values into a larger one |
| 32 | `0x336224` | **COPY** | `(ram, 0xd2461c, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 33 | `0x336224` | **COPY** | `(ram, 0xd24620, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 34 | `0x336224` | **PIECE** | `(ram, 0xd24614, 8)` | `(ram, 0xd24618, 4), (ram, 0xd24614, 4)` | Concatenate two values into a larger one |
| 35 | `0x336224` | **COPY** | `(ram, 0xd24614, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 36 | `0x336224` | **COPY** | `(ram, 0xd24618, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 37 | `0x336230` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 38 | `0x336230` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x336230` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x336230` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x336238` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000308, 8)` | Direct function call |
| 42 | `0x336238` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x336238` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x336238` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x336238` | **PTRADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x336240` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000318, 8)` | Direct function call |
| 47 | `0x336240` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x336240` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x336240` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x336240` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x336248` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000328, 8)` | Direct function call |
| 52 | `0x336248` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x336248` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x336248` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x336248` | **PTRADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x336250` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000338, 8)` | Direct function call |
| 57 | `0x336250` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x336250` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x336250` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x336250` | **PTRADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x336258` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000348, 8)` | Direct function call |
| 62 | `0x336258` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x336258` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x336258` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x336258` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x336260` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000358, 8)` | Direct function call |
| 67 | `0x336260` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x336260` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x336260` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x336260` | **PTRADD** | `(unique, 0x10000358, 8)` | `(unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x336268` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000368, 8)` | Direct function call |
| 72 | `0x336268` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x336268` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x336268` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x336268` | **PTRADD** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x336270` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000378, 8)` | Direct function call |
| 77 | `0x336270` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x336270` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x336270` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x336270` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x336278` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000388, 8)` | Direct function call |
| 82 | `0x336278` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x336278` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x336278` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x336278` | **PTRADD** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x336280` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000398, 8)` | Direct function call |
| 87 | `0x336280` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x336280` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x336280` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x336280` | **PTRADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x336288` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100003a8, 8)` | Direct function call |
| 92 | `0x336288` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x336288` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x336288` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x336288` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x336290` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100003b8, 8)` | Direct function call |
| 97 | `0x336290` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x336290` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x336290` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x336290` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x336298` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100003c8, 8)` | Direct function call |
| 102 | `0x336298` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x336298` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x336298` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x336298` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3362a0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100003d8, 8)` | Direct function call |
| 107 | `0x3362a0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3362a0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3362a0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3362a0` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3362a8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100003e8, 8)` | Direct function call |
| 112 | `0x3362a8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3362a8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3362a8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3362a8` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3362b0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100003f8, 8)` | Direct function call |
| 117 | `0x3362b0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3362b0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3362b0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3362b0` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3362b8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000408, 8)` | Direct function call |
| 122 | `0x3362b8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3362b8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3362b8` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3362b8` | **PTRADD** | `(unique, 0x10000408, 8)` | `(unique, 0x10000400, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3362c0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000418, 8)` | Direct function call |
| 127 | `0x3362c0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3362c0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3362c0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3362c0` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3362c8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000428, 8)` | Direct function call |
| 132 | `0x3362c8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3362c8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3362c8` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3362c8` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3362d0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000438, 8)` | Direct function call |
| 137 | `0x3362d0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3362d0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3362d0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3362d0` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3362d8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000448, 8)` | Direct function call |
| 142 | `0x3362d8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3362d8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3362d8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3362d8` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3362e0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000458, 8)` | Direct function call |
| 147 | `0x3362e0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3362e0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3362e0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3362e0` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3362e8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000468, 8)` | Direct function call |
| 152 | `0x3362e8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3362e8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3362e8` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3362e8` | **PTRADD** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3362f0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000478, 8)` | Direct function call |
| 157 | `0x3362f0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3362f0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3362f0` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3362f0` | **PTRADD** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3362f8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000488, 8)` | Direct function call |
| 162 | `0x3362f8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3362f8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3362f8` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3362f8` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x336300` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000498, 8)` | Direct function call |
| 167 | `0x336300` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x336300` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x336300` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x336300` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x336308` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100004a8, 8)` | Direct function call |
| 172 | `0x336308` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x336308` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x336308` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x336308` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x336310` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100004b8, 8)` | Direct function call |
| 177 | `0x336310` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x336310` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x336310` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x336310` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x336318` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100004c8, 8)` | Direct function call |
| 182 | `0x336318` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x336318` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x336318` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x336318` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x336320` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100004d8, 8)` | Direct function call |
| 187 | `0x336320` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x336320` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x336320` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x336320` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x336328` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100004e8, 8)` | Direct function call |
| 192 | `0x336328` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x336328` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x336328` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x336328` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x336330` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100004f8, 8)` | Direct function call |
| 197 | `0x336330` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x336330` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x336330` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x336330` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x336338` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000508, 8)` | Direct function call |
| 202 | `0x336338` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x336338` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x336338` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x336338` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x21, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x336340` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000518, 8)` | Direct function call |
| 207 | `0x336340` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x336340` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x336340` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x336340` | **PTRADD** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x336348` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000528, 8)` | Direct function call |
| 212 | `0x336348` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x336348` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x336348` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x336348` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x23, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x336350` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000538, 8)` | Direct function call |
| 217 | `0x336350` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x336350` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x336350` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x336350` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x24, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x336358` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000548, 8)` | Direct function call |
| 222 | `0x336358` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x336358` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x336358` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x336358` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x25, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x336360` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000558, 8)` | Direct function call |
| 227 | `0x336360` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x336360` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x336360` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x336360` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x336368` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000568, 8)` | Direct function call |
| 232 | `0x336368` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x336368` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x336368` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x336368` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x336370` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000578, 8)` | Direct function call |
| 237 | `0x336370` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x336370` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x336370` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x336370` | **PTRADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x336378` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000588, 8)` | Direct function call |
| 242 | `0x336378` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x336378` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x336378` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x336378` | **PTRADD** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x29, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x336380` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000598, 8)` | Direct function call |
| 247 | `0x336380` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x336380` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x336380` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x336380` | **PTRADD** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x336388` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100005a8, 8)` | Direct function call |
| 252 | `0x336388` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x336388` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x336388` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x336388` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x2b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x336390` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100005b8, 8)` | Direct function call |
| 257 | `0x336390` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x336390` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x336390` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x336390` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x336398` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100005c8, 8)` | Direct function call |
| 262 | `0x336398` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x336398` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x336398` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x336398` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3363a0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100005d8, 8)` | Direct function call |
| 267 | `0x3363a0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3363a0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3363a0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3363a0` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x2e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3363a8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100005e8, 8)` | Direct function call |
| 272 | `0x3363a8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3363a8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3363a8` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3363a8` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3363b0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100005f8, 8)` | Direct function call |
| 277 | `0x3363b0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3363b0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3363b0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3363b0` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005f0, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3363b8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000608, 8)` | Direct function call |
| 282 | `0x3363b8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3363b8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3363b8` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3363b8` | **PTRADD** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3363c0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000618, 8)` | Direct function call |
| 287 | `0x3363c0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3363c0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3363c0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3363c0` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000610, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3363c8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000628, 8)` | Direct function call |
| 292 | `0x3363c8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3363c8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3363c8` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3363c8` | **PTRADD** | `(unique, 0x10000628, 8)` | `(unique, 0x10000620, 8), (const, 0x33, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3363d0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000638, 8)` | Direct function call |
| 297 | `0x3363d0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3363d0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3363d0` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3363d0` | **PTRADD** | `(unique, 0x10000638, 8)` | `(unique, 0x10000630, 8), (const, 0x34, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3363d8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000648, 8)` | Direct function call |
| 302 | `0x3363d8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3363d8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3363d8` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3363d8` | **PTRADD** | `(unique, 0x10000648, 8)` | `(unique, 0x10000640, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3363e0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000658, 8)` | Direct function call |
| 307 | `0x3363e0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3363e0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3363e0` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3363e0` | **PTRADD** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3363e8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000668, 8)` | Direct function call |
| 312 | `0x3363e8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3363e8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3363e8` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3363e8` | **PTRADD** | `(unique, 0x10000668, 8)` | `(unique, 0x10000660, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3363f0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000678, 8)` | Direct function call |
| 317 | `0x3363f0` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3363f0` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3363f0` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3363f0` | **PTRADD** | `(unique, 0x10000678, 8)` | `(unique, 0x10000670, 8), (const, 0x38, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3363f8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000688, 8)` | Direct function call |
| 322 | `0x3363f8` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3363f8` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3363f8` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3363f8` | **PTRADD** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x336400` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x10000698, 8)` | Direct function call |
| 327 | `0x336400` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x336400` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x336400` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x336400` | **PTRADD** | `(unique, 0x10000698, 8)` | `(unique, 0x10000690, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x336408` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100006a8, 8)` | Direct function call |
| 332 | `0x336408` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x336408` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x336408` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x336408` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(unique, 0x100006a0, 8), (const, 0x3b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x336410` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100006b8, 8)` | Direct function call |
| 337 | `0x336410` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x336410` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x336410` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x336410` | **PTRADD** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x336418` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100006c8, 8)` | Direct function call |
| 342 | `0x336418` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x336418` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x336418` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x336418` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x336420` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100006d8, 8)` | Direct function call |
| 347 | `0x336420` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x336420` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x336420` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x336420` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x336428` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100006e8, 8)` | Direct function call |
| 352 | `0x336428` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x336428` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x336428` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x336428` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0x3f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x336444` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100002a0, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 357 | `0x336444` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 358 | `0x336444` | **INDIRECT** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x336444` | **COPY** | `(ram, 0xd24614, 8)` | `(ram, 0xd24614, 8)` | Direct copy/assignment of a value |
| 360 | `0x336444` | **INDIRECT** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x336444` | **COPY** | `(ram, 0xd2461c, 8)` | `(ram, 0xd2461c, 8)` | Direct copy/assignment of a value |
| 362 | `0x336444` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0x335f38, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x336444` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 730 | Edges: 729

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336154 | — |
| stmt_0 | StmtNode | call | 0x336178 | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002c8, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x336178 | 1 |
| expr_3 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x336178 | 2 |
| expr_5 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x336178 | 3 |
| expr_7 | ExprNode | (unique, 0x100002c8, 8) (const, 0x0, 8), (const, 0xd21080, 8) | — | — |
| stmt_8 | StmtNode | call | 0x336194 | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002d0, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x336194 | 5 |
| expr_11 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x336194 | 6 |
| expr_13 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x336194 | 7 |
| expr_15 | ExprNode | (unique, 0x100002d0, 8) (const, 0x0, 8), (const, 0xd21084, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3361b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002d8, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3361b0 | 9 |
| expr_19 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3361b0 | 10 |
| expr_21 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3361b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0xd21088, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3361cc | 12 |
| expr_25 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100002e0, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x3361cc | 13 |
| expr_27 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x61, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3361cc | 14 |
| expr_29 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x61, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3361cc | 15 |
| expr_31 | ExprNode | (unique, 0x100002e0, 8) (const, 0x0, 8), (const, 0xd2108c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3361dc | 16 |
| expr_33 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100002e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3361dc | 17 |
| expr_35 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x67, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3361dc | 18 |
| expr_37 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x67, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3361dc | 19 |
| expr_39 | ExprNode | (unique, 0x100002e8, 8) (const, 0x0, 8), (const, 0xd21510, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3361f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100002a8, 8), (unique, 0x100002f0, 8), (u... | — | — |
| stmt_42 | StmtNode | assignment | 0x3361f8 | 21 |
| expr_43 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x76, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3361f8 | 22 |
| expr_45 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x76, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3361f8 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a8, 8) (const, 0x0, 8), (const, 0x7ecc8c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3361f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100002b0, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3361f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f0, 8) (const, 0x0, 8), (const, 0xd21510, 8) | — | — |
| stmt_52 | StmtNode | call | 0x33620c | 26 |
| expr_53 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000298, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x33620c | 27 |
| expr_55 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x82, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33620c | 28 |
| expr_57 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x82, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x33620c | 29 |
| expr_59 | ExprNode | (unique, 0x10000298, 8) (const, 0x0, 8), (const, 0x335f34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33620c | 30 |
| expr_61 | ExprNode | (unique, 0x100002b8, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x336224 | 31 |
| expr_63 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd24620, 4), (ram, 0xd2461c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x336224 | 32 |
| expr_65 | ExprNode | (ram, 0xd2461c, 4) (const, 0xc9742400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x336224 | 33 |
| expr_67 | ExprNode | (ram, 0xd24620, 4) (const, 0x49742400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x336224 | 34 |
| expr_69 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24618, 4), (ram, 0xd24614, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x336224 | 35 |
| expr_71 | ExprNode | (ram, 0xd24614, 4) (const, 0x49742400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x336224 | 36 |
| expr_73 | ExprNode | (ram, 0xd24618, 4) (const, 0xc9742400, 4) | — | — |
| stmt_74 | StmtNode | call | 0x336230 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x336230 | 38 |
| expr_77 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x92, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x336230 | 39 |
| expr_79 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x92, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x336230 | 40 |
| expr_81 | ExprNode | (unique, 0x100002f8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_82 | StmtNode | call | 0x336238 | 41 |
| expr_83 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000308, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x336238 | 42 |
| expr_85 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x9b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x336238 | 43 |
| expr_87 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x9b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x336238 | 44 |
| expr_89 | ExprNode | (unique, 0x10000300, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x336238 | 45 |
| expr_91 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | call | 0x336240 | 46 |
| expr_93 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000318, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x336240 | 47 |
| expr_95 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xa4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x336240 | 48 |
| expr_97 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xa4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x336240 | 49 |
| expr_99 | ExprNode | (unique, 0x10000310, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x336240 | 50 |
| expr_101 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_102 | StmtNode | call | 0x336248 | 51 |
| expr_103 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000328, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x336248 | 52 |
| expr_105 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xad, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x336248 | 53 |
| expr_107 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xad, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x336248 | 54 |
| expr_109 | ExprNode | (unique, 0x10000320, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x336248 | 55 |
| expr_111 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | call | 0x336250 | 56 |
| expr_113 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000338, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x336250 | 57 |
| expr_115 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xb6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x336250 | 58 |
| expr_117 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xb6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x336250 | 59 |
| expr_119 | ExprNode | (unique, 0x10000330, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x336250 | 60 |
| expr_121 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_122 | StmtNode | call | 0x336258 | 61 |
| expr_123 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000348, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x336258 | 62 |
| expr_125 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xbf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x336258 | 63 |
| expr_127 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xbf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x336258 | 64 |
| expr_129 | ExprNode | (unique, 0x10000340, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x336258 | 65 |
| expr_131 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | call | 0x336260 | 66 |
| expr_133 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x336260 | 67 |
| expr_135 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xc8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x336260 | 68 |
| expr_137 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xc8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x336260 | 69 |
| expr_139 | ExprNode | (unique, 0x10000350, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x336260 | 70 |
| expr_141 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_142 | StmtNode | call | 0x336268 | 71 |
| expr_143 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000368, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x336268 | 72 |
| expr_145 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xd1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x336268 | 73 |
| expr_147 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xd1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x336268 | 74 |
| expr_149 | ExprNode | (unique, 0x10000360, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x336268 | 75 |
| expr_151 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_152 | StmtNode | call | 0x336270 | 76 |
| expr_153 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000378, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x336270 | 77 |
| expr_155 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xda, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x336270 | 78 |
| expr_157 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xda, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x336270 | 79 |
| expr_159 | ExprNode | (unique, 0x10000370, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x336270 | 80 |
| expr_161 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_162 | StmtNode | call | 0x336278 | 81 |
| expr_163 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000388, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x336278 | 82 |
| expr_165 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xe3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x336278 | 83 |
| expr_167 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xe3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x336278 | 84 |
| expr_169 | ExprNode | (unique, 0x10000380, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x336278 | 85 |
| expr_171 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_172 | StmtNode | call | 0x336280 | 86 |
| expr_173 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000398, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x336280 | 87 |
| expr_175 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xec, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x336280 | 88 |
| expr_177 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xec, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x336280 | 89 |
| expr_179 | ExprNode | (unique, 0x10000390, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x336280 | 90 |
| expr_181 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0xa, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | call | 0x336288 | 91 |
| expr_183 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100003a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x336288 | 92 |
| expr_185 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xf5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x336288 | 93 |
| expr_187 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xf5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x336288 | 94 |
| expr_189 | ExprNode | (unique, 0x100003a0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x336288 | 95 |
| expr_191 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_192 | StmtNode | call | 0x336290 | 96 |
| expr_193 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x336290 | 97 |
| expr_195 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0xfe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x336290 | 98 |
| expr_197 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0xfe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x336290 | 99 |
| expr_199 | ExprNode | (unique, 0x100003b0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x336290 | 100 |
| expr_201 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0xc, 8), (const, 0x8... | — | — |
| stmt_202 | StmtNode | call | 0x336298 | 101 |
| expr_203 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100003c8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x336298 | 102 |
| expr_205 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x107, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x336298 | 103 |
| expr_207 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x107, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x336298 | 104 |
| expr_209 | ExprNode | (unique, 0x100003c0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x336298 | 105 |
| expr_211 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_212 | StmtNode | call | 0x3362a0 | 106 |
| expr_213 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100003d8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3362a0 | 107 |
| expr_215 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x110, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3362a0 | 108 |
| expr_217 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x110, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3362a0 | 109 |
| expr_219 | ExprNode | (unique, 0x100003d0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3362a0 | 110 |
| expr_221 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x8... | — | — |
| stmt_222 | StmtNode | call | 0x3362a8 | 111 |
| expr_223 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100003e8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3362a8 | 112 |
| expr_225 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x119, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3362a8 | 113 |
| expr_227 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x119, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3362a8 | 114 |
| expr_229 | ExprNode | (unique, 0x100003e0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3362a8 | 115 |
| expr_231 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_232 | StmtNode | call | 0x3362b0 | 116 |
| expr_233 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100003f8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3362b0 | 117 |
| expr_235 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x122, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3362b0 | 118 |
| expr_237 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x122, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3362b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100003f0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3362b0 | 120 |
| expr_241 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_242 | StmtNode | call | 0x3362b8 | 121 |
| expr_243 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000408, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3362b8 | 122 |
| expr_245 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x12b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3362b8 | 123 |
| expr_247 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x12b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3362b8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000400, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3362b8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000400, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | call | 0x3362c0 | 126 |
| expr_253 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000418, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3362c0 | 127 |
| expr_255 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x134, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3362c0 | 128 |
| expr_257 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x134, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3362c0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000410, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3362c0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_262 | StmtNode | call | 0x3362c8 | 131 |
| expr_263 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000428, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3362c8 | 132 |
| expr_265 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x13d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3362c8 | 133 |
| expr_267 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x13d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3362c8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000420, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3362c8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | call | 0x3362d0 | 136 |
| expr_273 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000438, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3362d0 | 137 |
| expr_275 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x146, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3362d0 | 138 |
| expr_277 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x146, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3362d0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000430, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3362d0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_282 | StmtNode | call | 0x3362d8 | 141 |
| expr_283 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000448, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3362d8 | 142 |
| expr_285 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x14f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3362d8 | 143 |
| expr_287 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x14f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3362d8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000440, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3362d8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | call | 0x3362e0 | 146 |
| expr_293 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000458, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3362e0 | 147 |
| expr_295 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x158, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3362e0 | 148 |
| expr_297 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x158, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3362e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000450, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3362e0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_302 | StmtNode | call | 0x3362e8 | 151 |
| expr_303 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000468, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3362e8 | 152 |
| expr_305 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x161, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3362e8 | 153 |
| expr_307 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x161, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3362e8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000460, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3362e8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_312 | StmtNode | call | 0x3362f0 | 156 |
| expr_313 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000478, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3362f0 | 157 |
| expr_315 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x16a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3362f0 | 158 |
| expr_317 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x16a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3362f0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000470, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3362f0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_322 | StmtNode | call | 0x3362f8 | 161 |
| expr_323 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000488, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3362f8 | 162 |
| expr_325 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x173, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3362f8 | 163 |
| expr_327 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x173, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3362f8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000480, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3362f8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_332 | StmtNode | call | 0x336300 | 166 |
| expr_333 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000498, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x336300 | 167 |
| expr_335 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x17c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x336300 | 168 |
| expr_337 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x17c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x336300 | 169 |
| expr_339 | ExprNode | (unique, 0x10000490, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x336300 | 170 |
| expr_341 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_342 | StmtNode | call | 0x336308 | 171 |
| expr_343 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100004a8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x336308 | 172 |
| expr_345 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x185, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x336308 | 173 |
| expr_347 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x185, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x336308 | 174 |
| expr_349 | ExprNode | (unique, 0x100004a0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x336308 | 175 |
| expr_351 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100004a0, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_352 | StmtNode | call | 0x336310 | 176 |
| expr_353 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100004b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x336310 | 177 |
| expr_355 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x18e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x336310 | 178 |
| expr_357 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x18e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x336310 | 179 |
| expr_359 | ExprNode | (unique, 0x100004b0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x336310 | 180 |
| expr_361 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | call | 0x336318 | 181 |
| expr_363 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100004c8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x336318 | 182 |
| expr_365 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x197, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x336318 | 183 |
| expr_367 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x197, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x336318 | 184 |
| expr_369 | ExprNode | (unique, 0x100004c0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x336318 | 185 |
| expr_371 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | call | 0x336320 | 186 |
| expr_373 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100004d8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x336320 | 187 |
| expr_375 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1a0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x336320 | 188 |
| expr_377 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1a0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x336320 | 189 |
| expr_379 | ExprNode | (unique, 0x100004d0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x336320 | 190 |
| expr_381 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_382 | StmtNode | call | 0x336328 | 191 |
| expr_383 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100004e8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x336328 | 192 |
| expr_385 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1a9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x336328 | 193 |
| expr_387 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1a9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x336328 | 194 |
| expr_389 | ExprNode | (unique, 0x100004e0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x336328 | 195 |
| expr_391 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_392 | StmtNode | call | 0x336330 | 196 |
| expr_393 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100004f8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x336330 | 197 |
| expr_395 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1b2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x336330 | 198 |
| expr_397 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1b2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x336330 | 199 |
| expr_399 | ExprNode | (unique, 0x100004f0, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x336330 | 200 |
| expr_401 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_402 | StmtNode | call | 0x336338 | 201 |
| expr_403 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000508, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x336338 | 202 |
| expr_405 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1bb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x336338 | 203 |
| expr_407 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1bb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x336338 | 204 |
| expr_409 | ExprNode | (unique, 0x10000500, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x336338 | 205 |
| expr_411 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_412 | StmtNode | call | 0x336340 | 206 |
| expr_413 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000518, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x336340 | 207 |
| expr_415 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1c4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x336340 | 208 |
| expr_417 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1c4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x336340 | 209 |
| expr_419 | ExprNode | (unique, 0x10000510, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x336340 | 210 |
| expr_421 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x22, 8), (const, 0x... | — | — |
| stmt_422 | StmtNode | call | 0x336348 | 211 |
| expr_423 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000528, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x336348 | 212 |
| expr_425 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1cd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x336348 | 213 |
| expr_427 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1cd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x336348 | 214 |
| expr_429 | ExprNode | (unique, 0x10000520, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x336348 | 215 |
| expr_431 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x23, 8), (const, 0x... | — | — |
| stmt_432 | StmtNode | call | 0x336350 | 216 |
| expr_433 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000538, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x336350 | 217 |
| expr_435 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1d6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x336350 | 218 |
| expr_437 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1d6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x336350 | 219 |
| expr_439 | ExprNode | (unique, 0x10000530, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x336350 | 220 |
| expr_441 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000530, 8), (const, 0x24, 8), (const, 0x... | — | — |
| stmt_442 | StmtNode | call | 0x336358 | 221 |
| expr_443 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000548, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x336358 | 222 |
| expr_445 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1df, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x336358 | 223 |
| expr_447 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1df, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x336358 | 224 |
| expr_449 | ExprNode | (unique, 0x10000540, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x336358 | 225 |
| expr_451 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_452 | StmtNode | call | 0x336360 | 226 |
| expr_453 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000558, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x336360 | 227 |
| expr_455 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1e8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x336360 | 228 |
| expr_457 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1e8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x336360 | 229 |
| expr_459 | ExprNode | (unique, 0x10000550, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x336360 | 230 |
| expr_461 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000550, 8), (const, 0x26, 8), (const, 0x... | — | — |
| stmt_462 | StmtNode | call | 0x336368 | 231 |
| expr_463 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000568, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x336368 | 232 |
| expr_465 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1f1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x336368 | 233 |
| expr_467 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1f1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x336368 | 234 |
| expr_469 | ExprNode | (unique, 0x10000560, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x336368 | 235 |
| expr_471 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000560, 8), (const, 0x27, 8), (const, 0x... | — | — |
| stmt_472 | StmtNode | call | 0x336370 | 236 |
| expr_473 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000578, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x336370 | 237 |
| expr_475 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x1fa, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x336370 | 238 |
| expr_477 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x1fa, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x336370 | 239 |
| expr_479 | ExprNode | (unique, 0x10000570, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x336370 | 240 |
| expr_481 | ExprNode | (unique, 0x10000578, 8) (unique, 0x10000570, 8), (const, 0x28, 8), (const, 0x... | — | — |
| stmt_482 | StmtNode | call | 0x336378 | 241 |
| expr_483 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000588, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x336378 | 242 |
| expr_485 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x203, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x336378 | 243 |
| expr_487 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x203, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x336378 | 244 |
| expr_489 | ExprNode | (unique, 0x10000580, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x336378 | 245 |
| expr_491 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000580, 8), (const, 0x29, 8), (const, 0x... | — | — |
| stmt_492 | StmtNode | call | 0x336380 | 246 |
| expr_493 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x10000598, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x336380 | 247 |
| expr_495 | ExprNode | (ram, 0xd24614, 8) (ram, 0xd24614, 8), (const, 0x20c, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x336380 | 248 |
| expr_497 | ExprNode | (ram, 0xd2461c, 8) (ram, 0xd2461c, 8), (const, 0x20c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336178 | (ram, 0x327980, 8)((unique, 0x100002c8, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002c8, 8), (const, 0xff, 1), (con... | inferred |
| 1 | 0x336178 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x26, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x26, 4) | inferred |
| 2 | 0x336178 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x26, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x26, 4) | inferred |
| 3 | 0x336178 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd21080, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xd21080, 8) | inferred |
| 4 | 0x336194 | (ram, 0x327980, 8)((unique, 0x100002d0, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002d0, 8), (const, 0xff, 1), (con... | inferred |
| 5 | 0x336194 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x3b, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x3b, 4) | inferred |
| 6 | 0x336194 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x3b, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x3b, 4) | inferred |
| 7 | 0x336194 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21084, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0xd21084, 8) | inferred |
| 8 | 0x3361b0 | (ram, 0x327980, 8)((unique, 0x100002d8, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002d8, 8), (const, 0xff, 1), (con... | inferred |
| 9 | 0x3361b0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x4d, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x4d, 4) | inferred |
| 10 | 0x3361b0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x4d, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x4d, 4) | inferred |
| 11 | 0x3361b0 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd21088, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xd21088, 8) | inferred |
| 12 | 0x3361cc | (ram, 0x327980, 8)((unique, 0x100002e0, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100002e0, 8), (const, 0xff, 1), (con... | inferred |
| 13 | 0x3361cc | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x61, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x61, 4) | inferred |
| 14 | 0x3361cc | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x61, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x61, 4) | inferred |
| 15 | 0x3361cc | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd2108c, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0xd2108c, 8) | inferred |
| 16 | 0x3361dc | (ram, 0x31b5b0, 8)((unique, 0x100002e8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100002e8, 8) | inferred |
| 17 | 0x3361dc | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x67, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x67, 4) | inferred |
| 18 | 0x3361dc | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x67, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x67, 4) | inferred |
| 19 | 0x3361dc | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd21510, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0xd21510, 8) | inferred |
| 20 | 0x3361f8 | (ram, 0x326810, 8)((unique, 0x100002a8, 8), (unique, 0x100002f0, 8), (unique, 0x100002b0, 8)) |  | (ram, 0x326810, 8), (unique, 0x100002a8, 8), (unique, 0x100002f0, 8... | inferred |
| 21 | 0x3361f8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x76, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x76, 4) | inferred |
| 22 | 0x3361f8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x76, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x76, 4) | inferred |
| 23 | 0x3361f8 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0x7ecc8c, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0x7ecc8c, 8) | inferred |
| 24 | 0x3361f8 | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 25 | 0x3361f8 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21510, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0xd21510, 8) | inferred |
| 26 | 0x33620c | (ram, 0x326810, 8)((unique, 0x10000298, 8), (const, 0x0, 8), (unique, 0x100002b8, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000298, 8), (const, 0x0, 8), (uniq... | inferred |
| 27 | 0x33620c | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x82, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x82, 4) | inferred |
| 28 | 0x33620c | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x82, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x82, 4) | inferred |
| 29 | 0x33620c | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0x335f34, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0x335f34, 8) | inferred |
| 30 | 0x33620c | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 31 | 0x336224 | (ram, 0xd2461c, 8) = piece((ram, 0xd24620, 4), (ram, 0xd2461c, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd24620, 4), (ram, 0xd2461c, 4) | inferred |
| 32 | 0x336224 | (ram, 0xd2461c, 4) = copy((const, 0xc9742400, 4)) | (ram, 0xd2461c, 4) | (const, 0xc9742400, 4) | inferred |
| 33 | 0x336224 | (ram, 0xd24620, 4) = copy((const, 0x49742400, 4)) | (ram, 0xd24620, 4) | (const, 0x49742400, 4) | inferred |
| 34 | 0x336224 | (ram, 0xd24614, 8) = piece((ram, 0xd24618, 4), (ram, 0xd24614, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24618, 4), (ram, 0xd24614, 4) | inferred |
| 35 | 0x336224 | (ram, 0xd24614, 4) = copy((const, 0x49742400, 4)) | (ram, 0xd24614, 4) | (const, 0x49742400, 4) | inferred |
| 36 | 0x336224 | (ram, 0xd24618, 4) = copy((const, 0xc9742400, 4)) | (ram, 0xd24618, 4) | (const, 0xc9742400, 4) | inferred |
| 37 | 0x336230 | (ram, 0x31b5b0, 8)((unique, 0x100002f8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100002f8, 8) | inferred |
| 38 | 0x336230 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x92, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x92, 4) | inferred |
| 39 | 0x336230 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x92, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x92, 4) | inferred |
| 40 | 0x336230 | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 41 | 0x336238 | (ram, 0x31b5b0, 8)((unique, 0x10000308, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000308, 8) | inferred |
| 42 | 0x336238 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x9b, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x9b, 4) | inferred |
| 43 | 0x336238 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x9b, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x9b, 4) | inferred |
| 44 | 0x336238 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 45 | 0x336238 | (unique, 0x10000308, 8) = ptradd((unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 46 | 0x336240 | (ram, 0x31b5b0, 8)((unique, 0x10000318, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000318, 8) | inferred |
| 47 | 0x336240 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xa4, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xa4, 4) | inferred |
| 48 | 0x336240 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xa4, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xa4, 4) | inferred |
| 49 | 0x336240 | (unique, 0x10000310, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000310, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 50 | 0x336240 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 51 | 0x336248 | (ram, 0x31b5b0, 8)((unique, 0x10000328, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000328, 8) | inferred |
| 52 | 0x336248 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xad, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xad, 4) | inferred |
| 53 | 0x336248 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xad, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xad, 4) | inferred |
| 54 | 0x336248 | (unique, 0x10000320, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000320, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 55 | 0x336248 | (unique, 0x10000328, 8) = ptradd((unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 56 | 0x336250 | (ram, 0x31b5b0, 8)((unique, 0x10000338, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000338, 8) | inferred |
| 57 | 0x336250 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xb6, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xb6, 4) | inferred |
| 58 | 0x336250 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xb6, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xb6, 4) | inferred |
| 59 | 0x336250 | (unique, 0x10000330, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000330, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 60 | 0x336250 | (unique, 0x10000338, 8) = ptradd((unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 61 | 0x336258 | (ram, 0x31b5b0, 8)((unique, 0x10000348, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000348, 8) | inferred |
| 62 | 0x336258 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xbf, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xbf, 4) | inferred |
| 63 | 0x336258 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xbf, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xbf, 4) | inferred |
| 64 | 0x336258 | (unique, 0x10000340, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000340, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 65 | 0x336258 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x336260 | (ram, 0x31b5b0, 8)((unique, 0x10000358, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000358, 8) | inferred |
| 67 | 0x336260 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xc8, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xc8, 4) | inferred |
| 68 | 0x336260 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xc8, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xc8, 4) | inferred |
| 69 | 0x336260 | (unique, 0x10000350, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000350, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 70 | 0x336260 | (unique, 0x10000358, 8) = ptradd((unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 71 | 0x336268 | (ram, 0x31b5b0, 8)((unique, 0x10000368, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000368, 8) | inferred |
| 72 | 0x336268 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xd1, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xd1, 4) | inferred |
| 73 | 0x336268 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xd1, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xd1, 4) | inferred |
| 74 | 0x336268 | (unique, 0x10000360, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000360, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 75 | 0x336268 | (unique, 0x10000368, 8) = ptradd((unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x336270 | (ram, 0x31b5b0, 8)((unique, 0x10000378, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000378, 8) | inferred |
| 77 | 0x336270 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xda, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xda, 4) | inferred |
| 78 | 0x336270 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xda, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xda, 4) | inferred |
| 79 | 0x336270 | (unique, 0x10000370, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000370, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 80 | 0x336270 | (unique, 0x10000378, 8) = ptradd((unique, 0x10000370, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 81 | 0x336278 | (ram, 0x31b5b0, 8)((unique, 0x10000388, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000388, 8) | inferred |
| 82 | 0x336278 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xe3, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xe3, 4) | inferred |
| 83 | 0x336278 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xe3, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xe3, 4) | inferred |
| 84 | 0x336278 | (unique, 0x10000380, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000380, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 85 | 0x336278 | (unique, 0x10000388, 8) = ptradd((unique, 0x10000380, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 86 | 0x336280 | (ram, 0x31b5b0, 8)((unique, 0x10000398, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000398, 8) | inferred |
| 87 | 0x336280 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xec, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xec, 4) | inferred |
| 88 | 0x336280 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xec, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xec, 4) | inferred |
| 89 | 0x336280 | (unique, 0x10000390, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000390, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 90 | 0x336280 | (unique, 0x10000398, 8) = ptradd((unique, 0x10000390, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 91 | 0x336288 | (ram, 0x31b5b0, 8)((unique, 0x100003a8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100003a8, 8) | inferred |
| 92 | 0x336288 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xf5, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xf5, 4) | inferred |
| 93 | 0x336288 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xf5, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xf5, 4) | inferred |
| 94 | 0x336288 | (unique, 0x100003a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003a0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 95 | 0x336288 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100003a0, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 96 | 0x336290 | (ram, 0x31b5b0, 8)((unique, 0x100003b8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100003b8, 8) | inferred |
| 97 | 0x336290 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0xfe, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0xfe, 4) | inferred |
| 98 | 0x336290 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0xfe, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0xfe, 4) | inferred |
| 99 | 0x336290 | (unique, 0x100003b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003b0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 100 | 0x336290 | (unique, 0x100003b8, 8) = ptradd((unique, 0x100003b0, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 101 | 0x336298 | (ram, 0x31b5b0, 8)((unique, 0x100003c8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100003c8, 8) | inferred |
| 102 | 0x336298 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x107, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x107, 4) | inferred |
| 103 | 0x336298 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x107, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x107, 4) | inferred |
| 104 | 0x336298 | (unique, 0x100003c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003c0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 105 | 0x336298 | (unique, 0x100003c8, 8) = ptradd((unique, 0x100003c0, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 106 | 0x3362a0 | (ram, 0x31b5b0, 8)((unique, 0x100003d8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100003d8, 8) | inferred |
| 107 | 0x3362a0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x110, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x110, 4) | inferred |
| 108 | 0x3362a0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x110, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x110, 4) | inferred |
| 109 | 0x3362a0 | (unique, 0x100003d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003d0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 110 | 0x3362a0 | (unique, 0x100003d8, 8) = ptradd((unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3362a8 | (ram, 0x31b5b0, 8)((unique, 0x100003e8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100003e8, 8) | inferred |
| 112 | 0x3362a8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x119, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x119, 4) | inferred |
| 113 | 0x3362a8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x119, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x119, 4) | inferred |
| 114 | 0x3362a8 | (unique, 0x100003e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003e0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 115 | 0x3362a8 | (unique, 0x100003e8, 8) = ptradd((unique, 0x100003e0, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3362b0 | (ram, 0x31b5b0, 8)((unique, 0x100003f8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100003f8, 8) | inferred |
| 117 | 0x3362b0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x122, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x122, 4) | inferred |
| 118 | 0x3362b0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x122, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x122, 4) | inferred |
| 119 | 0x3362b0 | (unique, 0x100003f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003f0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 120 | 0x3362b0 | (unique, 0x100003f8, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3362b8 | (ram, 0x31b5b0, 8)((unique, 0x10000408, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000408, 8) | inferred |
| 122 | 0x3362b8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x12b, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x12b, 4) | inferred |
| 123 | 0x3362b8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x12b, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x12b, 4) | inferred |
| 124 | 0x3362b8 | (unique, 0x10000400, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000400, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 125 | 0x3362b8 | (unique, 0x10000408, 8) = ptradd((unique, 0x10000400, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000400, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3362c0 | (ram, 0x31b5b0, 8)((unique, 0x10000418, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000418, 8) | inferred |
| 127 | 0x3362c0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x134, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x134, 4) | inferred |
| 128 | 0x3362c0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x134, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x134, 4) | inferred |
| 129 | 0x3362c0 | (unique, 0x10000410, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000410, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 130 | 0x3362c0 | (unique, 0x10000418, 8) = ptradd((unique, 0x10000410, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3362c8 | (ram, 0x31b5b0, 8)((unique, 0x10000428, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000428, 8) | inferred |
| 132 | 0x3362c8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x13d, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x13d, 4) | inferred |
| 133 | 0x3362c8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x13d, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x13d, 4) | inferred |
| 134 | 0x3362c8 | (unique, 0x10000420, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000420, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 135 | 0x3362c8 | (unique, 0x10000428, 8) = ptradd((unique, 0x10000420, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3362d0 | (ram, 0x31b5b0, 8)((unique, 0x10000438, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000438, 8) | inferred |
| 137 | 0x3362d0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x146, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x146, 4) | inferred |
| 138 | 0x3362d0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x146, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x146, 4) | inferred |
| 139 | 0x3362d0 | (unique, 0x10000430, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000430, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 140 | 0x3362d0 | (unique, 0x10000438, 8) = ptradd((unique, 0x10000430, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3362d8 | (ram, 0x31b5b0, 8)((unique, 0x10000448, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000448, 8) | inferred |
| 142 | 0x3362d8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x14f, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x14f, 4) | inferred |
| 143 | 0x3362d8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x14f, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x14f, 4) | inferred |
| 144 | 0x3362d8 | (unique, 0x10000440, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000440, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 145 | 0x3362d8 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3362e0 | (ram, 0x31b5b0, 8)((unique, 0x10000458, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000458, 8) | inferred |
| 147 | 0x3362e0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x158, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x158, 4) | inferred |
| 148 | 0x3362e0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x158, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x158, 4) | inferred |
| 149 | 0x3362e0 | (unique, 0x10000450, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000450, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 150 | 0x3362e0 | (unique, 0x10000458, 8) = ptradd((unique, 0x10000450, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 151 | 0x3362e8 | (ram, 0x31b5b0, 8)((unique, 0x10000468, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000468, 8) | inferred |
| 152 | 0x3362e8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x161, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x161, 4) | inferred |
| 153 | 0x3362e8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x161, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x161, 4) | inferred |
| 154 | 0x3362e8 | (unique, 0x10000460, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000460, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 155 | 0x3362e8 | (unique, 0x10000468, 8) = ptradd((unique, 0x10000460, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3362f0 | (ram, 0x31b5b0, 8)((unique, 0x10000478, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000478, 8) | inferred |
| 157 | 0x3362f0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x16a, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x16a, 4) | inferred |
| 158 | 0x3362f0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x16a, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x16a, 4) | inferred |
| 159 | 0x3362f0 | (unique, 0x10000470, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000470, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 160 | 0x3362f0 | (unique, 0x10000478, 8) = ptradd((unique, 0x10000470, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3362f8 | (ram, 0x31b5b0, 8)((unique, 0x10000488, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000488, 8) | inferred |
| 162 | 0x3362f8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x173, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x173, 4) | inferred |
| 163 | 0x3362f8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x173, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x173, 4) | inferred |
| 164 | 0x3362f8 | (unique, 0x10000480, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000480, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 165 | 0x3362f8 | (unique, 0x10000488, 8) = ptradd((unique, 0x10000480, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 166 | 0x336300 | (ram, 0x31b5b0, 8)((unique, 0x10000498, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000498, 8) | inferred |
| 167 | 0x336300 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x17c, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x17c, 4) | inferred |
| 168 | 0x336300 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x17c, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x17c, 4) | inferred |
| 169 | 0x336300 | (unique, 0x10000490, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000490, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 170 | 0x336300 | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 171 | 0x336308 | (ram, 0x31b5b0, 8)((unique, 0x100004a8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100004a8, 8) | inferred |
| 172 | 0x336308 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x185, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x185, 4) | inferred |
| 173 | 0x336308 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x185, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x185, 4) | inferred |
| 174 | 0x336308 | (unique, 0x100004a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004a0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 175 | 0x336308 | (unique, 0x100004a8, 8) = ptradd((unique, 0x100004a0, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 176 | 0x336310 | (ram, 0x31b5b0, 8)((unique, 0x100004b8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100004b8, 8) | inferred |
| 177 | 0x336310 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x18e, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x18e, 4) | inferred |
| 178 | 0x336310 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x18e, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x18e, 4) | inferred |
| 179 | 0x336310 | (unique, 0x100004b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004b0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 180 | 0x336310 | (unique, 0x100004b8, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 181 | 0x336318 | (ram, 0x31b5b0, 8)((unique, 0x100004c8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100004c8, 8) | inferred |
| 182 | 0x336318 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x197, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x197, 4) | inferred |
| 183 | 0x336318 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x197, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x197, 4) | inferred |
| 184 | 0x336318 | (unique, 0x100004c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004c0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 185 | 0x336318 | (unique, 0x100004c8, 8) = ptradd((unique, 0x100004c0, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 186 | 0x336320 | (ram, 0x31b5b0, 8)((unique, 0x100004d8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100004d8, 8) | inferred |
| 187 | 0x336320 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1a0, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1a0, 4) | inferred |
| 188 | 0x336320 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1a0, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1a0, 4) | inferred |
| 189 | 0x336320 | (unique, 0x100004d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004d0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 190 | 0x336320 | (unique, 0x100004d8, 8) = ptradd((unique, 0x100004d0, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 191 | 0x336328 | (ram, 0x31b5b0, 8)((unique, 0x100004e8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100004e8, 8) | inferred |
| 192 | 0x336328 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1a9, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1a9, 4) | inferred |
| 193 | 0x336328 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1a9, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1a9, 4) | inferred |
| 194 | 0x336328 | (unique, 0x100004e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004e0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 195 | 0x336328 | (unique, 0x100004e8, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 196 | 0x336330 | (ram, 0x31b5b0, 8)((unique, 0x100004f8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100004f8, 8) | inferred |
| 197 | 0x336330 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1b2, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1b2, 4) | inferred |
| 198 | 0x336330 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1b2, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1b2, 4) | inferred |
| 199 | 0x336330 | (unique, 0x100004f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004f0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 200 | 0x336330 | (unique, 0x100004f8, 8) = ptradd((unique, 0x100004f0, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 201 | 0x336338 | (ram, 0x31b5b0, 8)((unique, 0x10000508, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000508, 8) | inferred |
| 202 | 0x336338 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1bb, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1bb, 4) | inferred |
| 203 | 0x336338 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1bb, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1bb, 4) | inferred |
| 204 | 0x336338 | (unique, 0x10000500, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000500, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 205 | 0x336338 | (unique, 0x10000508, 8) = ptradd((unique, 0x10000500, 8), (const, 0x21, 8), (const, 0x8, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x21, 8), (const, 0x8, 8) | inferred |
| 206 | 0x336340 | (ram, 0x31b5b0, 8)((unique, 0x10000518, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000518, 8) | inferred |
| 207 | 0x336340 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1c4, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1c4, 4) | inferred |
| 208 | 0x336340 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1c4, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1c4, 4) | inferred |
| 209 | 0x336340 | (unique, 0x10000510, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000510, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 210 | 0x336340 | (unique, 0x10000518, 8) = ptradd((unique, 0x10000510, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 211 | 0x336348 | (ram, 0x31b5b0, 8)((unique, 0x10000528, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000528, 8) | inferred |
| 212 | 0x336348 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1cd, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1cd, 4) | inferred |
| 213 | 0x336348 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1cd, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1cd, 4) | inferred |
| 214 | 0x336348 | (unique, 0x10000520, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000520, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 215 | 0x336348 | (unique, 0x10000528, 8) = ptradd((unique, 0x10000520, 8), (const, 0x23, 8), (const, 0x8, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x23, 8), (const, 0x8, 8) | inferred |
| 216 | 0x336350 | (ram, 0x31b5b0, 8)((unique, 0x10000538, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000538, 8) | inferred |
| 217 | 0x336350 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1d6, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1d6, 4) | inferred |
| 218 | 0x336350 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1d6, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1d6, 4) | inferred |
| 219 | 0x336350 | (unique, 0x10000530, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000530, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 220 | 0x336350 | (unique, 0x10000538, 8) = ptradd((unique, 0x10000530, 8), (const, 0x24, 8), (const, 0x8, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x24, 8), (const, 0x8, 8) | inferred |
| 221 | 0x336358 | (ram, 0x31b5b0, 8)((unique, 0x10000548, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000548, 8) | inferred |
| 222 | 0x336358 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1df, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1df, 4) | inferred |
| 223 | 0x336358 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1df, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1df, 4) | inferred |
| 224 | 0x336358 | (unique, 0x10000540, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000540, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 225 | 0x336358 | (unique, 0x10000548, 8) = ptradd((unique, 0x10000540, 8), (const, 0x25, 8), (const, 0x8, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x25, 8), (const, 0x8, 8) | inferred |
| 226 | 0x336360 | (ram, 0x31b5b0, 8)((unique, 0x10000558, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000558, 8) | inferred |
| 227 | 0x336360 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1e8, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1e8, 4) | inferred |
| 228 | 0x336360 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1e8, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1e8, 4) | inferred |
| 229 | 0x336360 | (unique, 0x10000550, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000550, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 230 | 0x336360 | (unique, 0x10000558, 8) = ptradd((unique, 0x10000550, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 231 | 0x336368 | (ram, 0x31b5b0, 8)((unique, 0x10000568, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000568, 8) | inferred |
| 232 | 0x336368 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1f1, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1f1, 4) | inferred |
| 233 | 0x336368 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1f1, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1f1, 4) | inferred |
| 234 | 0x336368 | (unique, 0x10000560, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000560, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 235 | 0x336368 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000560, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 236 | 0x336370 | (ram, 0x31b5b0, 8)((unique, 0x10000578, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000578, 8) | inferred |
| 237 | 0x336370 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x1fa, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x1fa, 4) | inferred |
| 238 | 0x336370 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x1fa, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x1fa, 4) | inferred |
| 239 | 0x336370 | (unique, 0x10000570, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000570, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 240 | 0x336370 | (unique, 0x10000578, 8) = ptradd((unique, 0x10000570, 8), (const, 0x28, 8), (const, 0x8, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x28, 8), (const, 0x8, 8) | inferred |
| 241 | 0x336378 | (ram, 0x31b5b0, 8)((unique, 0x10000588, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000588, 8) | inferred |
| 242 | 0x336378 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x203, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x203, 4) | inferred |
| 243 | 0x336378 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x203, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x203, 4) | inferred |
| 244 | 0x336378 | (unique, 0x10000580, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000580, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 245 | 0x336378 | (unique, 0x10000588, 8) = ptradd((unique, 0x10000580, 8), (const, 0x29, 8), (const, 0x8, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x29, 8), (const, 0x8, 8) | inferred |
| 246 | 0x336380 | (ram, 0x31b5b0, 8)((unique, 0x10000598, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000598, 8) | inferred |
| 247 | 0x336380 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x20c, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x20c, 4) | inferred |
| 248 | 0x336380 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x20c, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x20c, 4) | inferred |
| 249 | 0x336380 | (unique, 0x10000590, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000590, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 250 | 0x336380 | (unique, 0x10000598, 8) = ptradd((unique, 0x10000590, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 251 | 0x336388 | (ram, 0x31b5b0, 8)((unique, 0x100005a8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100005a8, 8) | inferred |
| 252 | 0x336388 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x215, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x215, 4) | inferred |
| 253 | 0x336388 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x215, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x215, 4) | inferred |
| 254 | 0x336388 | (unique, 0x100005a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005a0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 255 | 0x336388 | (unique, 0x100005a8, 8) = ptradd((unique, 0x100005a0, 8), (const, 0x2b, 8), (const, 0x8, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x2b, 8), (const, 0x8, 8) | inferred |
| 256 | 0x336390 | (ram, 0x31b5b0, 8)((unique, 0x100005b8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100005b8, 8) | inferred |
| 257 | 0x336390 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x21e, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x21e, 4) | inferred |
| 258 | 0x336390 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x21e, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x21e, 4) | inferred |
| 259 | 0x336390 | (unique, 0x100005b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005b0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 260 | 0x336390 | (unique, 0x100005b8, 8) = ptradd((unique, 0x100005b0, 8), (const, 0x2c, 8), (const, 0x8, 8)) | (unique, 0x100005b8, 8) | (unique, 0x100005b0, 8), (const, 0x2c, 8), (const, 0x8, 8) | inferred |
| 261 | 0x336398 | (ram, 0x31b5b0, 8)((unique, 0x100005c8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100005c8, 8) | inferred |
| 262 | 0x336398 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x227, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x227, 4) | inferred |
| 263 | 0x336398 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x227, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x227, 4) | inferred |
| 264 | 0x336398 | (unique, 0x100005c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005c0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 265 | 0x336398 | (unique, 0x100005c8, 8) = ptradd((unique, 0x100005c0, 8), (const, 0x2d, 8), (const, 0x8, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x2d, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3363a0 | (ram, 0x31b5b0, 8)((unique, 0x100005d8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100005d8, 8) | inferred |
| 267 | 0x3363a0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x230, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x230, 4) | inferred |
| 268 | 0x3363a0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x230, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x230, 4) | inferred |
| 269 | 0x3363a0 | (unique, 0x100005d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005d0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 270 | 0x3363a0 | (unique, 0x100005d8, 8) = ptradd((unique, 0x100005d0, 8), (const, 0x2e, 8), (const, 0x8, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (const, 0x2e, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3363a8 | (ram, 0x31b5b0, 8)((unique, 0x100005e8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100005e8, 8) | inferred |
| 272 | 0x3363a8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x239, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x239, 4) | inferred |
| 273 | 0x3363a8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x239, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x239, 4) | inferred |
| 274 | 0x3363a8 | (unique, 0x100005e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005e0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 275 | 0x3363a8 | (unique, 0x100005e8, 8) = ptradd((unique, 0x100005e0, 8), (const, 0x2f, 8), (const, 0x8, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x2f, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3363b0 | (ram, 0x31b5b0, 8)((unique, 0x100005f8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100005f8, 8) | inferred |
| 277 | 0x3363b0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x242, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x242, 4) | inferred |
| 278 | 0x3363b0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x242, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x242, 4) | inferred |
| 279 | 0x3363b0 | (unique, 0x100005f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005f0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 280 | 0x3363b0 | (unique, 0x100005f8, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100005f0, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 281 | 0x3363b8 | (ram, 0x31b5b0, 8)((unique, 0x10000608, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000608, 8) | inferred |
| 282 | 0x3363b8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x24b, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x24b, 4) | inferred |
| 283 | 0x3363b8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x24b, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x24b, 4) | inferred |
| 284 | 0x3363b8 | (unique, 0x10000600, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000600, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 285 | 0x3363b8 | (unique, 0x10000608, 8) = ptradd((unique, 0x10000600, 8), (const, 0x31, 8), (const, 0x8, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x31, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3363c0 | (ram, 0x31b5b0, 8)((unique, 0x10000618, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000618, 8) | inferred |
| 287 | 0x3363c0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x254, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x254, 4) | inferred |
| 288 | 0x3363c0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x254, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x254, 4) | inferred |
| 289 | 0x3363c0 | (unique, 0x10000610, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000610, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 290 | 0x3363c0 | (unique, 0x10000618, 8) = ptradd((unique, 0x10000610, 8), (const, 0x32, 8), (const, 0x8, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000610, 8), (const, 0x32, 8), (const, 0x8, 8) | inferred |
| 291 | 0x3363c8 | (ram, 0x31b5b0, 8)((unique, 0x10000628, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000628, 8) | inferred |
| 292 | 0x3363c8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x25d, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x25d, 4) | inferred |
| 293 | 0x3363c8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x25d, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x25d, 4) | inferred |
| 294 | 0x3363c8 | (unique, 0x10000620, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000620, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 295 | 0x3363c8 | (unique, 0x10000628, 8) = ptradd((unique, 0x10000620, 8), (const, 0x33, 8), (const, 0x8, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000620, 8), (const, 0x33, 8), (const, 0x8, 8) | inferred |
| 296 | 0x3363d0 | (ram, 0x31b5b0, 8)((unique, 0x10000638, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000638, 8) | inferred |
| 297 | 0x3363d0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x266, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x266, 4) | inferred |
| 298 | 0x3363d0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x266, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x266, 4) | inferred |
| 299 | 0x3363d0 | (unique, 0x10000630, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000630, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 300 | 0x3363d0 | (unique, 0x10000638, 8) = ptradd((unique, 0x10000630, 8), (const, 0x34, 8), (const, 0x8, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000630, 8), (const, 0x34, 8), (const, 0x8, 8) | inferred |
| 301 | 0x3363d8 | (ram, 0x31b5b0, 8)((unique, 0x10000648, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000648, 8) | inferred |
| 302 | 0x3363d8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x26f, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x26f, 4) | inferred |
| 303 | 0x3363d8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x26f, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x26f, 4) | inferred |
| 304 | 0x3363d8 | (unique, 0x10000640, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000640, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 305 | 0x3363d8 | (unique, 0x10000648, 8) = ptradd((unique, 0x10000640, 8), (const, 0x35, 8), (const, 0x8, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000640, 8), (const, 0x35, 8), (const, 0x8, 8) | inferred |
| 306 | 0x3363e0 | (ram, 0x31b5b0, 8)((unique, 0x10000658, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000658, 8) | inferred |
| 307 | 0x3363e0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x278, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x278, 4) | inferred |
| 308 | 0x3363e0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x278, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x278, 4) | inferred |
| 309 | 0x3363e0 | (unique, 0x10000650, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000650, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 310 | 0x3363e0 | (unique, 0x10000658, 8) = ptradd((unique, 0x10000650, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 311 | 0x3363e8 | (ram, 0x31b5b0, 8)((unique, 0x10000668, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000668, 8) | inferred |
| 312 | 0x3363e8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x281, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x281, 4) | inferred |
| 313 | 0x3363e8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x281, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x281, 4) | inferred |
| 314 | 0x3363e8 | (unique, 0x10000660, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000660, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 315 | 0x3363e8 | (unique, 0x10000668, 8) = ptradd((unique, 0x10000660, 8), (const, 0x37, 8), (const, 0x8, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000660, 8), (const, 0x37, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3363f0 | (ram, 0x31b5b0, 8)((unique, 0x10000678, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000678, 8) | inferred |
| 317 | 0x3363f0 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x28a, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x28a, 4) | inferred |
| 318 | 0x3363f0 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x28a, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x28a, 4) | inferred |
| 319 | 0x3363f0 | (unique, 0x10000670, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000670, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 320 | 0x3363f0 | (unique, 0x10000678, 8) = ptradd((unique, 0x10000670, 8), (const, 0x38, 8), (const, 0x8, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000670, 8), (const, 0x38, 8), (const, 0x8, 8) | inferred |
| 321 | 0x3363f8 | (ram, 0x31b5b0, 8)((unique, 0x10000688, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000688, 8) | inferred |
| 322 | 0x3363f8 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x293, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x293, 4) | inferred |
| 323 | 0x3363f8 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x293, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x293, 4) | inferred |
| 324 | 0x3363f8 | (unique, 0x10000680, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000680, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 325 | 0x3363f8 | (unique, 0x10000688, 8) = ptradd((unique, 0x10000680, 8), (const, 0x39, 8), (const, 0x8, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x39, 8), (const, 0x8, 8) | inferred |
| 326 | 0x336400 | (ram, 0x31b5b0, 8)((unique, 0x10000698, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x10000698, 8) | inferred |
| 327 | 0x336400 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x29c, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x29c, 4) | inferred |
| 328 | 0x336400 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x29c, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x29c, 4) | inferred |
| 329 | 0x336400 | (unique, 0x10000690, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000690, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 330 | 0x336400 | (unique, 0x10000698, 8) = ptradd((unique, 0x10000690, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000690, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 331 | 0x336408 | (ram, 0x31b5b0, 8)((unique, 0x100006a8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100006a8, 8) | inferred |
| 332 | 0x336408 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x2a5, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x2a5, 4) | inferred |
| 333 | 0x336408 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x2a5, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x2a5, 4) | inferred |
| 334 | 0x336408 | (unique, 0x100006a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100006a0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 335 | 0x336408 | (unique, 0x100006a8, 8) = ptradd((unique, 0x100006a0, 8), (const, 0x3b, 8), (const, 0x8, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100006a0, 8), (const, 0x3b, 8), (const, 0x8, 8) | inferred |
| 336 | 0x336410 | (ram, 0x31b5b0, 8)((unique, 0x100006b8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100006b8, 8) | inferred |
| 337 | 0x336410 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x2ae, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x2ae, 4) | inferred |
| 338 | 0x336410 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x2ae, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x2ae, 4) | inferred |
| 339 | 0x336410 | (unique, 0x100006b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100006b0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 340 | 0x336410 | (unique, 0x100006b8, 8) = ptradd((unique, 0x100006b0, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 341 | 0x336418 | (ram, 0x31b5b0, 8)((unique, 0x100006c8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100006c8, 8) | inferred |
| 342 | 0x336418 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x2b7, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x2b7, 4) | inferred |
| 343 | 0x336418 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x2b7, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x2b7, 4) | inferred |
| 344 | 0x336418 | (unique, 0x100006c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100006c0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 345 | 0x336418 | (unique, 0x100006c8, 8) = ptradd((unique, 0x100006c0, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 346 | 0x336420 | (ram, 0x31b5b0, 8)((unique, 0x100006d8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100006d8, 8) | inferred |
| 347 | 0x336420 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x2c0, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x2c0, 4) | inferred |
| 348 | 0x336420 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x2c0, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x2c0, 4) | inferred |
| 349 | 0x336420 | (unique, 0x100006d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100006d0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 350 | 0x336420 | (unique, 0x100006d8, 8) = ptradd((unique, 0x100006d0, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 351 | 0x336428 | (ram, 0x31b5b0, 8)((unique, 0x100006e8, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100006e8, 8) | inferred |
| 352 | 0x336428 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x2c9, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x2c9, 4) | inferred |
| 353 | 0x336428 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x2c9, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x2c9, 4) | inferred |
| 354 | 0x336428 | (unique, 0x100006e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100006e0, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 355 | 0x336428 | (unique, 0x100006e8, 8) = ptradd((unique, 0x100006e0, 8), (const, 0x3f, 8), (const, 0x8, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0x3f, 8), (const, 0x8, 8) | inferred |
| 356 | 0x336444 | (ram, 0x326810, 8)((unique, 0x100002a0, 8), (const, 0x0, 8), (unique, 0x100002c0, 8)) |  | (ram, 0x326810, 8), (unique, 0x100002a0, 8), (const, 0x0, 8), (uniq... | inferred |
| 357 | 0x336444 | return  |  | (const, 0x0, 8) | inferred |
| 358 | 0x336444 | (ram, 0xd24614, 8) = indirect((ram, 0xd24614, 8), (const, 0x2e1, 4)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8), (const, 0x2e1, 4) | inferred |
| 359 | 0x336444 | (ram, 0xd24614, 8) = copy((ram, 0xd24614, 8)) | (ram, 0xd24614, 8) | (ram, 0xd24614, 8) | inferred |
| 360 | 0x336444 | (ram, 0xd2461c, 8) = indirect((ram, 0xd2461c, 8), (const, 0x2e1, 4)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8), (const, 0x2e1, 4) | inferred |
| 361 | 0x336444 | (ram, 0xd2461c, 8) = copy((ram, 0xd2461c, 8)) | (ram, 0xd2461c, 8) | (ram, 0xd2461c, 8) | inferred |
| 362 | 0x336444 | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0x335f38, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0x335f38, 8) | inferred |
| 363 | 0x336444 | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336154\n0x336444"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336154 | 0x336444 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336154\n0x336447"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336154 | 0x336447 | 189 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_Radar_cpp["_GLOBAL__sub_I_Radar.cpp"]
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CRGBA_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| __cxa_atexit_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_Radar_cpp -->|"call"| CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x336178` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x336194` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3361b0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x3361cc` | No | Yes | CRGBA |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3361dc` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3361f8` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33620c` | No | Yes | __cxa_atexit |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336230` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336238` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336240` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336248` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336250` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336258` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336260` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336268` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336270` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336278` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336280` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336288` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336290` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336298` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362a0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362a8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362b0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362b8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362c0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362c8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362d0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362d8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362e0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362e8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362f0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3362f8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336300` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336308` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336310` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336318` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336320` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336328` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336330` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336338` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336340` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336348` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336350` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336358` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336360` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336368` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336370` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336378` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336380` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336388` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336390` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336398` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363a0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363a8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363b0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363b8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363c0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363c8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363d0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363d8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363e0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363e8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363f0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3363f8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336400` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336408` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336410` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336418` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336420` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x336428` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x336444` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bd0` | — | — | DATA | No | Yes |
| `0x866a60` | — | — | INDIRECTION | No | Yes |
| `0x8d7e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_Radar.cpp | — | WRITE | Yes | Yes |
