# Function: `__cxx_global_array_dtor.10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335f38` |
| **Signature** | `void __cxx_global_array_dtor.10(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x335f38` .. `0x336153` |

## Function Metadata

**Comment:**

Radar.cpp:113
DWARF DIE: b26db6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.10(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335f38
 * Signature: void __cxx_global_array_dtor.10(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: void * | void
 */

/* Radar.cpp:113
   DWARF DIE: b26db6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.10(void * param_0) */

void __thiscall __cxx_global_array_dtor_10(void *this)

{
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x3f);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x3e);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x3d);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x3c);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x3b);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x3a);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x39);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x38);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x37);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x36);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x35);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x34);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x33);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x32);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x31);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x30);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x2f);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x2e);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x2d);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x2c);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x2b);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x2a);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x29);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x28);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x27);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x26);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x25);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x24);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x23);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x22);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x21);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x20);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x1f);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x1e);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x1d);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x1c);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x1b);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x1a);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x19);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x18);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x17);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x16);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x15);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x14);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x13);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x12);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x11);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0x10);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0xf);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0xe);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0xd);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0xc);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 0xb);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 10);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 9);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 8);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 7);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 6);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 5);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 4);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 3);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 2);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites + 1);
  CSprite2d::~CSprite2d(CRadar::RadarBlipSprites);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335f50` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000630, 8)` | Direct function call |
| 1 | `0x335f50` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335f50` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000628, 8), (const, 0x3f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x335f58` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000620, 8)` | Direct function call |
| 4 | `0x335f58` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x335f58` | **PTRADD** | `(unique, 0x10000620, 8)` | `(unique, 0x10000618, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x335f60` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000610, 8)` | Direct function call |
| 7 | `0x335f60` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x335f60` | **PTRADD** | `(unique, 0x10000610, 8)` | `(unique, 0x10000608, 8), (const, 0x3d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x335f68` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000600, 8)` | Direct function call |
| 10 | `0x335f68` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x335f68` | **PTRADD** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f8, 8), (const, 0x3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x335f70` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100005f0, 8)` | Direct function call |
| 13 | `0x335f70` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x335f70` | **PTRADD** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x3b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x335f78` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100005e0, 8)` | Direct function call |
| 16 | `0x335f78` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x335f78` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d8, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x335f80` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100005d0, 8)` | Direct function call |
| 19 | `0x335f80` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x335f80` | **PTRADD** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x39, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x335f88` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100005c0, 8)` | Direct function call |
| 22 | `0x335f88` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x335f88` | **PTRADD** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (const, 0x38, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x335f90` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100005b0, 8)` | Direct function call |
| 25 | `0x335f90` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x335f90` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x335f98` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100005a0, 8)` | Direct function call |
| 28 | `0x335f98` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x335f98` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x335fa0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000590, 8)` | Direct function call |
| 31 | `0x335fa0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x335fa0` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x335fa8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000580, 8)` | Direct function call |
| 34 | `0x335fa8` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x335fa8` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x34, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x335fb0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000570, 8)` | Direct function call |
| 37 | `0x335fb0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x335fb0` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x33, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x335fb8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000560, 8)` | Direct function call |
| 40 | `0x335fb8` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x335fb8` | **PTRADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x335fc0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000550, 8)` | Direct function call |
| 43 | `0x335fc0` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x335fc0` | **PTRADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x335fc8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000540, 8)` | Direct function call |
| 46 | `0x335fc8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x335fc8` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x335fd0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000530, 8)` | Direct function call |
| 49 | `0x335fd0` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x335fd0` | **PTRADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x335fd8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000520, 8)` | Direct function call |
| 52 | `0x335fd8` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x335fd8` | **PTRADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x2e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x335fe0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000510, 8)` | Direct function call |
| 55 | `0x335fe0` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x335fe0` | **PTRADD** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x335fe8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000500, 8)` | Direct function call |
| 58 | `0x335fe8` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x335fe8` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x335ff0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100004f0, 8)` | Direct function call |
| 61 | `0x335ff0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x335ff0` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x2b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x335ff8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100004e0, 8)` | Direct function call |
| 64 | `0x335ff8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x335ff8` | **PTRADD** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x336000` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100004d0, 8)` | Direct function call |
| 67 | `0x336000` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x336000` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x29, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x336008` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100004c0, 8)` | Direct function call |
| 70 | `0x336008` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x336008` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x336010` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100004b0, 8)` | Direct function call |
| 73 | `0x336010` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x336010` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x336018` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100004a0, 8)` | Direct function call |
| 76 | `0x336018` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x336018` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x336020` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000490, 8)` | Direct function call |
| 79 | `0x336020` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x336020` | **PTRADD** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x25, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x336028` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000480, 8)` | Direct function call |
| 82 | `0x336028` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x336028` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x24, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x336030` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000470, 8)` | Direct function call |
| 85 | `0x336030` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x336030` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x23, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x336038` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000460, 8)` | Direct function call |
| 88 | `0x336038` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x336038` | **PTRADD** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x336040` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000450, 8)` | Direct function call |
| 91 | `0x336040` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x336040` | **PTRADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x21, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x336048` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000440, 8)` | Direct function call |
| 94 | `0x336048` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x336048` | **PTRADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x336050` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000430, 8)` | Direct function call |
| 97 | `0x336050` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x336050` | **PTRADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x336058` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000420, 8)` | Direct function call |
| 100 | `0x336058` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x336058` | **PTRADD** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x336060` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000410, 8)` | Direct function call |
| 103 | `0x336060` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x336060` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x336068` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000400, 8)` | Direct function call |
| 106 | `0x336068` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x336068` | **PTRADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x336070` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100003f0, 8)` | Direct function call |
| 109 | `0x336070` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x336070` | **PTRADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x336078` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100003e0, 8)` | Direct function call |
| 112 | `0x336078` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x336078` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x336080` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100003d0, 8)` | Direct function call |
| 115 | `0x336080` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x336080` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x336088` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100003c0, 8)` | Direct function call |
| 118 | `0x336088` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x336088` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x336090` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100003b0, 8)` | Direct function call |
| 121 | `0x336090` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x336090` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x336098` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100003a0, 8)` | Direct function call |
| 124 | `0x336098` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x336098` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3360a0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000390, 8)` | Direct function call |
| 127 | `0x3360a0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3360a0` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3360a8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000380, 8)` | Direct function call |
| 130 | `0x3360a8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3360a8` | **PTRADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3360b0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000370, 8)` | Direct function call |
| 133 | `0x3360b0` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3360b0` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x3360b8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000360, 8)` | Direct function call |
| 136 | `0x3360b8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3360b8` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3360c0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000350, 8)` | Direct function call |
| 139 | `0x3360c0` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3360c0` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3360c8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000340, 8)` | Direct function call |
| 142 | `0x3360c8` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3360c8` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3360d0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000330, 8)` | Direct function call |
| 145 | `0x3360d0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3360d0` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3360d8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000320, 8)` | Direct function call |
| 148 | `0x3360d8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3360d8` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3360e0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000310, 8)` | Direct function call |
| 151 | `0x3360e0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3360e0` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3360e8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000300, 8)` | Direct function call |
| 154 | `0x3360e8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3360e8` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3360f0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100002f0, 8)` | Direct function call |
| 157 | `0x3360f0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3360f0` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3360f8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100002e0, 8)` | Direct function call |
| 160 | `0x3360f8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3360f8` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x336100` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100002d0, 8)` | Direct function call |
| 163 | `0x336100` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x336100` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x336108` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100002c0, 8)` | Direct function call |
| 166 | `0x336108` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x336108` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x336110` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100002b0, 8)` | Direct function call |
| 169 | `0x336110` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x336110` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x336118` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100002a0, 8)` | Direct function call |
| 172 | `0x336118` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x336118` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x336120` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000290, 8)` | Direct function call |
| 175 | `0x336120` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x336120` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x336128` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000280, 8)` | Direct function call |
| 178 | `0x336128` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x336128` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x336130` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000270, 8)` | Direct function call |
| 181 | `0x336130` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x336130` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x336138` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000260, 8)` | Direct function call |
| 184 | `0x336138` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x336138` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x336140` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000250, 8)` | Direct function call |
| 187 | `0x336140` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x336140` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x336150` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000240, 8)` | Direct function call |
| 190 | `0x336150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 191 | `0x336150` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335f38 | — |
| stmt_0 | StmtNode | call | 0x335f50 | 0 |
| expr_1 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000630, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335f50 | 1 |
| expr_3 | ExprNode | (unique, 0x10000628, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x335f50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000628, 8), (const, 0x3f, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | call | 0x335f58 | 3 |
| expr_7 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000620, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335f58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000618, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x335f58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000618, 8), (const, 0x3e, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | call | 0x335f60 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000610, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335f60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000608, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x335f60 | 8 |
| expr_17 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000608, 8), (const, 0x3d, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | call | 0x335f68 | 9 |
| expr_19 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000600, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x335f68 | 10 |
| expr_21 | ExprNode | (unique, 0x100005f8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x335f68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000600, 8) (unique, 0x100005f8, 8), (const, 0x3c, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | call | 0x335f70 | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100005f0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x335f70 | 13 |
| expr_27 | ExprNode | (unique, 0x100005e8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x335f70 | 14 |
| expr_29 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100005e8, 8), (const, 0x3b, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | call | 0x335f78 | 15 |
| expr_31 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100005e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x335f78 | 16 |
| expr_33 | ExprNode | (unique, 0x100005d8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x335f78 | 17 |
| expr_35 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100005d8, 8), (const, 0x3a, 8), (const, 0x... | — | — |
| stmt_36 | StmtNode | call | 0x335f80 | 18 |
| expr_37 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100005d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x335f80 | 19 |
| expr_39 | ExprNode | (unique, 0x100005c8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x335f80 | 20 |
| expr_41 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x39, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | call | 0x335f88 | 21 |
| expr_43 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100005c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x335f88 | 22 |
| expr_45 | ExprNode | (unique, 0x100005b8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x335f88 | 23 |
| expr_47 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100005b8, 8), (const, 0x38, 8), (const, 0x... | — | — |
| stmt_48 | StmtNode | call | 0x335f90 | 24 |
| expr_49 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100005b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x335f90 | 25 |
| expr_51 | ExprNode | (unique, 0x100005a8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x335f90 | 26 |
| expr_53 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (const, 0x37, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | call | 0x335f98 | 27 |
| expr_55 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100005a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x335f98 | 28 |
| expr_57 | ExprNode | (unique, 0x10000598, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x335f98 | 29 |
| expr_59 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x36, 8), (const, 0x... | — | — |
| stmt_60 | StmtNode | call | 0x335fa0 | 30 |
| expr_61 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000590, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x335fa0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000588, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x335fa0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000588, 8), (const, 0x35, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | call | 0x335fa8 | 33 |
| expr_67 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000580, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x335fa8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000578, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x335fa8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x34, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | call | 0x335fb0 | 36 |
| expr_73 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000570, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x335fb0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000568, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x335fb0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x33, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | call | 0x335fb8 | 39 |
| expr_79 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000560, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x335fb8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000558, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x335fb8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x32, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | call | 0x335fc0 | 42 |
| expr_85 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000550, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x335fc0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000548, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x335fc0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_90 | StmtNode | call | 0x335fc8 | 45 |
| expr_91 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000540, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x335fc8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000538, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x335fc8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | call | 0x335fd0 | 48 |
| expr_97 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000530, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x335fd0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000528, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x335fd0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x2f, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | call | 0x335fd8 | 51 |
| expr_103 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000520, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x335fd8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000518, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x335fd8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | call | 0x335fe0 | 54 |
| expr_109 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000510, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x335fe0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000508, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x335fe0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x2d, 8), (const, 0x... | — | — |
| stmt_114 | StmtNode | call | 0x335fe8 | 57 |
| expr_115 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x335fe8 | 58 |
| expr_117 | ExprNode | (unique, 0x100004f8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x335fe8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x2c, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | call | 0x335ff0 | 60 |
| expr_121 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100004f0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x335ff0 | 61 |
| expr_123 | ExprNode | (unique, 0x100004e8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x335ff0 | 62 |
| expr_125 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x2b, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | call | 0x335ff8 | 63 |
| expr_127 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100004e0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x335ff8 | 64 |
| expr_129 | ExprNode | (unique, 0x100004d8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x335ff8 | 65 |
| expr_131 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x2a, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | call | 0x336000 | 66 |
| expr_133 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100004d0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x336000 | 67 |
| expr_135 | ExprNode | (unique, 0x100004c8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x336000 | 68 |
| expr_137 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x29, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | call | 0x336008 | 69 |
| expr_139 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100004c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x336008 | 70 |
| expr_141 | ExprNode | (unique, 0x100004b8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x336008 | 71 |
| expr_143 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x28, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | call | 0x336010 | 72 |
| expr_145 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100004b0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x336010 | 73 |
| expr_147 | ExprNode | (unique, 0x100004a8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x336010 | 74 |
| expr_149 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x27, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | call | 0x336018 | 75 |
| expr_151 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100004a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x336018 | 76 |
| expr_153 | ExprNode | (unique, 0x10000498, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x336018 | 77 |
| expr_155 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x26, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | call | 0x336020 | 78 |
| expr_157 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000490, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x336020 | 79 |
| expr_159 | ExprNode | (unique, 0x10000488, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x336020 | 80 |
| expr_161 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | call | 0x336028 | 81 |
| expr_163 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000480, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x336028 | 82 |
| expr_165 | ExprNode | (unique, 0x10000478, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x336028 | 83 |
| expr_167 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x24, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | call | 0x336030 | 84 |
| expr_169 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000470, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x336030 | 85 |
| expr_171 | ExprNode | (unique, 0x10000468, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x336030 | 86 |
| expr_173 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x23, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | call | 0x336038 | 87 |
| expr_175 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x336038 | 88 |
| expr_177 | ExprNode | (unique, 0x10000458, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x336038 | 89 |
| expr_179 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (const, 0x22, 8), (const, 0x... | — | — |
| stmt_180 | StmtNode | call | 0x336040 | 90 |
| expr_181 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000450, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x336040 | 91 |
| expr_183 | ExprNode | (unique, 0x10000448, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x336040 | 92 |
| expr_185 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | call | 0x336048 | 93 |
| expr_187 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000440, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x336048 | 94 |
| expr_189 | ExprNode | (unique, 0x10000438, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x336048 | 95 |
| expr_191 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_192 | StmtNode | call | 0x336050 | 96 |
| expr_193 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000430, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x336050 | 97 |
| expr_195 | ExprNode | (unique, 0x10000428, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x336050 | 98 |
| expr_197 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_198 | StmtNode | call | 0x336058 | 99 |
| expr_199 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000420, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x336058 | 100 |
| expr_201 | ExprNode | (unique, 0x10000418, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x336058 | 101 |
| expr_203 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000418, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | call | 0x336060 | 102 |
| expr_205 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000410, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x336060 | 103 |
| expr_207 | ExprNode | (unique, 0x10000408, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x336060 | 104 |
| expr_209 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | call | 0x336068 | 105 |
| expr_211 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000400, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x336068 | 106 |
| expr_213 | ExprNode | (unique, 0x100003f8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x336068 | 107 |
| expr_215 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | call | 0x336070 | 108 |
| expr_217 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100003f0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x336070 | 109 |
| expr_219 | ExprNode | (unique, 0x100003e8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x336070 | 110 |
| expr_221 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | call | 0x336078 | 111 |
| expr_223 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100003e0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x336078 | 112 |
| expr_225 | ExprNode | (unique, 0x100003d8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x336078 | 113 |
| expr_227 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | call | 0x336080 | 114 |
| expr_229 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100003d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x336080 | 115 |
| expr_231 | ExprNode | (unique, 0x100003c8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x336080 | 116 |
| expr_233 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | call | 0x336088 | 117 |
| expr_235 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100003c0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x336088 | 118 |
| expr_237 | ExprNode | (unique, 0x100003b8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x336088 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | call | 0x336090 | 120 |
| expr_241 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100003b0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x336090 | 121 |
| expr_243 | ExprNode | (unique, 0x100003a8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x336090 | 122 |
| expr_245 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | call | 0x336098 | 123 |
| expr_247 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100003a0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x336098 | 124 |
| expr_249 | ExprNode | (unique, 0x10000398, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x336098 | 125 |
| expr_251 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | call | 0x3360a0 | 126 |
| expr_253 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000390, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3360a0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000388, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3360a0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_258 | StmtNode | call | 0x3360a8 | 129 |
| expr_259 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000380, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3360a8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000378, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3360a8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | call | 0x3360b0 | 132 |
| expr_265 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000370, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3360b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000368, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3360b0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | call | 0x3360b8 | 135 |
| expr_271 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000360, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3360b8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000358, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3360b8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | call | 0x3360c0 | 138 |
| expr_277 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000350, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3360c0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000348, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3360c0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_282 | StmtNode | call | 0x3360c8 | 141 |
| expr_283 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000340, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3360c8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000338, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3360c8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | call | 0x3360d0 | 144 |
| expr_289 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000330, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3360d0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000328, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3360d0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_294 | StmtNode | call | 0x3360d8 | 147 |
| expr_295 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000320, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3360d8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000318, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3360d8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0xe, 8), (const, 0x8... | — | — |
| stmt_300 | StmtNode | call | 0x3360e0 | 150 |
| expr_301 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000310, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3360e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000308, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3360e0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | call | 0x3360e8 | 153 |
| expr_307 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3360e8 | 154 |
| expr_309 | ExprNode | (unique, 0x100002f8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3360e8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0xc, 8), (const, 0x8... | — | — |
| stmt_312 | StmtNode | call | 0x3360f0 | 156 |
| expr_313 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3360f0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002e8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3360f0 | 158 |
| expr_317 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_318 | StmtNode | call | 0x3360f8 | 159 |
| expr_319 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100002e0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3360f8 | 160 |
| expr_321 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3360f8 | 161 |
| expr_323 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0xa, 8), (const, 0x8... | — | — |
| stmt_324 | StmtNode | call | 0x336100 | 162 |
| expr_325 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100002d0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x336100 | 163 |
| expr_327 | ExprNode | (unique, 0x100002c8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x336100 | 164 |
| expr_329 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_330 | StmtNode | call | 0x336108 | 165 |
| expr_331 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x336108 | 166 |
| expr_333 | ExprNode | (unique, 0x100002b8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x336108 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_336 | StmtNode | call | 0x336110 | 168 |
| expr_337 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x336110 | 169 |
| expr_339 | ExprNode | (unique, 0x100002a8, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x336110 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_342 | StmtNode | call | 0x336118 | 171 |
| expr_343 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x336118 | 172 |
| expr_345 | ExprNode | (unique, 0x10000298, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x336118 | 173 |
| expr_347 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_348 | StmtNode | call | 0x336120 | 174 |
| expr_349 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000290, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x336120 | 175 |
| expr_351 | ExprNode | (unique, 0x10000288, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x336120 | 176 |
| expr_353 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_354 | StmtNode | call | 0x336128 | 177 |
| expr_355 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000280, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x336128 | 178 |
| expr_357 | ExprNode | (unique, 0x10000278, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x336128 | 179 |
| expr_359 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_360 | StmtNode | call | 0x336130 | 180 |
| expr_361 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000270, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x336130 | 181 |
| expr_363 | ExprNode | (unique, 0x10000268, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x336130 | 182 |
| expr_365 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_366 | StmtNode | call | 0x336138 | 183 |
| expr_367 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000260, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x336138 | 184 |
| expr_369 | ExprNode | (unique, 0x10000258, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x336138 | 185 |
| expr_371 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_372 | StmtNode | call | 0x336140 | 186 |
| expr_373 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000250, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x336140 | 187 |
| expr_375 | ExprNode | (unique, 0x10000248, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x336140 | 188 |
| expr_377 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_378 | StmtNode | call | 0x336150 | 189 |
| expr_379 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000240, 8) | — | — |
| stmt_380 | StmtNode | return | 0x336150 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x336150 | 191 |
| expr_383 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335f50 | (ram, 0x329fc0, 8)((unique, 0x10000630, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000630, 8) | inferred |
| 1 | 0x335f50 | (unique, 0x10000628, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000628, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 2 | 0x335f50 | (unique, 0x10000630, 8) = ptradd((unique, 0x10000628, 8), (const, 0x3f, 8), (const, 0x8, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000628, 8), (const, 0x3f, 8), (const, 0x8, 8) | inferred |
| 3 | 0x335f58 | (ram, 0x329fc0, 8)((unique, 0x10000620, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000620, 8) | inferred |
| 4 | 0x335f58 | (unique, 0x10000618, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000618, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 5 | 0x335f58 | (unique, 0x10000620, 8) = ptradd((unique, 0x10000618, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000618, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 6 | 0x335f60 | (ram, 0x329fc0, 8)((unique, 0x10000610, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000610, 8) | inferred |
| 7 | 0x335f60 | (unique, 0x10000608, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000608, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 8 | 0x335f60 | (unique, 0x10000610, 8) = ptradd((unique, 0x10000608, 8), (const, 0x3d, 8), (const, 0x8, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000608, 8), (const, 0x3d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x335f68 | (ram, 0x329fc0, 8)((unique, 0x10000600, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000600, 8) | inferred |
| 10 | 0x335f68 | (unique, 0x100005f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005f8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 11 | 0x335f68 | (unique, 0x10000600, 8) = ptradd((unique, 0x100005f8, 8), (const, 0x3c, 8), (const, 0x8, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f8, 8), (const, 0x3c, 8), (const, 0x8, 8) | inferred |
| 12 | 0x335f70 | (ram, 0x329fc0, 8)((unique, 0x100005f0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100005f0, 8) | inferred |
| 13 | 0x335f70 | (unique, 0x100005e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005e8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 14 | 0x335f70 | (unique, 0x100005f0, 8) = ptradd((unique, 0x100005e8, 8), (const, 0x3b, 8), (const, 0x8, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x3b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x335f78 | (ram, 0x329fc0, 8)((unique, 0x100005e0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100005e0, 8) | inferred |
| 16 | 0x335f78 | (unique, 0x100005d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005d8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 17 | 0x335f78 | (unique, 0x100005e0, 8) = ptradd((unique, 0x100005d8, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100005d8, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 18 | 0x335f80 | (ram, 0x329fc0, 8)((unique, 0x100005d0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100005d0, 8) | inferred |
| 19 | 0x335f80 | (unique, 0x100005c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005c8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 20 | 0x335f80 | (unique, 0x100005d0, 8) = ptradd((unique, 0x100005c8, 8), (const, 0x39, 8), (const, 0x8, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x39, 8), (const, 0x8, 8) | inferred |
| 21 | 0x335f88 | (ram, 0x329fc0, 8)((unique, 0x100005c0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100005c0, 8) | inferred |
| 22 | 0x335f88 | (unique, 0x100005b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005b8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 23 | 0x335f88 | (unique, 0x100005c0, 8) = ptradd((unique, 0x100005b8, 8), (const, 0x38, 8), (const, 0x8, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (const, 0x38, 8), (const, 0x8, 8) | inferred |
| 24 | 0x335f90 | (ram, 0x329fc0, 8)((unique, 0x100005b0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100005b0, 8) | inferred |
| 25 | 0x335f90 | (unique, 0x100005a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100005a8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 26 | 0x335f90 | (unique, 0x100005b0, 8) = ptradd((unique, 0x100005a8, 8), (const, 0x37, 8), (const, 0x8, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x37, 8), (const, 0x8, 8) | inferred |
| 27 | 0x335f98 | (ram, 0x329fc0, 8)((unique, 0x100005a0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100005a0, 8) | inferred |
| 28 | 0x335f98 | (unique, 0x10000598, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000598, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 29 | 0x335f98 | (unique, 0x100005a0, 8) = ptradd((unique, 0x10000598, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 30 | 0x335fa0 | (ram, 0x329fc0, 8)((unique, 0x10000590, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000590, 8) | inferred |
| 31 | 0x335fa0 | (unique, 0x10000588, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000588, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 32 | 0x335fa0 | (unique, 0x10000590, 8) = ptradd((unique, 0x10000588, 8), (const, 0x35, 8), (const, 0x8, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0x35, 8), (const, 0x8, 8) | inferred |
| 33 | 0x335fa8 | (ram, 0x329fc0, 8)((unique, 0x10000580, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000580, 8) | inferred |
| 34 | 0x335fa8 | (unique, 0x10000578, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000578, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 35 | 0x335fa8 | (unique, 0x10000580, 8) = ptradd((unique, 0x10000578, 8), (const, 0x34, 8), (const, 0x8, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x34, 8), (const, 0x8, 8) | inferred |
| 36 | 0x335fb0 | (ram, 0x329fc0, 8)((unique, 0x10000570, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000570, 8) | inferred |
| 37 | 0x335fb0 | (unique, 0x10000568, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000568, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 38 | 0x335fb0 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000568, 8), (const, 0x33, 8), (const, 0x8, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x33, 8), (const, 0x8, 8) | inferred |
| 39 | 0x335fb8 | (ram, 0x329fc0, 8)((unique, 0x10000560, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000560, 8) | inferred |
| 40 | 0x335fb8 | (unique, 0x10000558, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000558, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 41 | 0x335fb8 | (unique, 0x10000560, 8) = ptradd((unique, 0x10000558, 8), (const, 0x32, 8), (const, 0x8, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x32, 8), (const, 0x8, 8) | inferred |
| 42 | 0x335fc0 | (ram, 0x329fc0, 8)((unique, 0x10000550, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000550, 8) | inferred |
| 43 | 0x335fc0 | (unique, 0x10000548, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000548, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 44 | 0x335fc0 | (unique, 0x10000550, 8) = ptradd((unique, 0x10000548, 8), (const, 0x31, 8), (const, 0x8, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x31, 8), (const, 0x8, 8) | inferred |
| 45 | 0x335fc8 | (ram, 0x329fc0, 8)((unique, 0x10000540, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000540, 8) | inferred |
| 46 | 0x335fc8 | (unique, 0x10000538, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000538, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 47 | 0x335fc8 | (unique, 0x10000540, 8) = ptradd((unique, 0x10000538, 8), (const, 0x30, 8), (const, 0x8, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x30, 8), (const, 0x8, 8) | inferred |
| 48 | 0x335fd0 | (ram, 0x329fc0, 8)((unique, 0x10000530, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000530, 8) | inferred |
| 49 | 0x335fd0 | (unique, 0x10000528, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000528, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 50 | 0x335fd0 | (unique, 0x10000530, 8) = ptradd((unique, 0x10000528, 8), (const, 0x2f, 8), (const, 0x8, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x2f, 8), (const, 0x8, 8) | inferred |
| 51 | 0x335fd8 | (ram, 0x329fc0, 8)((unique, 0x10000520, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000520, 8) | inferred |
| 52 | 0x335fd8 | (unique, 0x10000518, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000518, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 53 | 0x335fd8 | (unique, 0x10000520, 8) = ptradd((unique, 0x10000518, 8), (const, 0x2e, 8), (const, 0x8, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x2e, 8), (const, 0x8, 8) | inferred |
| 54 | 0x335fe0 | (ram, 0x329fc0, 8)((unique, 0x10000510, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000510, 8) | inferred |
| 55 | 0x335fe0 | (unique, 0x10000508, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000508, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 56 | 0x335fe0 | (unique, 0x10000510, 8) = ptradd((unique, 0x10000508, 8), (const, 0x2d, 8), (const, 0x8, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x2d, 8), (const, 0x8, 8) | inferred |
| 57 | 0x335fe8 | (ram, 0x329fc0, 8)((unique, 0x10000500, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000500, 8) | inferred |
| 58 | 0x335fe8 | (unique, 0x100004f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004f8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 59 | 0x335fe8 | (unique, 0x10000500, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x2c, 8), (const, 0x8, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x2c, 8), (const, 0x8, 8) | inferred |
| 60 | 0x335ff0 | (ram, 0x329fc0, 8)((unique, 0x100004f0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100004f0, 8) | inferred |
| 61 | 0x335ff0 | (unique, 0x100004e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004e8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 62 | 0x335ff0 | (unique, 0x100004f0, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x2b, 8), (const, 0x8, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x2b, 8), (const, 0x8, 8) | inferred |
| 63 | 0x335ff8 | (ram, 0x329fc0, 8)((unique, 0x100004e0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100004e0, 8) | inferred |
| 64 | 0x335ff8 | (unique, 0x100004d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004d8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 65 | 0x335ff8 | (unique, 0x100004e0, 8) = ptradd((unique, 0x100004d8, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 66 | 0x336000 | (ram, 0x329fc0, 8)((unique, 0x100004d0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100004d0, 8) | inferred |
| 67 | 0x336000 | (unique, 0x100004c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004c8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 68 | 0x336000 | (unique, 0x100004d0, 8) = ptradd((unique, 0x100004c8, 8), (const, 0x29, 8), (const, 0x8, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x29, 8), (const, 0x8, 8) | inferred |
| 69 | 0x336008 | (ram, 0x329fc0, 8)((unique, 0x100004c0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100004c0, 8) | inferred |
| 70 | 0x336008 | (unique, 0x100004b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004b8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 71 | 0x336008 | (unique, 0x100004c0, 8) = ptradd((unique, 0x100004b8, 8), (const, 0x28, 8), (const, 0x8, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x28, 8), (const, 0x8, 8) | inferred |
| 72 | 0x336010 | (ram, 0x329fc0, 8)((unique, 0x100004b0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100004b0, 8) | inferred |
| 73 | 0x336010 | (unique, 0x100004a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100004a8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 74 | 0x336010 | (unique, 0x100004b0, 8) = ptradd((unique, 0x100004a8, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 75 | 0x336018 | (ram, 0x329fc0, 8)((unique, 0x100004a0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100004a0, 8) | inferred |
| 76 | 0x336018 | (unique, 0x10000498, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000498, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 77 | 0x336018 | (unique, 0x100004a0, 8) = ptradd((unique, 0x10000498, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 78 | 0x336020 | (ram, 0x329fc0, 8)((unique, 0x10000490, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000490, 8) | inferred |
| 79 | 0x336020 | (unique, 0x10000488, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000488, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 80 | 0x336020 | (unique, 0x10000490, 8) = ptradd((unique, 0x10000488, 8), (const, 0x25, 8), (const, 0x8, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x25, 8), (const, 0x8, 8) | inferred |
| 81 | 0x336028 | (ram, 0x329fc0, 8)((unique, 0x10000480, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000480, 8) | inferred |
| 82 | 0x336028 | (unique, 0x10000478, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000478, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 83 | 0x336028 | (unique, 0x10000480, 8) = ptradd((unique, 0x10000478, 8), (const, 0x24, 8), (const, 0x8, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x24, 8), (const, 0x8, 8) | inferred |
| 84 | 0x336030 | (ram, 0x329fc0, 8)((unique, 0x10000470, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000470, 8) | inferred |
| 85 | 0x336030 | (unique, 0x10000468, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000468, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 86 | 0x336030 | (unique, 0x10000470, 8) = ptradd((unique, 0x10000468, 8), (const, 0x23, 8), (const, 0x8, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x23, 8), (const, 0x8, 8) | inferred |
| 87 | 0x336038 | (ram, 0x329fc0, 8)((unique, 0x10000460, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000460, 8) | inferred |
| 88 | 0x336038 | (unique, 0x10000458, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000458, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 89 | 0x336038 | (unique, 0x10000460, 8) = ptradd((unique, 0x10000458, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 90 | 0x336040 | (ram, 0x329fc0, 8)((unique, 0x10000450, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000450, 8) | inferred |
| 91 | 0x336040 | (unique, 0x10000448, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000448, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 92 | 0x336040 | (unique, 0x10000450, 8) = ptradd((unique, 0x10000448, 8), (const, 0x21, 8), (const, 0x8, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x21, 8), (const, 0x8, 8) | inferred |
| 93 | 0x336048 | (ram, 0x329fc0, 8)((unique, 0x10000440, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000440, 8) | inferred |
| 94 | 0x336048 | (unique, 0x10000438, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000438, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 95 | 0x336048 | (unique, 0x10000440, 8) = ptradd((unique, 0x10000438, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 96 | 0x336050 | (ram, 0x329fc0, 8)((unique, 0x10000430, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000430, 8) | inferred |
| 97 | 0x336050 | (unique, 0x10000428, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000428, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 98 | 0x336050 | (unique, 0x10000430, 8) = ptradd((unique, 0x10000428, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 99 | 0x336058 | (ram, 0x329fc0, 8)((unique, 0x10000420, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000420, 8) | inferred |
| 100 | 0x336058 | (unique, 0x10000418, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000418, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 101 | 0x336058 | (unique, 0x10000420, 8) = ptradd((unique, 0x10000418, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 102 | 0x336060 | (ram, 0x329fc0, 8)((unique, 0x10000410, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000410, 8) | inferred |
| 103 | 0x336060 | (unique, 0x10000408, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000408, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 104 | 0x336060 | (unique, 0x10000410, 8) = ptradd((unique, 0x10000408, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 105 | 0x336068 | (ram, 0x329fc0, 8)((unique, 0x10000400, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000400, 8) | inferred |
| 106 | 0x336068 | (unique, 0x100003f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003f8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 107 | 0x336068 | (unique, 0x10000400, 8) = ptradd((unique, 0x100003f8, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 108 | 0x336070 | (ram, 0x329fc0, 8)((unique, 0x100003f0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100003f0, 8) | inferred |
| 109 | 0x336070 | (unique, 0x100003e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003e8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 110 | 0x336070 | (unique, 0x100003f0, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 111 | 0x336078 | (ram, 0x329fc0, 8)((unique, 0x100003e0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100003e0, 8) | inferred |
| 112 | 0x336078 | (unique, 0x100003d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003d8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 113 | 0x336078 | (unique, 0x100003e0, 8) = ptradd((unique, 0x100003d8, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 114 | 0x336080 | (ram, 0x329fc0, 8)((unique, 0x100003d0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100003d0, 8) | inferred |
| 115 | 0x336080 | (unique, 0x100003c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003c8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 116 | 0x336080 | (unique, 0x100003d0, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 117 | 0x336088 | (ram, 0x329fc0, 8)((unique, 0x100003c0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100003c0, 8) | inferred |
| 118 | 0x336088 | (unique, 0x100003b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003b8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 119 | 0x336088 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 120 | 0x336090 | (ram, 0x329fc0, 8)((unique, 0x100003b0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100003b0, 8) | inferred |
| 121 | 0x336090 | (unique, 0x100003a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100003a8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 122 | 0x336090 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 123 | 0x336098 | (ram, 0x329fc0, 8)((unique, 0x100003a0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100003a0, 8) | inferred |
| 124 | 0x336098 | (unique, 0x10000398, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000398, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 125 | 0x336098 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000398, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3360a0 | (ram, 0x329fc0, 8)((unique, 0x10000390, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000390, 8) | inferred |
| 127 | 0x3360a0 | (unique, 0x10000388, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000388, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 128 | 0x3360a0 | (unique, 0x10000390, 8) = ptradd((unique, 0x10000388, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3360a8 | (ram, 0x329fc0, 8)((unique, 0x10000380, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000380, 8) | inferred |
| 130 | 0x3360a8 | (unique, 0x10000378, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000378, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 131 | 0x3360a8 | (unique, 0x10000380, 8) = ptradd((unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3360b0 | (ram, 0x329fc0, 8)((unique, 0x10000370, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000370, 8) | inferred |
| 133 | 0x3360b0 | (unique, 0x10000368, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000368, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 134 | 0x3360b0 | (unique, 0x10000370, 8) = ptradd((unique, 0x10000368, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3360b8 | (ram, 0x329fc0, 8)((unique, 0x10000360, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000360, 8) | inferred |
| 136 | 0x3360b8 | (unique, 0x10000358, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000358, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 137 | 0x3360b8 | (unique, 0x10000360, 8) = ptradd((unique, 0x10000358, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3360c0 | (ram, 0x329fc0, 8)((unique, 0x10000350, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000350, 8) | inferred |
| 139 | 0x3360c0 | (unique, 0x10000348, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000348, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 140 | 0x3360c0 | (unique, 0x10000350, 8) = ptradd((unique, 0x10000348, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 141 | 0x3360c8 | (ram, 0x329fc0, 8)((unique, 0x10000340, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000340, 8) | inferred |
| 142 | 0x3360c8 | (unique, 0x10000338, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000338, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 143 | 0x3360c8 | (unique, 0x10000340, 8) = ptradd((unique, 0x10000338, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3360d0 | (ram, 0x329fc0, 8)((unique, 0x10000330, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000330, 8) | inferred |
| 145 | 0x3360d0 | (unique, 0x10000328, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000328, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 146 | 0x3360d0 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3360d8 | (ram, 0x329fc0, 8)((unique, 0x10000320, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000320, 8) | inferred |
| 148 | 0x3360d8 | (unique, 0x10000318, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000318, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 149 | 0x3360d8 | (unique, 0x10000320, 8) = ptradd((unique, 0x10000318, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3360e0 | (ram, 0x329fc0, 8)((unique, 0x10000310, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000310, 8) | inferred |
| 151 | 0x3360e0 | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 152 | 0x3360e0 | (unique, 0x10000310, 8) = ptradd((unique, 0x10000308, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3360e8 | (ram, 0x329fc0, 8)((unique, 0x10000300, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000300, 8) | inferred |
| 154 | 0x3360e8 | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 155 | 0x3360e8 | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3360f0 | (ram, 0x329fc0, 8)((unique, 0x100002f0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100002f0, 8) | inferred |
| 157 | 0x3360f0 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 158 | 0x3360f0 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100002e8, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 159 | 0x3360f8 | (ram, 0x329fc0, 8)((unique, 0x100002e0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100002e0, 8) | inferred |
| 160 | 0x3360f8 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 161 | 0x3360f8 | (unique, 0x100002e0, 8) = ptradd((unique, 0x100002d8, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 162 | 0x336100 | (ram, 0x329fc0, 8)((unique, 0x100002d0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100002d0, 8) | inferred |
| 163 | 0x336100 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 164 | 0x336100 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 165 | 0x336108 | (ram, 0x329fc0, 8)((unique, 0x100002c0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100002c0, 8) | inferred |
| 166 | 0x336108 | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 167 | 0x336108 | (unique, 0x100002c0, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 168 | 0x336110 | (ram, 0x329fc0, 8)((unique, 0x100002b0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100002b0, 8) | inferred |
| 169 | 0x336110 | (unique, 0x100002a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x100002a8, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 170 | 0x336110 | (unique, 0x100002b0, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 171 | 0x336118 | (ram, 0x329fc0, 8)((unique, 0x100002a0, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100002a0, 8) | inferred |
| 172 | 0x336118 | (unique, 0x10000298, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000298, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 173 | 0x336118 | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 174 | 0x336120 | (ram, 0x329fc0, 8)((unique, 0x10000290, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000290, 8) | inferred |
| 175 | 0x336120 | (unique, 0x10000288, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000288, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 176 | 0x336120 | (unique, 0x10000290, 8) = ptradd((unique, 0x10000288, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 177 | 0x336128 | (ram, 0x329fc0, 8)((unique, 0x10000280, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000280, 8) | inferred |
| 178 | 0x336128 | (unique, 0x10000278, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000278, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 179 | 0x336128 | (unique, 0x10000280, 8) = ptradd((unique, 0x10000278, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 180 | 0x336130 | (ram, 0x329fc0, 8)((unique, 0x10000270, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000270, 8) | inferred |
| 181 | 0x336130 | (unique, 0x10000268, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000268, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 182 | 0x336130 | (unique, 0x10000270, 8) = ptradd((unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 183 | 0x336138 | (ram, 0x329fc0, 8)((unique, 0x10000260, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000260, 8) | inferred |
| 184 | 0x336138 | (unique, 0x10000258, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000258, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 185 | 0x336138 | (unique, 0x10000260, 8) = ptradd((unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 186 | 0x336140 | (ram, 0x329fc0, 8)((unique, 0x10000250, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000250, 8) | inferred |
| 187 | 0x336140 | (unique, 0x10000248, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000248, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 188 | 0x336140 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 189 | 0x336150 | (ram, 0x329fc0, 8)((unique, 0x10000240, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000240, 8) | inferred |
| 190 | 0x336150 | return  |  | (const, 0x0, 8) | inferred |
| 191 | 0x336150 | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335f38\n0x336150"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335f38 | 0x336150 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335f38\n0x336153"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335f38 | 0x336153 | 135 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_10["__cxx_global_array_dtor.10"]
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_10 -->|"call"| _CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f50` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f58` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f60` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f68` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f70` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f78` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f80` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f88` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f90` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335f98` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fa0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fa8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fb0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fb8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fc0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fc8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fd0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fd8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fe0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335fe8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335ff0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x335ff8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336000` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336008` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336010` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336018` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336020` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336028` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336030` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336038` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336040` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336048` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336050` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336058` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336060` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336068` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336070` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336078` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336080` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336088` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336090` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336098` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360a0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360a8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360b0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360b8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360c0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360c8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360d0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360d8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360e0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360e8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360f0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3360f8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336100` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336108` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336110` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336118` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336120` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336128` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336130` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336138` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336140` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x336150` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a58` | — | — | INDIRECTION | No | Yes |
| `0x8d74d0` | — | — | DATA | No | Yes |
| `0x336434` | _GLOBAL__sub_I_Radar.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.10 | — | WRITE | Yes | Yes |
