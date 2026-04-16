# Function: `Draw`

> **Qualified Name:** `CWidgetRegionGang::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481444` |
| **Signature** | `void Draw(CWidgetRegionGang * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionGang` |
| **Class** | `CWidgetRegionGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x481444` .. `0x48153f` |

## Function Metadata

**Comment:**

WidgetRegionGang.cpp:105
DWARF DIE: 3d2f52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionGang * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x481444
 * Qualified namespace: CWidgetRegionGang
 * Class / struct (namespace): CWidgetRegionGang
 * Signature: void Draw(CWidgetRegionGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRectXLU @ 0x32b130 | CSprite2d
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: byte | byte
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CWidgetRegionGang * | CWidgetRegionGang
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionGang": ignoring overlapping field "mTitle" */
/* WidgetRegionGang.cpp:105
   DWARF DIE: 3d2f52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionGang * this) */

void __thiscall CWidgetRegionGang::Draw(CWidgetRegionGang *this)

{
  byte bVar1;
  CRGBA aCStack_58 [2];
  CRGBA aCStack_50 [2];
  CRGBA aCStack_48 [2];
  CRect local_40;
  CRGBA aCStack_28 [2];
  
  bVar1 = (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
          field_0.alpha;
  if (bVar1 != 0) {
    local_40.right = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
    local_40.bottom = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
    local_40.left = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
    local_40.top = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.top;
    CRGBA::CRGBA(aCStack_28,'\0','\0','\0',(UInt8)(int)((float)bVar1 * 0.5));
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',
                 (UInt8)(int)((float)(this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.
                                     super_RwRGBA_Base.field_0.field_0.alpha * 0.5));
    CRGBA::CRGBA(aCStack_50,'\0','\0','\0',
                 (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.
                 field_0.field_0.alpha);
    CRGBA::CRGBA(aCStack_58,'\0','\0','\0',
                 (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.
                 field_0.field_0.alpha);
    CSprite2d::DrawRectXLU(&local_40,aCStack_28,aCStack_48,aCStack_50,aCStack_58);
    CRGBA::CRGBA((CRGBA *)&local_40,0xff,0xff,0xff,
                 (this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.
                 field_0.field_0.alpha);
    CSprite2d::Draw(&this->mGangTitle,(CRect *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4
                    ,(CRGBA *)&local_40);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48145c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x48145c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48145c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48145c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000150, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48145c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48145c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48145c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48145c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48145c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x481460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x481460` | **CBRANCH** | `` | `(ram, 0x48152c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x481464` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x481464` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x481464` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x481464` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x481464` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x481464` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x481464` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x481464` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x481464` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 20 | `0x481464` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 21 | `0x481464` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 22 | `0x481464` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x481464` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x481464` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x481464` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x481464` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x481464` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x481464` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x481464` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x481464` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 31 | `0x481464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 32 | `0x481464` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8)` | Load value from memory address |
| 33 | `0x481468` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000068, 4)` | P-code operation |
| 34 | `0x481468` | **INT_ZEXT** | `(unique, 0x10000068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x481470` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x481474` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 37 | `0x481478` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48148c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 39 | `0x48148c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x48148c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48148c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5008, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x481490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x481490` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x481490` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x481490` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000180, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x481490` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x481490` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x481490` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x481490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x481490` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x481494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4814a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000006c, 4)` | P-code operation |
| 53 | `0x4814a0` | **INT_ZEXT** | `(unique, 0x1000006c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4814a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x4814a8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x4814b0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 57 | `0x4814b0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4814b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4814b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4814b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x4814b4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4814b4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4814b4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000190, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4814b4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4814b4` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4814b4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4814b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4814b4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x4814b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4814c8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 71 | `0x4814c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4814c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4814cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x4814cc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4814cc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4814cc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100001a0, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4814cc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4814cc` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4814cc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4814cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4814cc` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4814d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4814e0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 84 | `0x4814e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4814e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4814e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4814e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4814ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4814f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4814f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4814f8` | **CALL** | `` | `(ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 92 | `0x4814f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4814f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4814fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4814fc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4814fc` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4814fc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100001b0, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4814fc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4814fc` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4814fc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4814fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000400, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4814fc` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x481500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x481510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x481514` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x481514` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x481514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x481518` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000408, 8), (const, 0xff, 1), (const...` | Direct function call |
| 109 | `0x481518` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x481518` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x481518` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x48151c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x481528` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000410, 8), (u...` | Direct function call |
| 114 | `0x481528` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x481528` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x481528` | **CAST** | `(unique, 0x10000410, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x481528` | **CAST** | `(unique, 0x10000418, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x48153c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 585 | 561 |
| local_40 | (register, 0x5000, 8) | ? | — | 526 | 701 | 175 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 526 | 527 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 527 | 528 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 528 | 529 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 529 | 530 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 530 | 531 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 531 | 532 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 532 | 532 | 0 |
| this | (register, 0x4000, 8) | ? | — | 588 | 697 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionGang * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x481444 | — |
| block_1 | BlockNode | B1 | 0x481464 | — |
| block_2 | BlockNode | B2 | 0x48152c | — |
| stmt_0 | StmtNode | load | 0x48145c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48145c | 1 |
| expr_3 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48145c | 2 |
| expr_5 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48145c | 3 |
| expr_7 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000150, 8), (const, 0x55, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48145c | 4 |
| expr_9 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48145c | 5 |
| expr_11 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48145c | 6 |
| expr_13 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48145c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e0, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48145c | 8 |
| expr_17 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100002e8, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x481460 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x481460 | 10 |
| expr_21 | ExprNode | None (ram, 0x48152c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x481464 | 11 |
| expr_23 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x481464 | 12 |
| expr_25 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x481464 | 13 |
| expr_27 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x481464 | 14 |
| expr_29 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000370, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x481464 | 15 |
| expr_31 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x481464 | 16 |
| expr_33 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x481464 | 17 |
| expr_35 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x481464 | 18 |
| expr_37 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x481464 | 19 |
| expr_39 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_40 | StmtNode | load | 0x481464 | 20 |
| expr_41 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_42 | StmtNode | load | 0x481464 | 21 |
| expr_43 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x481464 | 22 |
| expr_45 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x481464 | 23 |
| expr_47 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x481464 | 24 |
| expr_49 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x481464 | 25 |
| expr_51 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x481464 | 26 |
| expr_53 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x481464 | 27 |
| expr_55 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x481464 | 28 |
| expr_57 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x481464 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x481464 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x481464 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x481464 | 32 |
| expr_65 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100003d8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x481468 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x10000068, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x481468 | 34 |
| expr_69 | ExprNode | (unique, 0x10000068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x481470 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x481474 | 36 |
| expr_73 | ExprNode | (register, 0x4020, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x481478 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x48148c | 38 |
| expr_77 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_78 | StmtNode | assignment | 0x48148c | 39 |
| expr_79 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48148c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5000, 8), (const, 0x3c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48148c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5008, 8), (const, 0x3c, 4) | — | — |
| stmt_84 | StmtNode | load | 0x481490 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x481490 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x481490 | 44 |
| expr_89 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x481490 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000180, 8), (const, 0x55, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x481490 | 46 |
| expr_93 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x481490 | 47 |
| expr_95 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x481490 | 48 |
| expr_97 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x481490 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e8, 8), (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x481490 | 50 |
| expr_101 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002f8, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x481494 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4814a0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4814a0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4814a4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4814a8 | 55 |
| expr_111 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4814b0 | 56 |
| expr_113 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x4814b0 | 57 |
| expr_115 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4814b0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4814b0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4814b4 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4814b4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4814b4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4814b4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000190, 8), (const, 0x55, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4814b4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4814b4 | 65 |
| expr_131 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4814b4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4814b4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f0, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4814b4 | 68 |
| expr_137 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000308, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4814b8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x4814c8 | 70 |
| expr_141 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_142 | StmtNode | assignment | 0x4814c8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4814c8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4814cc | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4814cc | 74 |
| expr_149 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4814cc | 75 |
| expr_151 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4814cc | 76 |
| expr_153 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100001a0, 8), (const, 0x55, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4814cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4814cc | 78 |
| expr_157 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4814cc | 79 |
| expr_159 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4814cc | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f8, 8), (const, 0x3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4814cc | 81 |
| expr_163 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000318, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4814d0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x4814e0 | 83 |
| expr_167 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_168 | StmtNode | assignment | 0x4814e0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4814e0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4814e4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4814e8 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4814ec | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4814f0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4814f4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4814f8 | 91 |
| expr_183 | ExprNode | None (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_184 | StmtNode | assignment | 0x4814f8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4814f8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | load | 0x4814fc | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4814fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4814fc | 96 |
| expr_193 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4814fc | 97 |
| expr_195 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001b0, 8), (const, 0x55, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4814fc | 98 |
| expr_197 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4814fc | 99 |
| expr_199 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4814fc | 100 |
| expr_201 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4814fc | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000400, 8), (const, 0x3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4814fc | 102 |
| expr_205 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000328, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x481500 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x481510 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x481514 | 105 |
| expr_211 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x481514 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x481514 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c0, 8), (const, 0xa4, 8) | — | — |
| stmt_216 | StmtNode | call | 0x481518 | 108 |
| expr_217 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000408, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x481518 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x481518 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x481518 | 111 |
| expr_223 | ExprNode | (unique, 0x10000408, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x48151c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x481528 | 113 |
| expr_227 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000410, 8), (uniq... | — | — |
| stmt_228 | StmtNode | assignment | 0x481528 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x481528 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x481528 | 116 |
| expr_233 | ExprNode | (unique, 0x10000410, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x481528 | 117 |
| expr_235 | ExprNode | (unique, 0x10000418, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | return | 0x48153c | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48145c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x48145c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48145c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48145c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x55, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000150, 8), (const, 0x55, 8) | inferred |
| 4 | 0x48145c | (unique, 0x10000240, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48145c | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48145c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48145c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e0, 8), (const, 0x3, 8) | inferred |
| 8 | 0x48145c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 4)) | (unique, 0x100003e0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 4) | inferred |
| 9 | 0x481460 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x481460 | if ((unique, 0x31500, 1)) goto (ram, 0x48152c, 1) |  | (ram, 0x48152c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x481464 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x481464 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 13 | 0x481464 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x2c, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x481464 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 15 | 0x481464 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x481464 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 17 | 0x481464 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x2c, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x481464 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0xc, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0xc, 8) | inferred |
| 19 | 0x481464 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 20 | 0x481464 | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 21 | 0x481464 | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 22 | 0x481464 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x481464 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x481464 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x2c, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x481464 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x481464 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x481464 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x481464 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x2c, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x481464 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x4, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x4, 8) | inferred |
| 30 | 0x481464 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x481464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 32 | 0x481464 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100003d8, 8) | exact |
| 33 | 0x481468 | (register, 0x5020, 4) = int2float((unique, 0x10000068, 4)) | (register, 0x5020, 4) | (unique, 0x10000068, 4) | inferred |
| 34 | 0x481468 | (unique, 0x10000068, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000068, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x481470 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x481474 | (register, 0x4020, 4) = trunc((register, 0x5020, 4)) | (register, 0x4020, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x481478 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 38 | 0x48148c | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 39 | 0x48148c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 40 | 0x48148c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5000, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8), (const, 0x3c, 4) | inferred |
| 41 | 0x48148c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5008, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5008, 8), (const, 0x3c, 4) | inferred |
| 42 | 0x481490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x481490 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x481490 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x481490 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x55, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000180, 8), (const, 0x55, 8) | inferred |
| 46 | 0x481490 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x481490 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 48 | 0x481490 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x481490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e8, 8), (const, 0x3, 8) | inferred |
| 50 | 0x481490 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 4)) | (unique, 0x100003e8, 8) | (unique, 0x100002f8, 8), (const, 0x0, 4) | inferred |
| 51 | 0x481494 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 52 | 0x4814a0 | (register, 0x5000, 4) = int2float((unique, 0x1000006c, 4)) | (register, 0x5000, 4) | (unique, 0x1000006c, 4) | inferred |
| 53 | 0x4814a0 | (unique, 0x1000006c, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000006c, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x4814a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x4814a8 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x4814b0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 57 | 0x4814b0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4814b0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5b, 4) | inferred |
| 59 | 0x4814b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5b, 4) | inferred |
| 60 | 0x4814b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x4814b4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4814b4 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4814b4 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x55, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000190, 8), (const, 0x55, 8) | inferred |
| 64 | 0x4814b4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4814b4 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4814b4 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4814b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f0, 8), (const, 0x3, 8) | inferred |
| 68 | 0x4814b4 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 4)) | (unique, 0x100003f0, 8) | (unique, 0x10000308, 8), (const, 0x0, 4) | inferred |
| 69 | 0x4814b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 70 | 0x4814c8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 71 | 0x4814c8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6d, 4) | inferred |
| 72 | 0x4814c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6d, 4) | inferred |
| 73 | 0x4814cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x4814cc | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4814cc | (unique, 0x100001a0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4814cc | (unique, 0x10000218, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x55, 8)) | (unique, 0x10000218, 8) | (unique, 0x100001a0, 8), (const, 0x55, 8) | inferred |
| 77 | 0x4814cc | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4814cc | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4814cc | (unique, 0x10000318, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4814cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f8, 8), (const, 0x3, 8) | inferred |
| 81 | 0x4814cc | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 4)) | (unique, 0x100003f8, 8) | (unique, 0x10000318, 8), (const, 0x0, 4) | inferred |
| 82 | 0x4814d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 83 | 0x4814e0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 84 | 0x4814e0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7f, 4) | inferred |
| 85 | 0x4814e0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | inferred |
| 86 | 0x4814e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 87 | 0x4814e8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 88 | 0x4814ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 89 | 0x4814f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 90 | 0x4814f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 91 | 0x4814f8 | (ram, 0x32b130, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b130, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 92 | 0x4814f8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4) | inferred |
| 93 | 0x4814f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9e, 4) | inferred |
| 94 | 0x4814fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4814fc | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4814fc | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4814fc | (unique, 0x10000228, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x55, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001b0, 8), (const, 0x55, 8) | inferred |
| 98 | 0x4814fc | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4814fc | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4814fc | (unique, 0x10000328, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4814fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000400, 8), (const, 0x3, 8) | inferred |
| 102 | 0x4814fc | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 4)) | (unique, 0x10000400, 8) | (unique, 0x10000328, 8), (const, 0x0, 4) | inferred |
| 103 | 0x481500 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 104 | 0x481510 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 105 | 0x481514 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x481514 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 107 | 0x481514 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0xa4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c0, 8), (const, 0xa4, 8) | inferred |
| 108 | 0x481518 | (ram, 0x327980, 8)((unique, 0x10000408, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000408, 8), (const, 0xff, 1), (con... | inferred |
| 109 | 0x481518 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc1, 4) | inferred |
| 110 | 0x481518 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc1, 4) | inferred |
| 111 | 0x481518 | (unique, 0x10000408, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000408, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x48151c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 113 | 0x481528 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000410, 8), (unique, 0x10000418, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000410, 8), ... | inferred |
| 114 | 0x481528 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcc, 4) | inferred |
| 115 | 0x481528 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcc, 4) | inferred |
| 116 | 0x481528 | (unique, 0x10000410, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000410, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x481528 | (unique, 0x10000418, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000418, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x48153c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x481444\n0x481460"]
    BB1["Block 1\n0x481464\n0x481528"]
    BB2["Block 2\n0x48152c\n0x48153c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481444 | 0x481460 | 0 | 2 |
| 1 | 0x481464 | 0x481528 | 1 | 1 |
| 2 | 0x48152c | 0x48153c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x481444\n0x481463"]
    BB1["Block 1\n0x481464\n0x48152b"]
    BB2["Block 2\n0x48152c\n0x48153f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x481444 | 0x481463 | 8 |
| 1 | 0x481464 | 0x48152b | 50 |
| 2 | 0x48152c | 0x48153f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b130, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRectXLU_callee["DrawRectXLU"]
    Draw -->|"call"| DrawRectXLU_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48148c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4814b0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4814c8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4814e0` | No | Yes | CRGBA |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` | `0x4814f8` | No | Yes | DrawRectXLU |
| `CRGBA` | `CRGBA` | `0x327980` | `0x481518` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x481528` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd98` | — | — | INDIRECTION | No | Yes |
| `0x8acd20` | — | — | DATA | No | Yes |
| `0x929f48` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionGang`

```mermaid
classDiagram
    class CWidgetRegionGang {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionGang()
        CWidgetRegionGang()
        BuildRects()
        virtual Update()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929f10`
