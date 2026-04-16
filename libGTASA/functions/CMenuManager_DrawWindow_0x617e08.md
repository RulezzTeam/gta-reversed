# Function: `DrawWindow`

> **Qualified Name:** `CMenuManager::DrawWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617e08` |
| **Signature** | `void DrawWindow(CMenuManager * this, CRect * Rectangle, char * Header, uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x617e08` .. `0x617f4f` |

## Function Metadata

**Comment:**

Frontend.cpp:2749
DWARF DIE: aedb7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawWindow(CMenuManager * this, CRect * Rectangle, char * Header, uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617e08
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawWindow(CMenuManager * this, CRect * Rectangle, char * Header, uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: GxtChar * | GxtChar
 * TYPE: CRect * | CRect
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* Frontend.cpp:2749
   DWARF DIE: aedb7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawWindow(CMenuManager * this, CRect * Rectangle, char * Header,
   uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background) */

void __thiscall
CMenuManager::DrawWindow
          (CMenuManager *this,CRect *Rectangle,char *Header,uint8 FadedAmount,CRGBA colour,
          uint8 swirls,bool8 background)

{
  GxtChar *pCharacters;
  UInt8 red;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_48 [2];
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: float pos@[???] */
  if (background != '\0') {
    CSprite2d::DrawRect(Rectangle,
                        (CRGBA *)(ulong)(uint)colour.super_RwRGBA.super_RwRGBA_Base.field_0);
  }
  if ((Header != (char *)0x0) && (*Header != '\0')) {
    CFont::SetWrapx((float)(float16)ZEXT416((uint)Rectangle->right));
    red = 0xe1 - FadedAmount;
    CRGBA::CRGBA(aCStack_28,red,red,red,0xff);
    CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0x18));
    CRGBA::CRGBA(aCStack_48,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_48,0));
    CFont::SetEdge('\x02');
    CFont::SetOrientation('\x01');
    CFont::SetFontStyle('\0');
    CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 1.4)));
    CFont::SetProportional('\x01');
    fVar4 = Rectangle->left;
    fVar2 = (float)RsGlobal.screenWidth;
    fVar3 = (float)RsGlobal.screenHeight;
    fVar1 = (float)NEON_fminnm(Rectangle->bottom,Rectangle->top);
    pCharacters = CText::Get(&TheText,Header);
    CFont::PrintString(fVar4 + (fVar2 / 640.0) * 10.0,fVar1 + (fVar3 / 448.0) * -16.0,pCharacters);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617e08` | **INT_ZEXT** | `(unique, 0x10000104, 8)` | `(unique, 0x10000100, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x617e08` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 2 | `0x617e08` | **CAST** | `(register, 0x4020, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 3 | `0x617e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x617e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x617e30` | **CBRANCH** | `` | `(ram, 0x617e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x617e3c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (register, 0x4008, 8), (register, 0x4020, 8)` | Direct function call |
| 7 | `0x617e3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x617e3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x617e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x617e40` | **CBRANCH** | `` | `(ram, 0x617f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x617e40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x617e40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x617e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 14 | `0x617e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x617e48` | **CBRANCH** | `` | `(ram, 0x617f38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x617e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x617e4c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000010c, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x617e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x617e4c` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 20 | `0x617e50` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 21 | `0x617e50` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000110, 16)` | P-code operation |
| 22 | `0x617e50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x617e50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x617e50` | **CAST** | `(unique, 0x10000110, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 25 | `0x617e58` | **INT_SUB** | `(register, 0x4008, 1)` | `(const, 0xe1, 1), (register, 0x4018, 1)` | Integer subtraction |
| 26 | `0x617e5c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x617e6c` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 28 | `0x617e6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x617e6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x617e70` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x10000091, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 31 | `0x617e74` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000120, 4)` | Direct function call |
| 32 | `0x617e74` | **SUBPIECE** | `(unique, 0x10000091, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x617e74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x617e74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x617e74` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 36 | `0x617e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x617e8c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 38 | `0x617e8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x617e8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x617e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x617e94` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 42 | `0x617e94` | **SUBPIECE** | `(unique, 0x10000124, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x617e94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x617e94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x617e94` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| 46 | `0x617e9c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 47 | `0x617e9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x617e9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x617ea4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 50 | `0x617ea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x617ea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x617eac` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 53 | `0x617eac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x617eac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x617ecc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 56 | `0x617ed0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 57 | `0x617ed4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 58 | `0x617ed4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000128, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x617ed4` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 60 | `0x617ed8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 61 | `0x617ed8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000012c, 16)` | P-code operation |
| 62 | `0x617ed8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x617ed8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x617ed8` | **CAST** | `(unique, 0x1000012c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 65 | `0x617ee0` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 66 | `0x617ee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x617ee0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x617ef0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 69 | `0x617ef0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x617ef0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x617ef0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x617ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x617ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x617efc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 75 | `0x617f04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 76 | `0x617f0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 77 | `0x617f0c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x617f10` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 79 | `0x617f14` | **CALLOTHER** | `(unique, 0x1000013c, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x617f14` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| 81 | `0x617f1c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 82 | `0x617f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xc1800000, 4)` | Floating-point multiplication |
| 83 | `0x617f24` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x617f28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000b8, 8), (register, 0x4010, 8)` | Direct function call |
| 85 | `0x617f28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x617f28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x617f28` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x617f34` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 89 | `0x617f34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x617f34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x617f38` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x617f38` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x617f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x617f4c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 95 | `0x617f4c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| FLOAT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCharacters | (register, 0x4000, 8) | ? | — | 227 | 235 | 8 |
| Rectangle | (register, 0x4008, 8) | ? | — | 36 | 1331 | 1295 |
| FadedAmount | (register, 0x4018, 1) | ? | — | 57 | 57 | 0 |
| fVar4 | (register, 0x5060, 4) | ? | — | 170 | 206 | 36 |
| Header | (register, 0x4010, 8) | ? | — | 37 | 227 | 190 |
| fVar2 | (register, 0x5040, 4) | ? | — | 188 | 195 | 7 |
| swirls | (register, 0x4028, 1) | ? | — | — | — | — |
| colour | (register, 0x4020, 4) | ? | — | 1332 | 1332 | 0 |
| fVar3 | (register, 0x5040, 4) | ? | — | 207 | 218 | 11 |
| red | (register, 0x4008, 1) | ? | — | 57 | 66 | 9 |
| background | (register, 0x4030, 1) | ? | — | 31 | 31 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 225 | 1340 | 1115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| Rectangle | CRect * | 1 |
| FadedAmount | typedef uint8 uchar | 1 |
| Header | char * | 1 |
| swirls | typedef uint8 uchar | 1 |
| colour | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| background | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 25

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617e08 | — |
| block_1 | BlockNode | B1 | 0x617e34 | — |
| block_2 | BlockNode | B2 | 0x617e40 | — |
| block_3 | BlockNode | B3 | 0x617e44 | — |
| block_4 | BlockNode | B4 | 0x617e4c | — |
| block_5 | BlockNode | B5 | 0x617f38 | — |
| stmt_0 | StmtNode | assignment | 0x617e08 | 0 |
| expr_1 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000100, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x617e08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000100, 4) (register, 0x4020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x617e08 | 2 |
| expr_5 | ExprNode | (register, 0x4020, 8) (unique, 0x10000104, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x617e1c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x617e30 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x617e30 | 5 |
| expr_11 | ExprNode | None (ram, 0x617e40, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x617e3c | 6 |
| expr_13 | ExprNode | None (ram, 0x31c8a0, 8), (register, 0x4008, 8), (register, 0x4020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x617e3c | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x617e3c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x617e40 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x617e40 | 10 |
| expr_21 | ExprNode | None (ram, 0x617f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x617e40 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x617e40 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_26 | StmtNode | load | 0x617e44 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x617e48 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x617e48 | 15 |
| expr_31 | ExprNode | None (ram, 0x617f38, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x617e4c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x617e4c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 16) (unique, 0x1000010c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x617e4c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x617e4c | 19 |
| expr_39 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x617e50 | 20 |
| expr_41 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x617e50 | 21 |
| expr_43 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000110, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x617e50 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x617e50 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x617e50 | 24 |
| expr_49 | ExprNode | (unique, 0x10000110, 16) (register, 0x5000, 16) | — | — |
| stmt_50 | StmtNode | assignment | 0x617e58 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 1) (const, 0xe1, 1), (register, 0x4018, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x617e5c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x617e6c | 27 |
| expr_55 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_56 | StmtNode | assignment | 0x617e6c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x617e6c | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x617e70 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x10000091, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_62 | StmtNode | call | 0x617e74 | 31 |
| expr_63 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x10000120, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x617e74 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x617e74 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x617e74 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x617e74 | 35 |
| expr_71 | ExprNode | (unique, 0x10000120, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x617e78 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x617e8c | 37 |
| expr_75 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x617e8c | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x617e8c | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x617e90 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x617e94 | 41 |
| expr_83 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x617e94 | 42 |
| expr_85 | ExprNode | (unique, 0x10000124, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x617e94 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x617e94 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x617e94 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (unique, 0x10000124, 4) | — | — |
| stmt_92 | StmtNode | call | 0x617e9c | 46 |
| expr_93 | ExprNode | None (ram, 0x319c70, 8), (const, 0x2, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x617e9c | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x617e9c | 48 |
| expr_97 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | call | 0x617ea4 | 49 |
| expr_99 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x617ea4 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x617ea4 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | call | 0x617eac | 52 |
| expr_105 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x617eac | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x617eac | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x617ecc | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x617ed0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x617ed4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fb33333, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x617ed4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 16) (unique, 0x10000128, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x617ed4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000128, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x617ed8 | 60 |
| expr_121 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x617ed8 | 61 |
| expr_123 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000012c, 16) | — | — |
| stmt_124 | StmtNode | assignment | 0x617ed8 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x92, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x617ed8 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x92, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x617ed8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012c, 16) (register, 0x5000, 16) | — | — |
| stmt_130 | StmtNode | call | 0x617ee0 | 65 |
| expr_131 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x617ee0 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x95, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x617ee0 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x95, 4) | — | — |
| stmt_136 | StmtNode | load | 0x617ef0 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x617ef0 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x617ef0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x617ef0 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x617ef4 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x617ef4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x617efc | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x617f04 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x44200000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x617f0c | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x617f0c | 77 |
| expr_155 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x617f10 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_158 | StmtNode | call | 0x617f14 | 79 |
| expr_159 | ExprNode | (unique, 0x1000013c, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x617f14 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x1000013c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x617f1c | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x617f24 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xc1800000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x617f24 | 83 |
| expr_167 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | call | 0x617f28 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000b8, 8), (register,... | — | — |
| stmt_170 | StmtNode | assignment | 0x617f28 | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x617f28 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x617f28 | 87 |
| expr_175 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_176 | StmtNode | call | 0x617f34 | 88 |
| expr_177 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (regis... | — | — |
| stmt_178 | StmtNode | assignment | 0x617f34 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xeb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x617f34 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xeb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x617f38 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x617f38 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_186 | StmtNode | return | 0x617f4c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x617f4c | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x617f4c | 95 |
| expr_191 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617e08 | (unique, 0x10000104, 8) = int_zext((unique, 0x10000100, 4)) | (unique, 0x10000104, 8) | (unique, 0x10000100, 4) | inferred |
| 1 | 0x617e08 | (unique, 0x10000100, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000100, 4) | (register, 0x4020, 4) | inferred |
| 2 | 0x617e08 | (register, 0x4020, 8) = cast((unique, 0x10000104, 8)) | (register, 0x4020, 8) | (unique, 0x10000104, 8) | inferred |
| 3 | 0x617e1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 4 | 0x617e30 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 5 | 0x617e30 | if ((unique, 0x31500, 1)) goto (ram, 0x617e40, 1) |  | (ram, 0x617e40, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x617e3c | (ram, 0x31c8a0, 8)((register, 0x4008, 8), (register, 0x4020, 8)) |  | (ram, 0x31c8a0, 8), (register, 0x4008, 8), (register, 0x4020, 8) | inferred |
| 7 | 0x617e3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24, 4) | inferred |
| 8 | 0x617e3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24, 4) | inferred |
| 9 | 0x617e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x617e40 | if ((unique, 0x31600, 1)) goto (ram, 0x617f38, 1) |  | (ram, 0x617f38, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x617e40 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 12 | 0x617e40 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 13 | 0x617e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 14 | 0x617e48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x617e48 | if ((unique, 0x31500, 1)) goto (ram, 0x617f38, 1) |  | (ram, 0x617f38, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x617e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x617e4c | (register, 0x5000, 16) = int_zext((unique, 0x1000010c, 4)) | (register, 0x5000, 16) | (unique, 0x1000010c, 4) | inferred |
| 18 | 0x617e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 19 | 0x617e4c | (unique, 0x1000010c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000010c, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x617e50 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 21 | 0x617e50 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000110, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000110, 16) | inferred |
| 22 | 0x617e50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33, 4) | inferred |
| 23 | 0x617e50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33, 4) | inferred |
| 24 | 0x617e50 | (unique, 0x10000110, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000110, 16) | (register, 0x5000, 16) | inferred |
| 25 | 0x617e58 | (register, 0x4008, 1) = (const, 0xe1, 1) - (register, 0x4018, 1) | (register, 0x4008, 1) | (const, 0xe1, 1), (register, 0x4018, 1) | exact |
| 26 | 0x617e5c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x617e6c | (ram, 0x327980, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x4008, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 28 | 0x617e6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x42, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x42, 4) | inferred |
| 29 | 0x617e6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x42, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x42, 4) | inferred |
| 30 | 0x617e70 | (register, 0x4000, 4) = (unique, 0x10000091, 4) + (const, 0xffffffe8, 4) | (register, 0x4000, 4) | (unique, 0x10000091, 4), (const, 0xffffffe8, 4) | exact |
| 31 | 0x617e74 | (ram, 0x32b000, 8)((unique, 0x10000120, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000120, 4) | inferred |
| 32 | 0x617e74 | (unique, 0x10000091, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000091, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 33 | 0x617e74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45, 4) | inferred |
| 34 | 0x617e74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x45, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x45, 4) | inferred |
| 35 | 0x617e74 | (unique, 0x10000120, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000120, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x617e78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 37 | 0x617e8c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 38 | 0x617e8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x57, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x57, 4) | inferred |
| 39 | 0x617e8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x57, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x57, 4) | inferred |
| 40 | 0x617e90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 41 | 0x617e94 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x617e94 | (unique, 0x10000124, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000124, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 43 | 0x617e94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x60, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x60, 4) | inferred |
| 44 | 0x617e94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x60, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x60, 4) | inferred |
| 45 | 0x617e94 | (register, 0x4000, 4) = cast((unique, 0x10000124, 4)) | (register, 0x4000, 4) | (unique, 0x10000124, 4) | inferred |
| 46 | 0x617e9c | (ram, 0x319c70, 8)((const, 0x2, 1)) |  | (ram, 0x319c70, 8), (const, 0x2, 1) | inferred |
| 47 | 0x617e9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x63, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x63, 4) | inferred |
| 48 | 0x617e9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x63, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x63, 4) | inferred |
| 49 | 0x617ea4 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 50 | 0x617ea4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66, 4) | inferred |
| 51 | 0x617ea4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 52 | 0x617eac | (ram, 0x3200a0, 8)((const, 0x0, 1)) |  | (ram, 0x3200a0, 8), (const, 0x0, 1) | inferred |
| 53 | 0x617eac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6a, 4) | inferred |
| 54 | 0x617eac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 55 | 0x617ecc | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 56 | 0x617ed0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 57 | 0x617ed4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fb33333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fb33333, 4) | inferred |
| 58 | 0x617ed4 | (register, 0x5000, 16) = int_zext((unique, 0x10000128, 4)) | (register, 0x5000, 16) | (unique, 0x10000128, 4) | inferred |
| 59 | 0x617ed4 | (unique, 0x10000128, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000128, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x617ed8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 61 | 0x617ed8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000012c, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000012c, 16) | inferred |
| 62 | 0x617ed8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x92, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x92, 4) | inferred |
| 63 | 0x617ed8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x92, 4) | inferred |
| 64 | 0x617ed8 | (unique, 0x1000012c, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000012c, 16) | (register, 0x5000, 16) | inferred |
| 65 | 0x617ee0 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 66 | 0x617ee0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x95, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x95, 4) | inferred |
| 67 | 0x617ee0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x95, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x95, 4) | inferred |
| 68 | 0x617ef0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 69 | 0x617ef0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x617ef0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x617ef0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 72 | 0x617ef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x617ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 74 | 0x617efc | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 75 | 0x617f04 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x44200000, 4) | inferred |
| 76 | 0x617f0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 77 | 0x617f0c | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x617f10 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 79 | 0x617f14 | (unique, 0x1000013c, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x1000013c, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x617f14 | (register, 0x5000, 4) = cast((unique, 0x1000013c, 4)) | (register, 0x5000, 4) | (unique, 0x1000013c, 4) | inferred |
| 81 | 0x617f1c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 82 | 0x617f24 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xc1800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xc1800000, 4) | inferred |
| 83 | 0x617f24 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x617f28 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000b8, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000b8, 8), (register, 0x4010, 8) | inferred |
| 85 | 0x617f28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe3, 4) | inferred |
| 86 | 0x617f28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe3, 4) | inferred |
| 87 | 0x617f28 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 88 | 0x617f34 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 89 | 0x617f34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xeb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xeb, 4) | inferred |
| 90 | 0x617f34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xeb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xeb, 4) | inferred |
| 91 | 0x617f38 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 92 | 0x617f38 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 93 | 0x617f4c | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x617f4c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 95 | 0x617f4c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x617e08\n0x617e30"]
    BB1["Block 1\n0x617e34\n0x617e3c"]
    BB2["Block 2\n0x617e40\n0x617e40"]
    BB3["Block 3\n0x617e44\n0x617e48"]
    BB4["Block 4\n0x617e4c\n0x617f34"]
    BB5["Block 5\n0x617f38\n0x617f4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617e08 | 0x617e30 | 0 | 2 |
| 1 | 0x617e34 | 0x617e3c | 1 | 1 |
| 2 | 0x617e40 | 0x617e40 | 2 | 2 |
| 3 | 0x617e44 | 0x617e48 | 1 | 2 |
| 4 | 0x617e4c | 0x617f34 | 1 | 1 |
| 5 | 0x617f38 | 0x617f4c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x617e08\n0x617e33"]
    BB1["Block 1\n0x617e34\n0x617e3f"]
    BB2["Block 2\n0x617e40\n0x617e43"]
    BB3["Block 3\n0x617e44\n0x617e4b"]
    BB4["Block 4\n0x617e4c\n0x617f37"]
    BB5["Block 5\n0x617f38\n0x617f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617e08 | 0x617e33 | 11 |
| 1 | 0x617e34 | 0x617e3f | 3 |
| 2 | 0x617e40 | 0x617e43 | 1 |
| 3 | 0x617e44 | 0x617e4b | 2 |
| 4 | 0x617e4c | 0x617f37 | 59 |
| 5 | 0x617f38 | 0x617f4f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | Rectangle | CRect * |
| parameter | FadedAmount | typedef uint8 uchar |
| parameter | Header | char * |
| parameter | swirls | typedef uint8 uchar |
| parameter | colour | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | background | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWindow["DrawWindow"]
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> DrawWindow
    DrawRect_callee["DrawRect"]
    DrawWindow -->|"call"| DrawRect_callee
    SetWrapx_callee["SetWrapx"]
    DrawWindow -->|"call"| SetWrapx_callee
    CRGBA_callee["CRGBA"]
    DrawWindow -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawWindow -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    DrawWindow -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawWindow -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    DrawWindow -->|"call"| SetEdge_callee
    SetOrientation_callee["SetOrientation"]
    DrawWindow -->|"call"| SetOrientation_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawWindow -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    DrawWindow -->|"call"| SetScale_callee
    SetProportional_callee["SetProportional"]
    DrawWindow -->|"call"| SetProportional_callee
    None_callee[""]
    DrawWindow -->|"call"| None_callee
    Get_callee["Get"]
    DrawWindow -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawWindow -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWindow` | `CMenuManager` | `0x324180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x617e3c` | No | Yes | DrawRect |
| `SetWrapx` | `CFont` | `0x32a390` | `0x617e50` | No | Yes | SetWrapx |
| `CRGBA` | `CRGBA` | `0x327980` | `0x617e6c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x617e74` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x617e8c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x617e94` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x617e9c` | No | Yes | SetEdge |
| `SetOrientation` | `CFont` | `0x32f160` | `0x617ea4` | No | Yes | SetOrientation |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x617eac` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x617ed8` | No | Yes | SetScale |
| `SetProportional` | `CFont` | `0x3248c0` | `0x617ee0` | No | Yes | SetProportional |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x617f14` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x617f28` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x617f34` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943170` | — | — | DATA | No | Yes |
| `0x32418c` | CMenuManager::DrawWindow | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a030` | — | — | INDIRECTION | No | Yes |
| `0x8d6618` | — | — | DATA | No | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

