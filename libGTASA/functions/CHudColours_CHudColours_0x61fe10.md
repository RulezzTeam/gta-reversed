# Function: `CHudColours`

> **Qualified Name:** `CHudColours::CHudColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61fe10` |
| **Signature** | `void CHudColours(CHudColours * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x61fe10` .. `0x61feb3` |

## Function Metadata

**Comment:**

hud_colour.cpp:20
DWARF DIE: b0f6bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CHudColours(CHudColours * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61fe10
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: void CHudColours(CHudColours * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHudColours * | CHudColours
 */

/* hud_colour.cpp:20
   DWARF DIE: b0f6bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CHudColours(CHudColours * this) */

void __thiscall CHudColours::CHudColours(CHudColours *this)

{
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  *(undefined2 *)((long)&this->value[4].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0xcc9c;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  *(undefined4 *)((long)&this->value[4].super_RwRGBA.super_RwRGBA_Base.field_0 + 3) = 0xffffffff;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  this->value[7].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0x90;
  *(undefined2 *)((long)&this->value[7].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0x1062;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  this->value[8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0xa8;
  *(undefined2 *)((long)&this->value[8].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0xfc6e;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  this->value[9].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0x96;
  this->value[2] = (RwRGBA)0xff7f3c32;
  this->value[3] = (RwRGBA)0xfff1cbac;
  this->value[0] = (RwRGBA)0xff1d19b4;
  this->value[1] = (RwRGBA)0xff2c6836;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  *(undefined2 *)((long)&this->value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0x6b5a;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  this->value[4].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 'd';
  this->value[0xe].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = '\x14';
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  this->value[6].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = '\0';
  *(undefined2 *)((long)&this->value[6].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0;
  this->value[5].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  this->value[6].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  this->value[7].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  this->value[8].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  this->value[0xd].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  *(undefined2 *)((long)&this->value[0xe].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0xc819;
  this->value[0xe].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    /* Begin: inline void SetRGBAValue(CHudColours * this, uint8 colour_id, uint8 r,
                       uint8 g, uint8 b, uint8 a) */
  this->value[0xf].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = 0xff;
  *(undefined2 *)((long)&this->value[0xf].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) = 0xff;
  *(undefined8 *)((long)&this->value[0xb].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) =
       0x4aff63c0e2ff1f47;
  *(undefined8 *)((long)&this->value[9].super_RwRGBA.super_RwRGBA_Base.field_0 + 1) =
       0x26ff110f68ff9696;
  this->value[0xf].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61fe1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xcc9c, 2)` | Store value to memory address |
| 1 | `0x61fe1c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61fe1c` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x61fe1c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x61fe1c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x61fe1c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x61fe1c` | **INT_ADD** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x1, 8)` | Integer addition |
| 7 | `0x61fe1c` | **CAST** | `(unique, 0x10000708, 8)` | `(unique, 0x10000548, 8)` | Type cast without changing bit representation |
| 8 | `0x61fe1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 9 | `0x61fe24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x61fe24` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x61fe24` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x61fe24` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x61fe24` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x61fe24` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x61fe24` | **INT_ADD** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x3, 8)` | Integer addition |
| 16 | `0x61fe24` | **CAST** | `(unique, 0x10000718, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 17 | `0x61fe24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 18 | `0x61fe2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x90, 1)` | Store value to memory address |
| 19 | `0x61fe2c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x61fe2c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x61fe2c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x61fe2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x61fe2c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x61fe2c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61fe2c` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x61fe34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1062, 2)` | Store value to memory address |
| 27 | `0x61fe34` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x61fe34` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x61fe34` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x61fe34` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x61fe34` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x61fe34` | **INT_ADD** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x61fe34` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0x10000570, 8)` | Type cast without changing bit representation |
| 34 | `0x61fe34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000738, 8)` | Type cast without changing bit representation |
| 35 | `0x61fe3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0xa8, 1)` | Store value to memory address |
| 36 | `0x61fe3c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x61fe3c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x61fe3c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x61fe3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x61fe3c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x61fe3c` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61fe3c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x61fe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xfc6e, 2)` | Store value to memory address |
| 44 | `0x61fe44` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x61fe44` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x61fe44` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x61fe44` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x61fe44` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x61fe44` | **INT_ADD** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x1, 8)` | Integer addition |
| 50 | `0x61fe44` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 51 | `0x61fe44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000750, 8)` | Type cast without changing bit representation |
| 52 | `0x61fe4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x96, 1)` | Store value to memory address |
| 53 | `0x61fe4c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x61fe4c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x61fe4c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x61fe4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x61fe4c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x61fe4c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000758, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x61fe4c` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x61fe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0xff7f3c32, 4)` | Store value to memory address |
| 61 | `0x61fe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0xff1d19b4, 4)` | Store value to memory address |
| 62 | `0x61fe54` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x61fe54` | **PTRADD** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x61fe54` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x61fe54` | **PTRADD** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x61fe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0xfff1cbac, 4)` | Store value to memory address |
| 67 | `0x61fe54` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x61fe54` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x61fe54` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x61fe54` | **PTRADD** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x61fe54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0xff2c6836, 4)` | Store value to memory address |
| 72 | `0x61fe64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x6b5a, 2)` | Store value to memory address |
| 73 | `0x61fe64` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x61fe64` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x100000c0, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x61fe64` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x61fe64` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x61fe64` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x61fe64` | **INT_ADD** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x61fe64` | **CAST** | `(unique, 0x10000760, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 80 | `0x61fe64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 81 | `0x61fe6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x64, 1)` | Store value to memory address |
| 82 | `0x61fe6c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x61fe6c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x61fe6c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x61fe6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x61fe6c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x61fe6c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x61fe6c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x61fe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x14, 1)` | Store value to memory address |
| 90 | `0x61fe74` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x61fe74` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x61fe74` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x61fe74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x61fe74` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x61fe74` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x61fe74` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x61fe7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x61fe7c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x61fe7c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x61fe7c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x61fe7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x61fe7c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x61fe7c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x61fe7c` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x61fe80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 106 | `0x61fe80` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x61fe80` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x61fe80` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x61fe80` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x61fe80` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x61fe80` | **INT_ADD** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x61fe80` | **CAST** | `(unique, 0x10000788, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 113 | `0x61fe80` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 114 | `0x61fe84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 115 | `0x61fe84` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x61fe84` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x61fe84` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x61fe84` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x61fe84` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x61fe84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000798, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x61fe84` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x100005d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x61fe88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 123 | `0x61fe88` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x61fe88` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x61fe88` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x61fe88` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x61fe88` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x61fe88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x61fe88` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x61fe8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 131 | `0x61fe8c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x61fe8c` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x61fe8c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x61fe8c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x61fe8c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x61fe8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x61fe8c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x61fe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 139 | `0x61fe90` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x61fe90` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x61fe90` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x61fe90` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x61fe90` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x61fe90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x61fe90` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000608, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x61fe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 147 | `0x61fe94` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x61fe94` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000168, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x61fe94` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x61fe94` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x61fe94` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x61fe94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x61fe94` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x61fe98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc819, 2)` | Store value to memory address |
| 155 | `0x61fe98` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x61fe98` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000178, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x61fe98` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x61fe98` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x61fe98` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x61fe98` | **INT_ADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x61fe98` | **CAST** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000628, 8)` | Type cast without changing bit representation |
| 162 | `0x61fe98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007c8, 8)` | Type cast without changing bit representation |
| 163 | `0x61fe9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 164 | `0x61fe9c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x61fe9c` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x10000188, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x61fe9c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x61fe9c` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x61fe9c` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x61fe9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x61fe9c` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x61fea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0xff, 1)` | Store value to memory address |
| 172 | `0x61fea0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x61fea0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x61fea0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x61fea0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000198, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x61fea0` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x61fea0` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x61fea0` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x61fea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 2)` | Store value to memory address |
| 180 | `0x61fea4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x61fea4` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x61fea4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x61fea4` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x61fea4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x61fea4` | **INT_ADD** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x1, 8)` | Integer addition |
| 186 | `0x61fea4` | **CAST** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 187 | `0x61fea4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007e8, 8)` | Type cast without changing bit representation |
| 188 | `0x61fea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x4aff63c0e2ff1f4...` | Store value to memory address |
| 189 | `0x61fea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x26ff110f68ff9696, 8)` | Store value to memory address |
| 190 | `0x61fea8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x61fea8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x61fea8` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x61fea8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x61fea8` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x61fea8` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x61fea8` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x61fea8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x61fea8` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x61fea8` | **INT_ADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x1, 8)` | Integer addition |
| 200 | `0x61fea8` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x61fea8` | **INT_ADD** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0x1, 8)` | Integer addition |
| 202 | `0x61fea8` | **CAST** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 203 | `0x61fea8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007f8, 8)` | Type cast without changing bit representation |
| 204 | `0x61fea8` | **CAST** | `(unique, 0x10000800, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 205 | `0x61fea8` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 206 | `0x61feac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 207 | `0x61feac` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x61feac` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x61feac` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x61feac` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x61feac` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x61feac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000810, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x61feac` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000680, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x61feb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 182 | 402 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHudColours * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 28

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61fe10 | — |
| stmt_0 | StmtNode | store | 0x61fe1c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xcc9c, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x61fe1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61fe1c | 2 |
| expr_5 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000020, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_6 | StmtNode | assignment | 0x61fe1c | 3 |
| expr_7 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61fe1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61fe1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61fe1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000708, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61fe1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000548, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61fe1c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000710, 8) | — | — |
| stmt_18 | StmtNode | store | 0x61fe24 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61fe24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61fe24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x61fe24 | 12 |
| expr_25 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61fe24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61fe24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000558, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61fe24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000718, 8), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61fe24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000558, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61fe24 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000720, 8) | — | — |
| stmt_36 | StmtNode | store | 0x61fe2c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x90, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x61fe2c | 19 |
| expr_39 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x61fe2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000050, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61fe2c | 21 |
| expr_43 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61fe2c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61fe2c | 23 |
| expr_47 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61fe2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000728, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61fe2c | 25 |
| expr_51 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000420, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x61fe34 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1062, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x61fe34 | 27 |
| expr_55 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x61fe34 | 28 |
| expr_57 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x61fe34 | 29 |
| expr_59 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61fe34 | 30 |
| expr_61 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x61fe34 | 31 |
| expr_63 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x61fe34 | 32 |
| expr_65 | ExprNode | (unique, 0x10000738, 8) (unique, 0x10000730, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x61fe34 | 33 |
| expr_67 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000570, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x61fe34 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000738, 8) | — | — |
| stmt_70 | StmtNode | store | 0x61fe3c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0xa8, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x61fe3c | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x61fe3c | 37 |
| expr_75 | ExprNode | (unique, 0x10000078, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x61fe3c | 38 |
| expr_77 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x61fe3c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x61fe3c | 40 |
| expr_81 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61fe3c | 41 |
| expr_83 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000740, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61fe3c | 42 |
| expr_85 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000438, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x61fe44 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xfc6e, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x61fe44 | 44 |
| expr_89 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x61fe44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x61fe44 | 46 |
| expr_93 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x61fe44 | 47 |
| expr_95 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x61fe44 | 48 |
| expr_97 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x61fe44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000750, 8) (unique, 0x10000748, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x61fe44 | 50 |
| expr_101 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000588, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x61fe44 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000750, 8) | — | — |
| stmt_104 | StmtNode | store | 0x61fe4c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x96, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x61fe4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x61fe4c | 54 |
| expr_109 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x61fe4c | 55 |
| expr_111 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61fe4c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x61fe4c | 57 |
| expr_115 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x61fe4c | 58 |
| expr_117 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000758, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x61fe4c | 59 |
| expr_119 | ExprNode | (unique, 0x10000758, 8) (unique, 0x10000450, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x61fe54 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0xff7f3c32, 4) | — | — |
| stmt_122 | StmtNode | store | 0x61fe54 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0xff1d19b4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61fe54 | 62 |
| expr_125 | ExprNode | (unique, 0x100006c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x61fe54 | 63 |
| expr_127 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_128 | StmtNode | assignment | 0x61fe54 | 64 |
| expr_129 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x61fe54 | 65 |
| expr_131 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | store | 0x61fe54 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0xfff1cbac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x61fe54 | 67 |
| expr_135 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x61fe54 | 68 |
| expr_137 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_138 | StmtNode | assignment | 0x61fe54 | 69 |
| expr_139 | ExprNode | (unique, 0x100006f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x61fe54 | 70 |
| expr_141 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | store | 0x61fe54 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0xff2c6836, 4) | — | — |
| stmt_144 | StmtNode | store | 0x61fe64 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x6b5a, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x61fe64 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x61fe64 | 74 |
| expr_149 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100000c0, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_150 | StmtNode | assignment | 0x61fe64 | 75 |
| expr_151 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x61fe64 | 76 |
| expr_153 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x61fe64 | 77 |
| expr_155 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x61fe64 | 78 |
| expr_157 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000760, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x61fe64 | 79 |
| expr_159 | ExprNode | (unique, 0x10000760, 8) (unique, 0x100005a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x61fe64 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000768, 8) | — | — |
| stmt_162 | StmtNode | store | 0x61fe6c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x64, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x61fe6c | 82 |
| expr_165 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x61fe6c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e0, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x61fe6c | 84 |
| expr_169 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x61fe6c | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x61fe6c | 86 |
| expr_173 | ExprNode | (unique, 0x10000468, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x61fe6c | 87 |
| expr_175 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x10000770, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x61fe6c | 88 |
| expr_177 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000468, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x61fe74 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x14, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x61fe74 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61fe74 | 91 |
| expr_183 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x61fe74 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61fe74 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x61fe74 | 94 |
| expr_189 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x61fe74 | 95 |
| expr_191 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x10000778, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61fe74 | 96 |
| expr_193 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000470, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x61fe7c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x61fe7c | 98 |
| expr_197 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x61fe7c | 99 |
| expr_199 | ExprNode | (unique, 0x10000110, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x61fe7c | 100 |
| expr_201 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x61fe7c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x61fe7c | 102 |
| expr_205 | ExprNode | (unique, 0x10000478, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x61fe7c | 103 |
| expr_207 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x10000780, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x61fe7c | 104 |
| expr_209 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000478, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | store | 0x61fe80 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x61fe80 | 106 |
| expr_213 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x61fe80 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_216 | StmtNode | assignment | 0x61fe80 | 108 |
| expr_217 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x61fe80 | 109 |
| expr_219 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x61fe80 | 110 |
| expr_221 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000480, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x61fe80 | 111 |
| expr_223 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000788, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x61fe80 | 112 |
| expr_225 | ExprNode | (unique, 0x10000788, 8) (unique, 0x100005c8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x61fe80 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000790, 8) | — | — |
| stmt_228 | StmtNode | store | 0x61fe84 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x61fe84 | 115 |
| expr_231 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x61fe84 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_234 | StmtNode | assignment | 0x61fe84 | 117 |
| expr_235 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x61fe84 | 118 |
| expr_237 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x61fe84 | 119 |
| expr_239 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x61fe84 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000798, 8), (const, 0x3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x61fe84 | 121 |
| expr_243 | ExprNode | (unique, 0x10000798, 8) (unique, 0x100005d8, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x61fe88 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x61fe88 | 123 |
| expr_247 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x61fe88 | 124 |
| expr_249 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_250 | StmtNode | assignment | 0x61fe88 | 125 |
| expr_251 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x61fe88 | 126 |
| expr_253 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x61fe88 | 127 |
| expr_255 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x61fe88 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007a0, 8), (const, 0x3, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x61fe88 | 129 |
| expr_259 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x100005e8, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | store | 0x61fe8c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x61fe8c | 131 |
| expr_263 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x61fe8c | 132 |
| expr_265 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | assignment | 0x61fe8c | 133 |
| expr_267 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x61fe8c | 134 |
| expr_269 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x61fe8c | 135 |
| expr_271 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x61fe8c | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007a8, 8), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x61fe8c | 137 |
| expr_275 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x100005f8, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | store | 0x61fe90 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x61fe90 | 139 |
| expr_279 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x61fe90 | 140 |
| expr_281 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_282 | StmtNode | assignment | 0x61fe90 | 141 |
| expr_283 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x61fe90 | 142 |
| expr_285 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x61fe90 | 143 |
| expr_287 | ExprNode | (unique, 0x10000608, 8) (unique, 0x100004c0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x61fe90 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007b0, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x61fe90 | 145 |
| expr_291 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x10000608, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x61fe94 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x61fe94 | 147 |
| expr_295 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x61fe94 | 148 |
| expr_297 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000168, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_298 | StmtNode | assignment | 0x61fe94 | 149 |
| expr_299 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x61fe94 | 150 |
| expr_301 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x61fe94 | 151 |
| expr_303 | ExprNode | (unique, 0x10000618, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x61fe94 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007b8, 8), (const, 0x3, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x61fe94 | 153 |
| expr_307 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x10000618, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x61fe98 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc819, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x61fe98 | 155 |
| expr_311 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x61fe98 | 156 |
| expr_313 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000178, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x61fe98 | 157 |
| expr_315 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x61fe98 | 158 |
| expr_317 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x61fe98 | 159 |
| expr_319 | ExprNode | (unique, 0x10000628, 8) (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x61fe98 | 160 |
| expr_321 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007c0, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x61fe98 | 161 |
| expr_323 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000628, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x61fe98 | 162 |
| expr_325 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007c8, 8) | — | — |
| stmt_326 | StmtNode | store | 0x61fe9c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x61fe9c | 164 |
| expr_329 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x61fe9c | 165 |
| expr_331 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000188, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_332 | StmtNode | assignment | 0x61fe9c | 166 |
| expr_333 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x61fe9c | 167 |
| expr_335 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x61fe9c | 168 |
| expr_337 | ExprNode | (unique, 0x10000638, 8) (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x61fe9c | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007d0, 8), (const, 0x3, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x61fe9c | 170 |
| expr_341 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x10000638, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | store | 0x61fea0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0xff, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x61fea0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x61fea0 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x61fea0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x61fea0 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000198, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x61fea0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000500, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x61fea0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000648, 8) (unique, 0x100007d8, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x61fea0 | 178 |
| expr_357 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000500, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | store | 0x61fea4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x61fea4 | 180 |
| expr_361 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x61fea4 | 181 |
| expr_363 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_364 | StmtNode | assignment | 0x61fea4 | 182 |
| expr_365 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x61fea4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000508, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x61fea4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x61fea4 | 185 |
| expr_371 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x100007e0, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x61fea4 | 186 |
| expr_373 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x10000650, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x61fea4 | 187 |
| expr_375 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007e8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x61fea8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x4aff63c0e2ff1f47, 8) | — | — |
| stmt_378 | StmtNode | store | 0x61fea8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x26ff110f68ff9696, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x61fea8 | 190 |
| expr_381 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x61fea8 | 191 |
| expr_383 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x61fea8 | 192 |
| expr_385 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_386 | StmtNode | assignment | 0x61fea8 | 193 |
| expr_387 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x61fea8 | 194 |
| expr_389 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_390 | StmtNode | assignment | 0x61fea8 | 195 |
| expr_391 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x61fea8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000518, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x61fea8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x61fea8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x61fea8 | 199 |
| expr_399 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100007f0, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x61fea8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000528, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x61fea8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000808, 8) (unique, 0x10000800, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x61fea8 | 202 |
| expr_405 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x10000660, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x61fea8 | 203 |
| expr_407 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007f8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x61fea8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000800, 8) (unique, 0x10000670, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x61fea8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000808, 8) | — | — |
| stmt_412 | StmtNode | store | 0x61feac | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x61feac | 207 |
| expr_415 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x61feac | 208 |
| expr_417 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_418 | StmtNode | assignment | 0x61feac | 209 |
| expr_419 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x61feac | 210 |
| expr_421 | ExprNode | (unique, 0x10000538, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x61feac | 211 |
| expr_423 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x61feac | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000810, 8), (const, 0x3, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x61feac | 213 |
| expr_427 | ExprNode | (unique, 0x10000810, 8) (unique, 0x10000680, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | return | 0x61feb0 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61fe1c | *((unique, 0xcb00, 8)) = (const, 0xcc9c, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xcc9c, 2) | exact |
| 1 | 0x61fe1c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61fe1c | (unique, 0x100001f0, 8) = ptradd((unique, 0x10000020, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000020, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 3 | 0x61fe1c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x61fe1c | (unique, 0x10000400, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x61fe1c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 6 | 0x61fe1c | (unique, 0x10000710, 8) = (unique, 0x10000708, 8) + (const, 0x1, 8) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x1, 8) | exact |
| 7 | 0x61fe1c | (unique, 0x10000708, 8) = cast((unique, 0x10000548, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000548, 8) | inferred |
| 8 | 0x61fe1c | (unique, 0xcb00, 8) = cast((unique, 0x10000710, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000710, 8) | inferred |
| 9 | 0x61fe24 | *((unique, 0xcb00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x61fe24 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x61fe24 | (unique, 0x10000208, 8) = ptradd((unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000030, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 12 | 0x61fe24 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 13 | 0x61fe24 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 14 | 0x61fe24 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 15 | 0x61fe24 | (unique, 0x10000720, 8) = (unique, 0x10000718, 8) + (const, 0x3, 8) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x3, 8) | exact |
| 16 | 0x61fe24 | (unique, 0x10000718, 8) = cast((unique, 0x10000558, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000558, 8) | inferred |
| 17 | 0x61fe24 | (unique, 0xcb00, 8) = cast((unique, 0x10000720, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000720, 8) | inferred |
| 18 | 0x61fe2c | *((unique, 0x10000568, 8)) = (const, 0x90, 1) |  | (const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x90, 1) | exact |
| 19 | 0x61fe2c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x61fe2c | (unique, 0x10000050, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x61fe2c | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x61fe2c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 23 | 0x61fe2c | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 24 | 0x61fe2c | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 25 | 0x61fe2c | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 4)) | (unique, 0x10000728, 8) | (unique, 0x10000420, 8), (const, 0x0, 4) | inferred |
| 26 | 0x61fe34 | *((unique, 0xcb00, 8)) = (const, 0x1062, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1062, 2) | exact |
| 27 | 0x61fe34 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x61fe34 | (unique, 0x10000230, 8) = ptradd((unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000058, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 29 | 0x61fe34 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 30 | 0x61fe34 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 31 | 0x61fe34 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 32 | 0x61fe34 | (unique, 0x10000738, 8) = (unique, 0x10000730, 8) + (const, 0x1, 8) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x1, 8) | exact |
| 33 | 0x61fe34 | (unique, 0x10000730, 8) = cast((unique, 0x10000570, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000570, 8) | inferred |
| 34 | 0x61fe34 | (unique, 0xcb00, 8) = cast((unique, 0x10000738, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000738, 8) | inferred |
| 35 | 0x61fe3c | *((unique, 0x10000580, 8)) = (const, 0xa8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0xa8, 1) | exact |
| 36 | 0x61fe3c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x61fe3c | (unique, 0x10000078, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x61fe3c | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 39 | 0x61fe3c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000068, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 40 | 0x61fe3c | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 41 | 0x61fe3c | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000740, 8), (const, 0x0, 8) | inferred |
| 42 | 0x61fe3c | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 4)) | (unique, 0x10000740, 8) | (unique, 0x10000438, 8), (const, 0x0, 4) | inferred |
| 43 | 0x61fe44 | *((unique, 0xcb00, 8)) = (const, 0xfc6e, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xfc6e, 2) | exact |
| 44 | 0x61fe44 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x61fe44 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000080, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x61fe44 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 47 | 0x61fe44 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 48 | 0x61fe44 | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 49 | 0x61fe44 | (unique, 0x10000750, 8) = (unique, 0x10000748, 8) + (const, 0x1, 8) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x1, 8) | exact |
| 50 | 0x61fe44 | (unique, 0x10000748, 8) = cast((unique, 0x10000588, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000588, 8) | inferred |
| 51 | 0x61fe44 | (unique, 0xcb00, 8) = cast((unique, 0x10000750, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000750, 8) | inferred |
| 52 | 0x61fe4c | *((unique, 0x10000598, 8)) = (const, 0x96, 1) |  | (const, 0x1b1, 4), (unique, 0x10000598, 8), (const, 0x96, 1) | exact |
| 53 | 0x61fe4c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x61fe4c | (unique, 0x100000a0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x61fe4c | (unique, 0x10000270, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x61fe4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000090, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 57 | 0x61fe4c | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 58 | 0x61fe4c | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000758, 8), (const, 0x0, 8) | inferred |
| 59 | 0x61fe4c | (unique, 0x10000758, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 4)) | (unique, 0x10000758, 8) | (unique, 0x10000450, 8), (const, 0x0, 4) | inferred |
| 60 | 0x61fe54 | *((unique, 0x100006d0, 8)) = (const, 0xff7f3c32, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0xff7f3c32, 4) | exact |
| 61 | 0x61fe54 | *((unique, 0x100006f0, 8)) = (const, 0xff1d19b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (const, 0xff1d19b4, 4) | exact |
| 62 | 0x61fe54 | (unique, 0x100006c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x61fe54 | (unique, 0x100006d0, 8) = ptradd((unique, 0x100006c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 64 | 0x61fe54 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x61fe54 | (unique, 0x100006e0, 8) = ptradd((unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 66 | 0x61fe54 | *((unique, 0x100006e0, 8)) = (const, 0xfff1cbac, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0xfff1cbac, 4) | exact |
| 67 | 0x61fe54 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x61fe54 | (unique, 0x100006f0, 8) = ptradd((unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 69 | 0x61fe54 | (unique, 0x100006f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x61fe54 | (unique, 0x10000700, 8) = ptradd((unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 71 | 0x61fe54 | *((unique, 0x10000700, 8)) = (const, 0xff2c6836, 4) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0xff2c6836, 4) | exact |
| 72 | 0x61fe64 | *((unique, 0xcb00, 8)) = (const, 0x6b5a, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x6b5a, 2) | exact |
| 73 | 0x61fe64 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x61fe64 | (unique, 0x10000288, 8) = ptradd((unique, 0x100000c0, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000288, 8) | (unique, 0x100000c0, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 75 | 0x61fe64 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 76 | 0x61fe64 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 77 | 0x61fe64 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 78 | 0x61fe64 | (unique, 0x10000768, 8) = (unique, 0x10000760, 8) + (const, 0x1, 8) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (const, 0x1, 8) | exact |
| 79 | 0x61fe64 | (unique, 0x10000760, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0x10000760, 8) | (unique, 0x100005a0, 8) | inferred |
| 80 | 0x61fe64 | (unique, 0xcb00, 8) = cast((unique, 0x10000768, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000768, 8) | inferred |
| 81 | 0x61fe6c | *((unique, 0x100005b0, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x64, 1) | exact |
| 82 | 0x61fe6c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x61fe6c | (unique, 0x100000e0, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x61fe6c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x61fe6c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 86 | 0x61fe6c | (unique, 0x10000468, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 87 | 0x61fe6c | (unique, 0x100005b0, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x10000770, 8), (const, 0x0, 8) | inferred |
| 88 | 0x61fe6c | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 4)) | (unique, 0x10000770, 8) | (unique, 0x10000468, 8), (const, 0x0, 4) | inferred |
| 89 | 0x61fe74 | *((unique, 0x100005b8, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b8, 8), (const, 0x14, 1) | exact |
| 90 | 0x61fe74 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x61fe74 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x61fe74 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x61fe74 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 94 | 0x61fe74 | (unique, 0x10000470, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x61fe74 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 96 | 0x61fe74 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 4)) | (unique, 0x10000778, 8) | (unique, 0x10000470, 8), (const, 0x0, 4) | inferred |
| 97 | 0x61fe7c | *((unique, 0x100005c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x0, 1) | exact |
| 98 | 0x61fe7c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x61fe7c | (unique, 0x10000110, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x61fe7c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 101 | 0x61fe7c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 102 | 0x61fe7c | (unique, 0x10000478, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x61fe7c | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 104 | 0x61fe7c | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 4)) | (unique, 0x10000780, 8) | (unique, 0x10000478, 8), (const, 0x0, 4) | inferred |
| 105 | 0x61fe80 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 106 | 0x61fe80 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x61fe80 | (unique, 0x100002d0, 8) = ptradd((unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 108 | 0x61fe80 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x61fe80 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x61fe80 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 111 | 0x61fe80 | (unique, 0x10000790, 8) = (unique, 0x10000788, 8) + (const, 0x1, 8) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x1, 8) | exact |
| 112 | 0x61fe80 | (unique, 0x10000788, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0x10000788, 8) | (unique, 0x100005c8, 8) | inferred |
| 113 | 0x61fe80 | (unique, 0xcb00, 8) = cast((unique, 0x10000790, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000790, 8) | inferred |
| 114 | 0x61fe84 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 115 | 0x61fe84 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x61fe84 | (unique, 0x100002e8, 8) = ptradd((unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000128, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 117 | 0x61fe84 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 118 | 0x61fe84 | (unique, 0x10000490, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x61fe84 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 120 | 0x61fe84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000798, 8), (const, 0x3, 8) | inferred |
| 121 | 0x61fe84 | (unique, 0x10000798, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x0, 4)) | (unique, 0x10000798, 8) | (unique, 0x100005d8, 8), (const, 0x0, 4) | inferred |
| 122 | 0x61fe88 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 123 | 0x61fe88 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x61fe88 | (unique, 0x10000300, 8) = ptradd((unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000138, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 125 | 0x61fe88 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 126 | 0x61fe88 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 127 | 0x61fe88 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x61fe88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a0, 8), (const, 0x3, 8) | inferred |
| 129 | 0x61fe88 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x0, 4)) | (unique, 0x100007a0, 8) | (unique, 0x100005e8, 8), (const, 0x0, 4) | inferred |
| 130 | 0x61fe8c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 131 | 0x61fe8c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x61fe8c | (unique, 0x10000318, 8) = ptradd((unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000148, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 133 | 0x61fe8c | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 134 | 0x61fe8c | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 135 | 0x61fe8c | (unique, 0x100005f8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x61fe8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a8, 8), (const, 0x3, 8) | inferred |
| 137 | 0x61fe8c | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 4)) | (unique, 0x100007a8, 8) | (unique, 0x100005f8, 8), (const, 0x0, 4) | inferred |
| 138 | 0x61fe90 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 139 | 0x61fe90 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x61fe90 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000158, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 141 | 0x61fe90 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 142 | 0x61fe90 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 143 | 0x61fe90 | (unique, 0x10000608, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x61fe90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b0, 8), (const, 0x3, 8) | inferred |
| 145 | 0x61fe90 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x0, 4)) | (unique, 0x100007b0, 8) | (unique, 0x10000608, 8), (const, 0x0, 4) | inferred |
| 146 | 0x61fe94 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 147 | 0x61fe94 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x61fe94 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000168, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000168, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 149 | 0x61fe94 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 150 | 0x61fe94 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 151 | 0x61fe94 | (unique, 0x10000618, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x61fe94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007b8, 8), (const, 0x3, 8) | inferred |
| 153 | 0x61fe94 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 4)) | (unique, 0x100007b8, 8) | (unique, 0x10000618, 8), (const, 0x0, 4) | inferred |
| 154 | 0x61fe98 | *((unique, 0xcb00, 8)) = (const, 0xc819, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc819, 2) | exact |
| 155 | 0x61fe98 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x61fe98 | (unique, 0x10000360, 8) = ptradd((unique, 0x10000178, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000178, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 157 | 0x61fe98 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 158 | 0x61fe98 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 159 | 0x61fe98 | (unique, 0x10000628, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x61fe98 | (unique, 0x100007c8, 8) = (unique, 0x100007c0, 8) + (const, 0x1, 8) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x1, 8) | exact |
| 161 | 0x61fe98 | (unique, 0x100007c0, 8) = cast((unique, 0x10000628, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000628, 8) | inferred |
| 162 | 0x61fe98 | (unique, 0xcb00, 8) = cast((unique, 0x100007c8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007c8, 8) | inferred |
| 163 | 0x61fe9c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 164 | 0x61fe9c | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x61fe9c | (unique, 0x10000378, 8) = ptradd((unique, 0x10000188, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000188, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 166 | 0x61fe9c | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 167 | 0x61fe9c | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 168 | 0x61fe9c | (unique, 0x10000638, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 169 | 0x61fe9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d0, 8), (const, 0x3, 8) | inferred |
| 170 | 0x61fe9c | (unique, 0x100007d0, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 4)) | (unique, 0x100007d0, 8) | (unique, 0x10000638, 8), (const, 0x0, 4) | inferred |
| 171 | 0x61fea0 | *((unique, 0x10000648, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000648, 8), (const, 0xff, 1) | exact |
| 172 | 0x61fea0 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x61fea0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 174 | 0x61fea0 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 175 | 0x61fea0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000198, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000198, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 176 | 0x61fea0 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 177 | 0x61fea0 | (unique, 0x10000648, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8) | inferred |
| 178 | 0x61fea0 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 4)) | (unique, 0x100007d8, 8) | (unique, 0x10000500, 8), (const, 0x0, 4) | inferred |
| 179 | 0x61fea4 | *((unique, 0xcb00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff, 2) | exact |
| 180 | 0x61fea4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x61fea4 | (unique, 0x100003a0, 8) = ptradd((unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100001b0, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 182 | 0x61fea4 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 183 | 0x61fea4 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 184 | 0x61fea4 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 185 | 0x61fea4 | (unique, 0x100007e8, 8) = (unique, 0x100007e0, 8) + (const, 0x1, 8) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x1, 8) | exact |
| 186 | 0x61fea4 | (unique, 0x100007e0, 8) = cast((unique, 0x10000650, 8)) | (unique, 0x100007e0, 8) | (unique, 0x10000650, 8) | inferred |
| 187 | 0x61fea4 | (unique, 0xcb00, 8) = cast((unique, 0x100007e8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007e8, 8) | inferred |
| 188 | 0x61fea8 | *((unique, 0x10000018, 8)) = (const, 0x4aff63c0e2ff1f47, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x4aff63c0e2ff1... | exact |
| 189 | 0x61fea8 | *((unique, 0xcb00, 8)) = (const, 0x26ff110f68ff9696, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x26ff110f68ff9696, 8) | exact |
| 190 | 0x61fea8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x61fea8 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x61fea8 | (unique, 0x100003b8, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100001c0, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 193 | 0x61fea8 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 194 | 0x61fea8 | (unique, 0x100003d0, 8) = ptradd((unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100001d0, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 195 | 0x61fea8 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 196 | 0x61fea8 | (unique, 0x10000518, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x61fea8 | (unique, 0x10000528, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x61fea8 | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 199 | 0x61fea8 | (unique, 0x100007f8, 8) = (unique, 0x100007f0, 8) + (const, 0x1, 8) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0x1, 8) | exact |
| 200 | 0x61fea8 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 201 | 0x61fea8 | (unique, 0x10000808, 8) = (unique, 0x10000800, 8) + (const, 0x1, 8) | (unique, 0x10000808, 8) | (unique, 0x10000800, 8), (const, 0x1, 8) | exact |
| 202 | 0x61fea8 | (unique, 0x100007f0, 8) = cast((unique, 0x10000660, 8)) | (unique, 0x100007f0, 8) | (unique, 0x10000660, 8) | inferred |
| 203 | 0x61fea8 | (unique, 0xcb00, 8) = cast((unique, 0x100007f8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007f8, 8) | inferred |
| 204 | 0x61fea8 | (unique, 0x10000800, 8) = cast((unique, 0x10000670, 8)) | (unique, 0x10000800, 8) | (unique, 0x10000670, 8) | inferred |
| 205 | 0x61fea8 | (unique, 0x10000018, 8) = cast((unique, 0x10000808, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000808, 8) | inferred |
| 206 | 0x61feac | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 207 | 0x61feac | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x61feac | (unique, 0x100003e8, 8) = ptradd((unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100001e0, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 209 | 0x61feac | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 210 | 0x61feac | (unique, 0x10000538, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 211 | 0x61feac | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 212 | 0x61feac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000810, 8), (const, 0x3, 8) | inferred |
| 213 | 0x61feac | (unique, 0x10000810, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x0, 4)) | (unique, 0x10000810, 8) | (unique, 0x10000680, 8), (const, 0x0, 4) | inferred |
| 214 | 0x61feb0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61fe10\n0x61feb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61fe10 | 0x61feb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61fe10\n0x61feb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61fe10 | 0x61feb3 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHudColours * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000568, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000580, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000598, 8) |
| global_write | addr: (unique, 0x100006d0, 8) |
| global_write | addr: (unique, 0x100006f0, 8) |
| global_write | addr: (unique, 0x100006e0, 8) |
| global_write | addr: (unique, 0x10000700, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100005b0, 8) |
| global_write | addr: (unique, 0x100005b8, 8) |
| global_write | addr: (unique, 0x100005c0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000648, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a1c0` | — | — | INDIRECTION | No | Yes |
| `0x8d6dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x854000` | — | CHudColours::CHudColours | CHudColours | DATA | Yes | Yes |

## Class Context: `CHudColours`

```mermaid
classDiagram
    class CHudColours {
        CRGBA[16] value
        GetRGBA()
        GetIntColour()
        GetRGB()
        CHudColours()
        SetRGBAValue()
    }
    note "No inheritance relations found"
```

