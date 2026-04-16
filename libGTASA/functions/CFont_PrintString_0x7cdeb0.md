# Function: `PrintString`

> **Qualified Name:** `CFont::PrintString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cdeb0` |
| **Signature** | `void PrintString(float x, float y, GxtChar * pCharacters)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x7cdeb0` .. `0x7ce05f` |

## Function Metadata

**Comment:**

font.cpp:1441
DWARF DIE: 123001f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cdeb0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void PrintString(float x, float y, GxtChar * pCharacters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessCurrentString @ 0x7ce15c | CFont
 * CALLEE: DrawWindow @ 0x324180 | CMenuManager
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: float | float
 * TYPE: GxtChar * | GxtChar
 * TYPE: ushort | ushort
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
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* font.cpp:1441
   DWARF DIE: 123001f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::PrintString(float x,float y,GxtChar *pCharacters)

{
  ushort uVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_44;
  CRect local_40;
  
  if ((*pCharacters != 0) && (*pCharacters != 0x2a)) {
    if (Details.Background != '\0') {
      local_40.right = -1e+06;
      local_40.bottom = 1e+06;
                    /* Begin: lexical_block_0
                       Unresolved local var: CRect TextBox@[???]
                       Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
      local_40.left = 1e+06;
      local_40.top = -1e+06;
                    /* Begin: inline void GetTextRect(CRect * pRect, float x, float y, GxtChar *
                       pCharacters)
                       Begin: inline Int16 GetNumberLines(float x, float y, GxtChar * pCharacters)
                        */
      RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0._0_2_ =
           Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0._0_2_;
      RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
           Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
      uVar1 = ProcessCurrentString('\0',x,y,pCharacters);
      if (Details.Centre == '\0') {
        if (Details.RightJustify == '\0') {
          local_40.left = x + -4.0;
          local_40.right = Details.WrapEnd + 4.0;
        }
        else {
          local_40.left = Details.RightJustifyWrap + -4.0;
          local_40.right = x + 4.0;
        }
      }
      else {
        local_40.right = Details.Centrex * 0.5 + 4.0;
        local_40.left = x - local_40.right;
        local_40.right = local_40.right + x;
      }
      local_40.bottom =
           y + (float)(uVar1 & 0xff) * (Details.ScaleY * 32.0 * 0.5 + Details.ScaleY * 2.0) + 4.0;
      local_40.top = y + -4.0;
      if (Details.BackgroundOutline == '\0') {
        CSprite2d::DrawRect(&local_40,&Details.BGColor);
      }
      else {
        local_44.field_0 =
             (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
             Details.BGColor.super_RwRGBA.super_RwRGBA_Base.field_0;
        local_40.top = y + -4.0 + -1.0;
        local_40.left = local_40.left + -1.0;
        local_40.bottom = local_40.bottom + 1.0;
        local_40.right = local_40.right + 1.0;
        CMenuManager::DrawWindow
                  (&FrontEndMenuManager,&local_40,(char *)0x0,'\0',(RwRGBA)SUB84(&local_44,0),'\0',
                   '\x01');
      }
      Details.Background = '\0';
    }
                    /* Begin: inline void ProcessStringToDisplay(float x, float y, GxtChar *
                       pCharacters) */
    ProcessCurrentString('\x01',x,y,pCharacters);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cdec8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x7cded4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x7cded4` | **CBRANCH** | `` | `(ram, 0x7ce04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cded8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| 4 | `0x7cdedc` | **CBRANCH** | `` | `(ram, 0x7ce04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7cdeec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7cdeec` | **CBRANCH** | `` | `(ram, 0x7ce038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7cdf08` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 8 | `0x7cdf08` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 9 | `0x7cdf08` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 10 | `0x7cdf08` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 11 | `0x7cdf08` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 12 | `0x7cdf08` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 13 | `0x7cdf1c` | **COPY** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc324, 2)` | Direct copy/assignment of a value |
| 14 | `0x7cdf20` | **COPY** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc326, 1)` | Direct copy/assignment of a value |
| 15 | `0x7cdf24` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (register...` | Direct function call |
| 16 | `0x7cdf24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cdf24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cdf24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7cdf24` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7cdf2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x7cdf2c` | **CBRANCH** | `` | `(ram, 0x7cdf50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7cdf3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc350, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 35 | `0x7cdf3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 36 | `0x7cdf40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 37 | `0x7cdf48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x7cdf4c` | **BRANCH** | `` | `(ram, 0x7cdf8c, 1)` | Unconditional jump to target address |
| 39 | `0x7cdf54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc33e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x7cdf54` | **CBRANCH** | `` | `(ram, 0x7cdf74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7cdf64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdcc354, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 42 | `0x7cdf6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 43 | `0x7cdf70` | **BRANCH** | `` | `(ram, 0x7cdf8c, 1)` | Unconditional jump to target address |
| 44 | `0x7cdf80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 45 | `0x7cdf84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xdcc34c, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 46 | `0x7cdf8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7cdf8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7cdf98` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4000, 2), (const, 0xff, 2)` | Bitwise AND |
| 49 | `0x7cdfa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xdcc32c, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 50 | `0x7cdfac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 51 | `0x7cdfb0` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x10000053, 4)` | P-code operation |
| 52 | `0x7cdfb0` | **INT_ZEXT** | `(unique, 0x10000053, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7cdfb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 54 | `0x7cdfbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc32c, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 55 | `0x7cdfbc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x7cdfc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 57 | `0x7cdfc0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x7cdfc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 59 | `0x7cdfcc` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 60 | `0x7cdfcc` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 61 | `0x7cdfcc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 62 | `0x7cdfd0` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 63 | `0x7cdfd0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 64 | `0x7cdfd0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 65 | `0x7cdfd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc340, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x7cdfd4` | **CBRANCH** | `` | `(ram, 0x7ce028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7cdfd8` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x1000009b, 4)` | Direct copy/assignment of a value |
| 68 | `0x7cdfd8` | **CAST** | `(unique, 0x1000009b, 4)` | `(ram, 0xdcc348, 4)` | Type cast without changing bit representation |
| 69 | `0x7cdfe4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 70 | `0x7cdfe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 71 | `0x7cdfec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 72 | `0x7cdff0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 73 | `0x7cdff0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 74 | `0x7cdff0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 75 | `0x7cdff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 76 | `0x7cdff8` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 77 | `0x7cdff8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 78 | `0x7cdff8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x7ce008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ce00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ce020` | **CALL** | `` | `(ram, 0x324180, 8), (unique, 0x10000063, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 82 | `0x7ce020` | **SUBPIECE** | `(unique, 0x1000009f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7ce020` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ce020` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ce020` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ce020` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7ce020` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ce020` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| 101 | `0x7ce024` | **BRANCH** | `` | `(ram, 0x7ce034, 1)` | Unconditional jump to target address |
| 102 | `0x7ce02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ce030` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8)` | Direct function call |
| 104 | `0x7ce030` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7ce030` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7ce030` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ce030` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ce030` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xdcc324, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ce030` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ce034` | **COPY** | `(ram, 0xdcc33f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x7ce034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7ce034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7ce034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (ram, 0xdcc324, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (ram, 0xdcc326, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (ram, 0xdcc340, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (ram, 0xdcc348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (ram, 0xdcc378, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7ce034` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7ce038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7ce038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7ce038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (ram, 0xdcc324, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (ram, 0xdcc326, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (ram, 0xdcc340, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (ram, 0xdcc348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (ram, 0xdcc378, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7ce038` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7ce048` | **CALL** | `` | `(ram, 0x7ce15c, 8), (const, 0x1, 1), (register, 0x5000, 4), (register...` | Direct function call |
| 155 | `0x7ce048` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ce048` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ce048` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ce048` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2), (ram, 0xdcc324, 2), (ram, 0xdcc324, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1), (ram, 0xdcc326, 1), (ram, 0xdcc326, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1), (ram, 0xdcc340, 1), (ram, 0xdcc340, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4), (ram, 0xdcc348, 4), (ram, 0xdcc348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2), (ram, 0xdcc378, 2), (ram, 0xdcc378, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7ce04c` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7ce05c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x7ce05c` | **COPY** | `(ram, 0xdcc324, 2)` | `(ram, 0xdcc324, 2)` | Direct copy/assignment of a value |
| 186 | `0x7ce05c` | **COPY** | `(ram, 0xdcc326, 1)` | `(ram, 0xdcc326, 1)` | Direct copy/assignment of a value |
| 187 | `0x7ce05c` | **COPY** | `(ram, 0xdcc32c, 4)` | `(ram, 0xdcc32c, 4)` | Direct copy/assignment of a value |
| 188 | `0x7ce05c` | **COPY** | `(ram, 0xdcc33d, 1)` | `(ram, 0xdcc33d, 1)` | Direct copy/assignment of a value |
| 189 | `0x7ce05c` | **COPY** | `(ram, 0xdcc33e, 1)` | `(ram, 0xdcc33e, 1)` | Direct copy/assignment of a value |
| 190 | `0x7ce05c` | **COPY** | `(ram, 0xdcc33f, 1)` | `(ram, 0xdcc33f, 1)` | Direct copy/assignment of a value |
| 191 | `0x7ce05c` | **COPY** | `(ram, 0xdcc340, 1)` | `(ram, 0xdcc340, 1)` | Direct copy/assignment of a value |
| 192 | `0x7ce05c` | **COPY** | `(ram, 0xdcc348, 4)` | `(ram, 0xdcc348, 4)` | Direct copy/assignment of a value |
| 193 | `0x7ce05c` | **COPY** | `(ram, 0xdcc34c, 4)` | `(ram, 0xdcc34c, 4)` | Direct copy/assignment of a value |
| 194 | `0x7ce05c` | **COPY** | `(ram, 0xdcc350, 4)` | `(ram, 0xdcc350, 4)` | Direct copy/assignment of a value |
| 195 | `0x7ce05c` | **COPY** | `(ram, 0xdcc354, 4)` | `(ram, 0xdcc354, 4)` | Direct copy/assignment of a value |
| 196 | `0x7ce05c` | **COPY** | `(ram, 0xdcc378, 2)` | `(ram, 0xdcc378, 2)` | Direct copy/assignment of a value |
| 197 | `0x7ce05c` | **COPY** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 87 | 282 | 195 |
| x | (register, 0x5000, 4) | ? | — | 87 | 380 | 293 |
| pCharacters | (register, 0x4000, 8) | ? | — | 26 | 282 | 256 |
| uVar1 | (register, 0x4000, 2) | ? | — | 87 | 1185 | 1098 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1116 | 1116 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1111 | 1305 | 194 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1111 | 1111 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1108 | 1112 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1110 | 1113 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1113 | 1115 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1112 | 1115 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1115 | 1116 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1114 | 1116 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1114 | 1114 | 0 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 201 | 1094 | 893 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1092 | 1097 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1092 | 1093 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1094 | 1096 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1093 | 1096 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1096 | 1097 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1095 | 1097 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1095 | 1095 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| pCharacters | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x7ce034 | MULTIEQUAL@0x7ce038 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x7ce038 | INDIRECT@0x7ce048 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7ce034 | MULTIEQUAL@0x7ce038 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x7ce038 | INDIRECT@0x7ce048 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 47

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cdeb0 | — |
| block_1 | BlockNode | B1 | 0x7cded8 | — |
| block_2 | BlockNode | B2 | 0x7cdee0 | — |
| block_3 | BlockNode | B3 | 0x7cdef0 | — |
| block_4 | BlockNode | B4 | 0x7cdf50 | — |
| block_5 | BlockNode | B5 | 0x7cdf74 | — |
| block_6 | BlockNode | B6 | 0x7cdf58 | — |
| block_7 | BlockNode | B7 | 0x7cdf30 | — |
| block_8 | BlockNode | B8 | 0x7cdf8c | — |
| block_9 | BlockNode | B9 | 0x7ce028 | — |
| block_10 | BlockNode | B10 | 0x7cdfd8 | — |
| block_11 | BlockNode | B11 | 0x7ce034 | — |
| block_12 | BlockNode | B12 | 0x7ce038 | — |
| block_13 | BlockNode | B13 | 0x7ce04c | — |
| stmt_0 | StmtNode | load | 0x7cdec8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cded4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7cded4 | 2 |
| expr_5 | ExprNode | None (ram, 0x7ce04c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cded8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2a, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x7cdedc | 4 |
| expr_9 | ExprNode | None (ram, 0x7ce04c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cdeec | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc33f, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7cdeec | 6 |
| expr_13 | ExprNode | None (ram, 0x7ce038, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cdf08 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x7cdf08 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xc9742400, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cdf08 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x49742400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cdf08 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7cdf08 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x49742400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cdf08 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0xc9742400, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cdf1c | 13 |
| expr_27 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc324, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cdf20 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc326, 1) | — | — |
| stmt_30 | StmtNode | call | 0x7cdf24 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000,... | — | — |
| stmt_32 | StmtNode | assignment | 0x7cdf24 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cdf24 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cdf24 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cdf24 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cdf24 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cdf24 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cdf24 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cdf24 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cdf24 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cdf24 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cdf24 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cdf24 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cdf24 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cdf24 | 29 |
| expr_59 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cdf24 | 30 |
| expr_61 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cdf24 | 31 |
| expr_63 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cdf2c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc33d, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x7cdf2c | 33 |
| expr_67 | ExprNode | None (ram, 0x7cdf50, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cdf3c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc350, 4), (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cdf3c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x40800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cdf40 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cdf48 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7cdf4c | 38 |
| expr_77 | ExprNode | None (ram, 0x7cdf8c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cdf54 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc33e, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7cdf54 | 40 |
| expr_81 | ExprNode | None (ram, 0x7cdf74, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cdf64 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0xdcc354, 4), (const, 0xc0800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cdf6c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7cdf70 | 43 |
| expr_87 | ExprNode | None (ram, 0x7cdf8c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cdf80 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cdf84 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (ram, 0xdcc34c, 4), (const, 0x40800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cdf8c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x7cdf8c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x7cdf98 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 2) (register, 0x4000, 2), (const, 0xff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cdfa4 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (ram, 0xdcc32c, 4), (const, 0x42000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cdfac | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cdfb0 | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000053, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cdfb0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000053, 4) (unique, 0x24300, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cdfb8 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc0800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cdfbc | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (ram, 0xdcc32c, 4), (const, 0x40000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cdfbc | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cdfc0 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cdfc0 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cdfc8 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cdfcc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x7cdfcc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cdfcc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cdfd0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7cdfd0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cdfd0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cdfd4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0xdcc340, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x7cdfd4 | 66 |
| expr_133 | ExprNode | None (ram, 0x7ce028, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7cdfd8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (unique, 0x1000009b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cdfd8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009b, 4) (ram, 0xdcc348, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cdfe4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cdfe8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cdfec | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7cdff0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7cdff0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cdff0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cdff4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cdff8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7cdff8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cdff8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ce008 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ce00c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_162 | StmtNode | call | 0x7ce020 | 81 |
| expr_163 | ExprNode | None (ram, 0x324180, 8), (unique, 0x10000063, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x7ce020 | 82 |
| expr_165 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ce020 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x10b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ce020 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x10b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ce020 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ce020 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (const, 0x10b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ce020 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (const, 0x10b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ce020 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x10b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ce020 | 89 |
| expr_179 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x10b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ce020 | 90 |
| expr_181 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x10b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ce020 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1), (const, 0x10b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ce020 | 92 |
| expr_185 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (const, 0x10b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ce020 | 93 |
| expr_187 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (const, 0x10b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ce020 | 94 |
| expr_189 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x10b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ce020 | 95 |
| expr_191 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x10b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ce020 | 96 |
| expr_193 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x10b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ce020 | 97 |
| expr_195 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (const, 0x10b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ce020 | 98 |
| expr_197 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x10b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ce020 | 99 |
| expr_199 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ce020 | 100 |
| expr_201 | ExprNode | (register, 0x4020, 4) (unique, 0x1000009f, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7ce024 | 101 |
| expr_203 | ExprNode | None (ram, 0x7ce034, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ce02c | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x7ce030 | 103 |
| expr_207 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ce030 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x149, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ce030 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x149, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ce030 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x149, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ce030 | 107 |
| expr_215 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (const, 0x149, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ce030 | 108 |
| expr_217 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (const, 0x149, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ce030 | 109 |
| expr_219 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x149, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ce030 | 110 |
| expr_221 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x149, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ce030 | 111 |
| expr_223 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x149, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ce030 | 112 |
| expr_225 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1), (const, 0x149, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ce030 | 113 |
| expr_227 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (const, 0x149, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ce030 | 114 |
| expr_229 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (const, 0x149, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ce030 | 115 |
| expr_231 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x149, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ce030 | 116 |
| expr_233 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x149, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ce030 | 117 |
| expr_235 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x149, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ce030 | 118 |
| expr_237 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (const, 0x149, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ce030 | 119 |
| expr_239 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x149, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ce030 | 120 |
| expr_241 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xdcc324, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ce030 | 121 |
| expr_243 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ce034 | 122 |
| expr_245 | ExprNode | (ram, 0xdcc33f, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ce034 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x7ce034 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x7ce034 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7ce034 | 126 |
| expr_253 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (ram, 0xdcc324, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ce034 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (ram, 0xdcc326, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ce034 | 128 |
| expr_257 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ce034 | 129 |
| expr_259 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ce034 | 130 |
| expr_261 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ce034 | 131 |
| expr_263 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (ram, 0xdcc340, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ce034 | 132 |
| expr_265 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (ram, 0xdcc348, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ce034 | 133 |
| expr_267 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ce034 | 134 |
| expr_269 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ce034 | 135 |
| expr_271 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ce034 | 136 |
| expr_273 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (ram, 0xdcc378, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ce034 | 137 |
| expr_275 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ce038 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x7ce038 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x7ce038 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x7ce038 | 141 |
| expr_283 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (ram, 0xdcc324, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ce038 | 142 |
| expr_285 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (ram, 0xdcc326, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ce038 | 143 |
| expr_287 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ce038 | 144 |
| expr_289 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ce038 | 145 |
| expr_291 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ce038 | 146 |
| expr_293 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ce038 | 147 |
| expr_295 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (ram, 0xdcc340, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ce038 | 148 |
| expr_297 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (ram, 0xdcc348, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ce038 | 149 |
| expr_299 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ce038 | 150 |
| expr_301 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ce038 | 151 |
| expr_303 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ce038 | 152 |
| expr_305 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (ram, 0xdcc378, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ce038 | 153 |
| expr_307 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | — | — |
| stmt_308 | StmtNode | call | 0x7ce048 | 154 |
| expr_309 | ExprNode | None (ram, 0x7ce15c, 8), (const, 0x1, 1), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x7ce048 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ce048 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ce048 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x11a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ce048 | 158 |
| expr_317 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (const, 0x11a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ce048 | 159 |
| expr_319 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (const, 0x11a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ce048 | 160 |
| expr_321 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (const, 0x11a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ce048 | 161 |
| expr_323 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (const, 0x11a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ce048 | 162 |
| expr_325 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (const, 0x11a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ce048 | 163 |
| expr_327 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1), (const, 0x11a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ce048 | 164 |
| expr_329 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (const, 0x11a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ce048 | 165 |
| expr_331 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (const, 0x11a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ce048 | 166 |
| expr_333 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (const, 0x11a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ce048 | 167 |
| expr_335 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (const, 0x11a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ce048 | 168 |
| expr_337 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (const, 0x11a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ce048 | 169 |
| expr_339 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (const, 0x11a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ce048 | 170 |
| expr_341 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x11a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ce04c | 171 |
| expr_343 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2), (ram, 0xdcc324, 2), (ram, 0xdcc324, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ce04c | 172 |
| expr_345 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1), (ram, 0xdcc326, 1), (ram, 0xdcc326, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ce04c | 173 |
| expr_347 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ce04c | 174 |
| expr_349 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ce04c | 175 |
| expr_351 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ce04c | 176 |
| expr_353 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ce04c | 177 |
| expr_355 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1), (ram, 0xdcc340, 1), (ram, 0xdcc340, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ce04c | 178 |
| expr_357 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4), (ram, 0xdcc348, 4), (ram, 0xdcc348, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ce04c | 179 |
| expr_359 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ce04c | 180 |
| expr_361 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ce04c | 181 |
| expr_363 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ce04c | 182 |
| expr_365 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2), (ram, 0xdcc378, 2), (ram, 0xdcc378, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ce04c | 183 |
| expr_367 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | — | — |
| stmt_368 | StmtNode | return | 0x7ce05c | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ce05c | 185 |
| expr_371 | ExprNode | (ram, 0xdcc324, 2) (ram, 0xdcc324, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ce05c | 186 |
| expr_373 | ExprNode | (ram, 0xdcc326, 1) (ram, 0xdcc326, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ce05c | 187 |
| expr_375 | ExprNode | (ram, 0xdcc32c, 4) (ram, 0xdcc32c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ce05c | 188 |
| expr_377 | ExprNode | (ram, 0xdcc33d, 1) (ram, 0xdcc33d, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ce05c | 189 |
| expr_379 | ExprNode | (ram, 0xdcc33e, 1) (ram, 0xdcc33e, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ce05c | 190 |
| expr_381 | ExprNode | (ram, 0xdcc33f, 1) (ram, 0xdcc33f, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ce05c | 191 |
| expr_383 | ExprNode | (ram, 0xdcc340, 1) (ram, 0xdcc340, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ce05c | 192 |
| expr_385 | ExprNode | (ram, 0xdcc348, 4) (ram, 0xdcc348, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ce05c | 193 |
| expr_387 | ExprNode | (ram, 0xdcc34c, 4) (ram, 0xdcc34c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ce05c | 194 |
| expr_389 | ExprNode | (ram, 0xdcc350, 4) (ram, 0xdcc350, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ce05c | 195 |
| expr_391 | ExprNode | (ram, 0xdcc354, 4) (ram, 0xdcc354, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ce05c | 196 |
| expr_393 | ExprNode | (ram, 0xdcc378, 2) (ram, 0xdcc378, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ce05c | 197 |
| expr_395 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cdec8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x7cded4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 2 | 0x7cded4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce04c, 1) |  | (ram, 0x7ce04c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7cded8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2a, 2) | inferred |
| 4 | 0x7cdedc | if ((register, 0x108, 1)) goto (ram, 0x7ce04c, 1) |  | (ram, 0x7ce04c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7cdeec | (unique, 0x31500, 1) = int_notequal((ram, 0xdcc33f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33f, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7cdeec | if ((unique, 0x31500, 1)) goto (ram, 0x7ce038, 1) |  | (ram, 0x7ce038, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7cdf08 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 8 | 0x7cdf08 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xc9742400, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xc9742400, 4) | inferred |
| 9 | 0x7cdf08 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x49742400, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x49742400, 4) | inferred |
| 10 | 0x7cdf08 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 11 | 0x7cdf08 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x49742400, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x49742400, 4) | inferred |
| 12 | 0x7cdf08 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0xc9742400, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0xc9742400, 4) | inferred |
| 13 | 0x7cdf1c | (ram, 0xdcc378, 2) = copy((ram, 0xdcc324, 2)) | (ram, 0xdcc378, 2) | (ram, 0xdcc324, 2) | inferred |
| 14 | 0x7cdf20 | (ram, 0xdcc37a, 1) = copy((ram, 0xdcc326, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc326, 1) | inferred |
| 15 | 0x7cdf24 | (register, 0x4000, 2) = (ram, 0x7ce15c, 8)((const, 0x0, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x7ce15c, 8), (const, 0x0, 1), (register, 0x5000, 4), (regist... | inferred |
| 16 | 0x7cdf24 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x57, 4) | inferred |
| 17 | 0x7cdf24 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | inferred |
| 18 | 0x7cdf24 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | inferred |
| 19 | 0x7cdf24 | (ram, 0xdcc324, 2) = indirect((ram, 0xdcc324, 2), (const, 0x57, 4)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (const, 0x57, 4) | inferred |
| 20 | 0x7cdf24 | (ram, 0xdcc326, 1) = indirect((ram, 0xdcc326, 1), (const, 0x57, 4)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (const, 0x57, 4) | inferred |
| 21 | 0x7cdf24 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x57, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x57, 4) | inferred |
| 22 | 0x7cdf24 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x57, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x57, 4) | inferred |
| 23 | 0x7cdf24 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x57, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x57, 4) | inferred |
| 24 | 0x7cdf24 | (ram, 0xdcc33f, 1) = indirect((ram, 0xdcc33f, 1), (const, 0x57, 4)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1), (const, 0x57, 4) | inferred |
| 25 | 0x7cdf24 | (ram, 0xdcc340, 1) = indirect((ram, 0xdcc340, 1), (const, 0x57, 4)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (const, 0x57, 4) | inferred |
| 26 | 0x7cdf24 | (ram, 0xdcc348, 4) = indirect((ram, 0xdcc348, 4), (const, 0x57, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (const, 0x57, 4) | inferred |
| 27 | 0x7cdf24 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x57, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x57, 4) | inferred |
| 28 | 0x7cdf24 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x57, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x57, 4) | inferred |
| 29 | 0x7cdf24 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x57, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x57, 4) | inferred |
| 30 | 0x7cdf24 | (ram, 0xdcc378, 2) = indirect((ram, 0xdcc378, 2), (const, 0x57, 4)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (const, 0x57, 4) | inferred |
| 31 | 0x7cdf24 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x57, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x57, 4) | inferred |
| 32 | 0x7cdf2c | (unique, 0x31500, 1) = int_equal((ram, 0xdcc33d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33d, 1), (const, 0x0, 1) | inferred |
| 33 | 0x7cdf2c | if ((unique, 0x31500, 1)) goto (ram, 0x7cdf50, 1) |  | (ram, 0x7cdf50, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x7cdf3c | (unique, 0x176400, 4) = float_mult((ram, 0xdcc350, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc350, 4), (const, 0x3f000000, 4) | inferred |
| 35 | 0x7cdf3c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x40800000, 4) | inferred |
| 36 | 0x7cdf40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x7cdf48 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7cdf4c | branch((ram, 0x7cdf8c, 1)) |  | (ram, 0x7cdf8c, 1) | inferred |
| 39 | 0x7cdf54 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc33e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc33e, 1), (const, 0x0, 1) | inferred |
| 40 | 0x7cdf54 | if ((unique, 0x31500, 1)) goto (ram, 0x7cdf74, 1) |  | (ram, 0x7cdf74, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x7cdf64 | (register, 0x5000, 4) = float_add((ram, 0xdcc354, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (ram, 0xdcc354, 4), (const, 0xc0800000, 4) | inferred |
| 42 | 0x7cdf6c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 43 | 0x7cdf70 | branch((ram, 0x7cdf8c, 1)) |  | (ram, 0x7cdf8c, 1) | inferred |
| 44 | 0x7cdf80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 45 | 0x7cdf84 | (register, 0x5020, 4) = float_add((ram, 0xdcc34c, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (ram, 0xdcc34c, 4), (const, 0x40800000, 4) | inferred |
| 46 | 0x7cdf8c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x7cdf8c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7cdf98 | (unique, 0x24300, 2) = int_and((register, 0x4000, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x4000, 2), (const, 0xff, 2) | inferred |
| 49 | 0x7cdfa4 | (register, 0x5040, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x42000000, 4)) | (register, 0x5040, 4) | (ram, 0xdcc32c, 4), (const, 0x42000000, 4) | inferred |
| 50 | 0x7cdfac | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 51 | 0x7cdfb0 | (register, 0x50e0, 4) = int2float((unique, 0x10000053, 4)) | (register, 0x50e0, 4) | (unique, 0x10000053, 4) | inferred |
| 52 | 0x7cdfb0 | (unique, 0x10000053, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x10000053, 4) | (unique, 0x24300, 2) | inferred |
| 53 | 0x7cdfb8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc0800000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc0800000, 4) | inferred |
| 54 | 0x7cdfbc | (unique, 0x176400, 4) = float_mult((ram, 0xdcc32c, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc32c, 4), (const, 0x40000000, 4) | inferred |
| 55 | 0x7cdfbc | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x7cdfc0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x7cdfc0 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x7cdfc8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x40800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 59 | 0x7cdfcc | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 60 | 0x7cdfcc | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5040, 4) | inferred |
| 61 | 0x7cdfcc | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x7cdfd0 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 63 | 0x7cdfd0 | (stack, 0xffffffffffffffcc, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5060, 4) | inferred |
| 64 | 0x7cdfd0 | (stack, 0xffffffffffffffc8, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4) | inferred |
| 65 | 0x7cdfd4 | (unique, 0x31500, 1) = int_equal((ram, 0xdcc340, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdcc340, 1), (const, 0x0, 1) | inferred |
| 66 | 0x7cdfd4 | if ((unique, 0x31500, 1)) goto (ram, 0x7ce028, 1) |  | (ram, 0x7ce028, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x7cdfd8 | (unique, 0x48f00, 4) = copy((unique, 0x1000009b, 4)) | (unique, 0x48f00, 4) | (unique, 0x1000009b, 4) | inferred |
| 68 | 0x7cdfd8 | (unique, 0x1000009b, 4) = cast((ram, 0xdcc348, 4)) | (unique, 0x1000009b, 4) | (ram, 0xdcc348, 4) | inferred |
| 69 | 0x7cdfe4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 70 | 0x7cdfe8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 71 | 0x7cdfec | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 72 | 0x7cdff0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 73 | 0x7cdff0 | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5040, 4) | inferred |
| 74 | 0x7cdff0 | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x7cdff4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 76 | 0x7cdff8 | (stack, 0xffffffffffffffc8, 8) = piece((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 77 | 0x7cdff8 | (stack, 0xffffffffffffffcc, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x5060, 4) | inferred |
| 78 | 0x7cdff8 | (stack, 0xffffffffffffffc8, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x7ce008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 80 | 0x7ce00c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 81 | 0x7ce020 | (ram, 0x324180, 8)((unique, 0x10000063, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 1), (register, 0x4020, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x324180, 8), (unique, 0x10000063, 8), (unique, 0x23700, 8), ... | inferred |
| 82 | 0x7ce020 | (unique, 0x1000009f, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 83 | 0x7ce020 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x10b, 4) | inferred |
| 84 | 0x7ce020 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x10b, 4) | inferred |
| 85 | 0x7ce020 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x10b, 4) | inferred |
| 86 | 0x7ce020 | (ram, 0xdcc324, 2) = indirect((ram, 0xdcc324, 2), (const, 0x10b, 4)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (const, 0x10b, 4) | inferred |
| 87 | 0x7ce020 | (ram, 0xdcc326, 1) = indirect((ram, 0xdcc326, 1), (const, 0x10b, 4)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (const, 0x10b, 4) | inferred |
| 88 | 0x7ce020 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x10b, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x10b, 4) | inferred |
| 89 | 0x7ce020 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x10b, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x10b, 4) | inferred |
| 90 | 0x7ce020 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x10b, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x10b, 4) | inferred |
| 91 | 0x7ce020 | (ram, 0xdcc33f, 1) = indirect((ram, 0xdcc33f, 1), (const, 0x10b, 4)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1), (const, 0x10b, 4) | inferred |
| 92 | 0x7ce020 | (ram, 0xdcc340, 1) = indirect((ram, 0xdcc340, 1), (const, 0x10b, 4)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (const, 0x10b, 4) | inferred |
| 93 | 0x7ce020 | (ram, 0xdcc348, 4) = indirect((ram, 0xdcc348, 4), (const, 0x10b, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (const, 0x10b, 4) | inferred |
| 94 | 0x7ce020 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x10b, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x10b, 4) | inferred |
| 95 | 0x7ce020 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x10b, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x10b, 4) | inferred |
| 96 | 0x7ce020 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x10b, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x10b, 4) | inferred |
| 97 | 0x7ce020 | (ram, 0xdcc378, 2) = indirect((ram, 0xdcc378, 2), (const, 0x10b, 4)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (const, 0x10b, 4) | inferred |
| 98 | 0x7ce020 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x10b, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x10b, 4) | inferred |
| 99 | 0x7ce020 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 100 | 0x7ce020 | (register, 0x4020, 4) = cast((unique, 0x1000009f, 4)) | (register, 0x4020, 4) | (unique, 0x1000009f, 4) | inferred |
| 101 | 0x7ce024 | branch((ram, 0x7ce034, 1)) |  | (ram, 0x7ce034, 1) | inferred |
| 102 | 0x7ce02c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 103 | 0x7ce030 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x10000073, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x10000073, 8) | inferred |
| 104 | 0x7ce030 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x149, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x149, 4) | inferred |
| 105 | 0x7ce030 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x149, 4) | inferred |
| 106 | 0x7ce030 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x149, 4) | inferred |
| 107 | 0x7ce030 | (ram, 0xdcc324, 2) = indirect((ram, 0xdcc324, 2), (const, 0x149, 4)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (const, 0x149, 4) | inferred |
| 108 | 0x7ce030 | (ram, 0xdcc326, 1) = indirect((ram, 0xdcc326, 1), (const, 0x149, 4)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (const, 0x149, 4) | inferred |
| 109 | 0x7ce030 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x149, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x149, 4) | inferred |
| 110 | 0x7ce030 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x149, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x149, 4) | inferred |
| 111 | 0x7ce030 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x149, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x149, 4) | inferred |
| 112 | 0x7ce030 | (ram, 0xdcc33f, 1) = indirect((ram, 0xdcc33f, 1), (const, 0x149, 4)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1), (const, 0x149, 4) | inferred |
| 113 | 0x7ce030 | (ram, 0xdcc340, 1) = indirect((ram, 0xdcc340, 1), (const, 0x149, 4)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (const, 0x149, 4) | inferred |
| 114 | 0x7ce030 | (ram, 0xdcc348, 4) = indirect((ram, 0xdcc348, 4), (const, 0x149, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (const, 0x149, 4) | inferred |
| 115 | 0x7ce030 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x149, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x149, 4) | inferred |
| 116 | 0x7ce030 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x149, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x149, 4) | inferred |
| 117 | 0x7ce030 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x149, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x149, 4) | inferred |
| 118 | 0x7ce030 | (ram, 0xdcc378, 2) = indirect((ram, 0xdcc378, 2), (const, 0x149, 4)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (const, 0x149, 4) | inferred |
| 119 | 0x7ce030 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x149, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x149, 4) | inferred |
| 120 | 0x7ce030 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc324, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xdcc324, 8) | inferred |
| 121 | 0x7ce030 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x24, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x24, 8) | inferred |
| 122 | 0x7ce034 | (ram, 0xdcc33f, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc33f, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x7ce034 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 124 | 0x7ce034 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 125 | 0x7ce034 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 126 | 0x7ce034 | (ram, 0xdcc324, 2) = phi((ram, 0xdcc324, 2), (ram, 0xdcc324, 2)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (ram, 0xdcc324, 2) | inferred |
| 127 | 0x7ce034 | (ram, 0xdcc326, 1) = phi((ram, 0xdcc326, 1), (ram, 0xdcc326, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (ram, 0xdcc326, 1) | inferred |
| 128 | 0x7ce034 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 129 | 0x7ce034 | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 130 | 0x7ce034 | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 131 | 0x7ce034 | (ram, 0xdcc340, 1) = phi((ram, 0xdcc340, 1), (ram, 0xdcc340, 1)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (ram, 0xdcc340, 1) | inferred |
| 132 | 0x7ce034 | (ram, 0xdcc348, 4) = phi((ram, 0xdcc348, 4), (ram, 0xdcc348, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (ram, 0xdcc348, 4) | inferred |
| 133 | 0x7ce034 | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 134 | 0x7ce034 | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 135 | 0x7ce034 | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 136 | 0x7ce034 | (ram, 0xdcc378, 2) = phi((ram, 0xdcc378, 2), (ram, 0xdcc378, 2)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (ram, 0xdcc378, 2) | inferred |
| 137 | 0x7ce034 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 138 | 0x7ce038 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 139 | 0x7ce038 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 140 | 0x7ce038 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 141 | 0x7ce038 | (ram, 0xdcc324, 2) = phi((ram, 0xdcc324, 2), (ram, 0xdcc324, 2)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (ram, 0xdcc324, 2) | inferred |
| 142 | 0x7ce038 | (ram, 0xdcc326, 1) = phi((ram, 0xdcc326, 1), (ram, 0xdcc326, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (ram, 0xdcc326, 1) | inferred |
| 143 | 0x7ce038 | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 144 | 0x7ce038 | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 145 | 0x7ce038 | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 146 | 0x7ce038 | (ram, 0xdcc33f, 1) = phi((ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1) | inferred |
| 147 | 0x7ce038 | (ram, 0xdcc340, 1) = phi((ram, 0xdcc340, 1), (ram, 0xdcc340, 1)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (ram, 0xdcc340, 1) | inferred |
| 148 | 0x7ce038 | (ram, 0xdcc348, 4) = phi((ram, 0xdcc348, 4), (ram, 0xdcc348, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (ram, 0xdcc348, 4) | inferred |
| 149 | 0x7ce038 | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 150 | 0x7ce038 | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 151 | 0x7ce038 | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 152 | 0x7ce038 | (ram, 0xdcc378, 2) = phi((ram, 0xdcc378, 2), (ram, 0xdcc378, 2)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (ram, 0xdcc378, 2) | inferred |
| 153 | 0x7ce038 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 154 | 0x7ce048 | (ram, 0x7ce15c, 8)((const, 0x1, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8)) |  | (ram, 0x7ce15c, 8), (const, 0x1, 1), (register, 0x5000, 4), (regist... | inferred |
| 155 | 0x7ce048 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11a, 4) | inferred |
| 156 | 0x7ce048 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11a, 4) | inferred |
| 157 | 0x7ce048 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x11a, 4) | inferred |
| 158 | 0x7ce048 | (ram, 0xdcc324, 2) = indirect((ram, 0xdcc324, 2), (const, 0x11a, 4)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (const, 0x11a, 4) | inferred |
| 159 | 0x7ce048 | (ram, 0xdcc326, 1) = indirect((ram, 0xdcc326, 1), (const, 0x11a, 4)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (const, 0x11a, 4) | inferred |
| 160 | 0x7ce048 | (ram, 0xdcc32c, 4) = indirect((ram, 0xdcc32c, 4), (const, 0x11a, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (const, 0x11a, 4) | inferred |
| 161 | 0x7ce048 | (ram, 0xdcc33d, 1) = indirect((ram, 0xdcc33d, 1), (const, 0x11a, 4)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (const, 0x11a, 4) | inferred |
| 162 | 0x7ce048 | (ram, 0xdcc33e, 1) = indirect((ram, 0xdcc33e, 1), (const, 0x11a, 4)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (const, 0x11a, 4) | inferred |
| 163 | 0x7ce048 | (ram, 0xdcc33f, 1) = indirect((ram, 0xdcc33f, 1), (const, 0x11a, 4)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1), (const, 0x11a, 4) | inferred |
| 164 | 0x7ce048 | (ram, 0xdcc340, 1) = indirect((ram, 0xdcc340, 1), (const, 0x11a, 4)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (const, 0x11a, 4) | inferred |
| 165 | 0x7ce048 | (ram, 0xdcc348, 4) = indirect((ram, 0xdcc348, 4), (const, 0x11a, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (const, 0x11a, 4) | inferred |
| 166 | 0x7ce048 | (ram, 0xdcc34c, 4) = indirect((ram, 0xdcc34c, 4), (const, 0x11a, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (const, 0x11a, 4) | inferred |
| 167 | 0x7ce048 | (ram, 0xdcc350, 4) = indirect((ram, 0xdcc350, 4), (const, 0x11a, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (const, 0x11a, 4) | inferred |
| 168 | 0x7ce048 | (ram, 0xdcc354, 4) = indirect((ram, 0xdcc354, 4), (const, 0x11a, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (const, 0x11a, 4) | inferred |
| 169 | 0x7ce048 | (ram, 0xdcc378, 2) = indirect((ram, 0xdcc378, 2), (const, 0x11a, 4)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (const, 0x11a, 4) | inferred |
| 170 | 0x7ce048 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x11a, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x11a, 4) | inferred |
| 171 | 0x7ce04c | (ram, 0xdcc324, 2) = phi((ram, 0xdcc324, 2), (ram, 0xdcc324, 2), (ram, 0xdcc324, 2)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2), (ram, 0xdcc324, 2), (ram, 0xdcc324, 2) | inferred |
| 172 | 0x7ce04c | (ram, 0xdcc326, 1) = phi((ram, 0xdcc326, 1), (ram, 0xdcc326, 1), (ram, 0xdcc326, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1), (ram, 0xdcc326, 1), (ram, 0xdcc326, 1) | inferred |
| 173 | 0x7ce04c | (ram, 0xdcc32c, 4) = phi((ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4), (ram, 0xdcc32c, 4) | inferred |
| 174 | 0x7ce04c | (ram, 0xdcc33d, 1) = phi((ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1), (ram, 0xdcc33d, 1) | inferred |
| 175 | 0x7ce04c | (ram, 0xdcc33e, 1) = phi((ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1), (ram, 0xdcc33e, 1) | inferred |
| 176 | 0x7ce04c | (ram, 0xdcc33f, 1) = phi((ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1), (ram, 0xdcc33f, 1) | inferred |
| 177 | 0x7ce04c | (ram, 0xdcc340, 1) = phi((ram, 0xdcc340, 1), (ram, 0xdcc340, 1), (ram, 0xdcc340, 1)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1), (ram, 0xdcc340, 1), (ram, 0xdcc340, 1) | inferred |
| 178 | 0x7ce04c | (ram, 0xdcc348, 4) = phi((ram, 0xdcc348, 4), (ram, 0xdcc348, 4), (ram, 0xdcc348, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4), (ram, 0xdcc348, 4), (ram, 0xdcc348, 4) | inferred |
| 179 | 0x7ce04c | (ram, 0xdcc34c, 4) = phi((ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4), (ram, 0xdcc34c, 4) | inferred |
| 180 | 0x7ce04c | (ram, 0xdcc350, 4) = phi((ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4), (ram, 0xdcc350, 4), (ram, 0xdcc350, 4) | inferred |
| 181 | 0x7ce04c | (ram, 0xdcc354, 4) = phi((ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4), (ram, 0xdcc354, 4), (ram, 0xdcc354, 4) | inferred |
| 182 | 0x7ce04c | (ram, 0xdcc378, 2) = phi((ram, 0xdcc378, 2), (ram, 0xdcc378, 2), (ram, 0xdcc378, 2)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2), (ram, 0xdcc378, 2), (ram, 0xdcc378, 2) | inferred |
| 183 | 0x7ce04c | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 184 | 0x7ce05c | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x7ce05c | (ram, 0xdcc324, 2) = copy((ram, 0xdcc324, 2)) | (ram, 0xdcc324, 2) | (ram, 0xdcc324, 2) | inferred |
| 186 | 0x7ce05c | (ram, 0xdcc326, 1) = copy((ram, 0xdcc326, 1)) | (ram, 0xdcc326, 1) | (ram, 0xdcc326, 1) | inferred |
| 187 | 0x7ce05c | (ram, 0xdcc32c, 4) = copy((ram, 0xdcc32c, 4)) | (ram, 0xdcc32c, 4) | (ram, 0xdcc32c, 4) | inferred |
| 188 | 0x7ce05c | (ram, 0xdcc33d, 1) = copy((ram, 0xdcc33d, 1)) | (ram, 0xdcc33d, 1) | (ram, 0xdcc33d, 1) | inferred |
| 189 | 0x7ce05c | (ram, 0xdcc33e, 1) = copy((ram, 0xdcc33e, 1)) | (ram, 0xdcc33e, 1) | (ram, 0xdcc33e, 1) | inferred |
| 190 | 0x7ce05c | (ram, 0xdcc33f, 1) = copy((ram, 0xdcc33f, 1)) | (ram, 0xdcc33f, 1) | (ram, 0xdcc33f, 1) | inferred |
| 191 | 0x7ce05c | (ram, 0xdcc340, 1) = copy((ram, 0xdcc340, 1)) | (ram, 0xdcc340, 1) | (ram, 0xdcc340, 1) | inferred |
| 192 | 0x7ce05c | (ram, 0xdcc348, 4) = copy((ram, 0xdcc348, 4)) | (ram, 0xdcc348, 4) | (ram, 0xdcc348, 4) | inferred |
| 193 | 0x7ce05c | (ram, 0xdcc34c, 4) = copy((ram, 0xdcc34c, 4)) | (ram, 0xdcc34c, 4) | (ram, 0xdcc34c, 4) | inferred |
| 194 | 0x7ce05c | (ram, 0xdcc350, 4) = copy((ram, 0xdcc350, 4)) | (ram, 0xdcc350, 4) | (ram, 0xdcc350, 4) | inferred |
| 195 | 0x7ce05c | (ram, 0xdcc354, 4) = copy((ram, 0xdcc354, 4)) | (ram, 0xdcc354, 4) | (ram, 0xdcc354, 4) | inferred |
| 196 | 0x7ce05c | (ram, 0xdcc378, 2) = copy((ram, 0xdcc378, 2)) | (ram, 0xdcc378, 2) | (ram, 0xdcc378, 2) | inferred |
| 197 | 0x7ce05c | (ram, 0xdcc37a, 1) = copy((ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7cdeb0\n0x7cded4"]
    BB1["Block 1\n0x7cded8\n0x7cdedc"]
    BB2["Block 2\n0x7cdee0\n0x7cdeec"]
    BB3["Block 3\n0x7cdef0\n0x7cdf2c"]
    BB4["Block 4\n0x7cdf50\n0x7cdf54"]
    BB5["Block 5\n0x7cdf74\n0x7cdf88"]
    BB6["Block 6\n0x7cdf58\n0x7cdf70"]
    BB7["Block 7\n0x7cdf30\n0x7cdf4c"]
    BB8["Block 8\n0x7cdf8c\n0x7cdfd4"]
    BB9["Block 9\n0x7ce028\n0x7ce030"]
    BB10["Block 10\n0x7cdfd8\n0x7ce024"]
    BB11["Block 11\n0x7ce034\n0x7ce034"]
    BB12["Block 12\n0x7ce038\n0x7ce048"]
    BB13["Block 13\n0x7ce04c\n0x7ce05c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cdeb0 | 0x7cded4 | 0 | 2 |
| 1 | 0x7cded8 | 0x7cdedc | 1 | 2 |
| 2 | 0x7cdee0 | 0x7cdeec | 1 | 2 |
| 3 | 0x7cdef0 | 0x7cdf2c | 1 | 2 |
| 4 | 0x7cdf50 | 0x7cdf54 | 1 | 2 |
| 5 | 0x7cdf74 | 0x7cdf88 | 1 | 1 |
| 6 | 0x7cdf58 | 0x7cdf70 | 1 | 1 |
| 7 | 0x7cdf30 | 0x7cdf4c | 1 | 1 |
| 8 | 0x7cdf8c | 0x7cdfd4 | 3 | 2 |
| 9 | 0x7ce028 | 0x7ce030 | 1 | 1 |
| 10 | 0x7cdfd8 | 0x7ce024 | 1 | 1 |
| 11 | 0x7ce034 | 0x7ce034 | 2 | 1 |
| 12 | 0x7ce038 | 0x7ce048 | 2 | 1 |
| 13 | 0x7ce04c | 0x7ce05c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7cdeb0\n0x7cded7"]
    BB1["Block 1\n0x7cded8\n0x7cdedf"]
    BB2["Block 2\n0x7cdee0\n0x7cdeef"]
    BB3["Block 3\n0x7cdef0\n0x7cdf2f"]
    BB4["Block 4\n0x7cdf30\n0x7cdf4f"]
    BB5["Block 5\n0x7cdf50\n0x7cdf57"]
    BB6["Block 6\n0x7cdf58\n0x7cdf73"]
    BB7["Block 7\n0x7cdf74\n0x7cdf8b"]
    BB8["Block 8\n0x7cdf8c\n0x7cdfd7"]
    BB9["Block 9\n0x7cdfd8\n0x7ce027"]
    BB10["Block 10\n0x7ce028\n0x7ce033"]
    BB11["Block 11\n0x7ce034\n0x7ce037"]
    BB12["Block 12\n0x7ce038\n0x7ce04b"]
    BB13["Block 13\n0x7ce04c\n0x7ce05f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cdeb0 | 0x7cded7 | 10 |
| 1 | 0x7cded8 | 0x7cdedf | 2 |
| 2 | 0x7cdee0 | 0x7cdeef | 4 |
| 3 | 0x7cdef0 | 0x7cdf2f | 16 |
| 4 | 0x7cdf30 | 0x7cdf4f | 8 |
| 5 | 0x7cdf50 | 0x7cdf57 | 2 |
| 6 | 0x7cdf58 | 0x7cdf73 | 7 |
| 7 | 0x7cdf74 | 0x7cdf8b | 6 |
| 8 | 0x7cdf8c | 0x7cdfd7 | 19 |
| 9 | 0x7cdfd8 | 0x7ce027 | 20 |
| 10 | 0x7ce028 | 0x7ce033 | 3 |
| 11 | 0x7ce034 | 0x7ce037 | 1 |
| 12 | 0x7ce038 | 0x7ce04b | 5 |
| 13 | 0x7ce04c | 0x7ce05f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | pCharacters | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ce15c, 8) |
| call_arg | callee: (ram, 0x324180, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x7ce15c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintString["PrintString"]
    PrintString_caller["PrintString"]
    PrintString_caller --> PrintString
    PrintStringFromBottom_caller["PrintStringFromBottom"]
    PrintStringFromBottom_caller --> PrintString
    ProcessCurrentString_callee["ProcessCurrentString"]
    PrintString -->|"call"| ProcessCurrentString_callee
    DrawWindow_callee["DrawWindow"]
    PrintString -->|"call"| DrawWindow_callee
    DrawRect_callee["DrawRect"]
    PrintString -->|"call"| DrawRect_callee
    ProcessCurrentString_callee["ProcessCurrentString"]
    PrintString -->|"call"| ProcessCurrentString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PrintString` | `CFont` | `0x329bc0` |
| `PrintStringFromBottom` | `CFont` | `0x7cde14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` | `0x7cdf24` | No | No |  |
| `DrawWindow` | `CMenuManager` | `0x324180` | `0x7ce020` | No | Yes | DrawWindow |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x7ce030` | No | Yes | DrawRect |
| `ProcessCurrentString` | `CFont` | `0x7ce15c` | `0x7ce048` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e90` | — | — | DATA | No | Yes |
| `0x329bcc` | CFont::PrintString | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886460` | — | — | INDIRECTION | No | Yes |
| `0x90a088` | — | — | DATA | No | Yes |
| `0x7cde9c` | CFont::PrintStringFromBottom | CFont | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

