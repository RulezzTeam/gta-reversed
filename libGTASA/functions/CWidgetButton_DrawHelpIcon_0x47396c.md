# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidgetButton::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47396c` |
| **Signature** | `void DrawHelpIcon(CWidgetButton * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x47396c` .. `0x473a83` |

## Function Metadata

**Comment:**

WidgetButton.cpp:116
DWARF DIE: 30cb77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidgetButton * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47396c
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void DrawHelpIcon(CWidgetButton * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: bool | bool
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: char * | char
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
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.cpp:116
   DWARF DIE: 30cb77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidgetButton * this, char * pszCharacters, float fX,
   float fY, float fHeight, int nAlpha) */

void __thiscall
CWidgetButton::DrawHelpIcon
          (CWidgetButton *this,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  bool bVar1;
  CSprite2d *this_00;
  CRGBA aCStack_58 [2];
  CRect local_50;
  
  bVar1 = CHID::Implements((this->super_CWidget).m_HIDMapping);
  if (bVar1) {
    CHID::DrawHelpIcon(pszCharacters,(this->super_CWidget).m_HIDMapping,fX,fY,fHeight,nAlpha,false);
    return;
  }
  if ((this->m_SpriteFill).mpTexture != (RwTexture *)0x0) {
    local_50.right = fX + fHeight;
    local_50.top = fY + fHeight;
    local_50.left = fX;
    local_50.bottom = fY;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_58,0xff,0xff,0xff,(UInt8)nAlpha);
    CSprite2d::Draw(&this->m_SpriteFill,&local_50,aCStack_58);
  }
  this_00 = &(this->super_CWidget).m_Sprite;
  if (this_00->mpTexture != (RwTexture *)0x0) {
    local_50.right = fX + fHeight;
    local_50.top = fY + fHeight;
    local_50.left = fX;
    local_50.bottom = fY;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_58,0xff,0xff,0xff,(UInt8)nAlpha);
    CSprite2d::Draw(this_00,&local_50,aCStack_58);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47398c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x47398c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47398c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4739a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 4 | `0x4739a8` | **CBRANCH** | `` | `(ram, 0x4739e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4739ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4739ac` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4739ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4739e0` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 9 | `0x4739e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x4739e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 11 | `0x4739e8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4739e8` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4739ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4739ec` | **CBRANCH** | `` | `(ram, 0x473a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4739ec` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4739f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 17 | `0x4739f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 18 | `0x4739f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x473a14` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 20 | `0x473a14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000d1, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x473a14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x473a14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x473a14` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000d9, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x473a14` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x473a14` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 26 | `0x473a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x473a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x473a24` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 29 | `0x473a24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x473a24` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x473a24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x473a24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x473a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 34 | `0x473a28` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x473a28` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x473a28` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x473a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x473a2c` | **CBRANCH** | `` | `(ram, 0x473a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x473a30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 40 | `0x473a34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 41 | `0x473a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x473a54` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 43 | `0x473a54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000d5, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x473a54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x473a54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x473a54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000dd, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x473a54` | **COPY** | `(unique, 0x100000d5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 48 | `0x473a54` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 49 | `0x473a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x473a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x473a64` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 52 | `0x473a64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x473a64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x473a64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x473a64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x473a80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fY | (register, 0x5020, 4) | ? | — | 102 | 754 | 652 |
| fX | (register, 0x5000, 4) | ? | — | 102 | 752 | 650 |
| nAlpha | (register, 0x4010, 4) | ? | — | 102 | 633 | 531 |
| fHeight | (register, 0x5040, 4) | ? | — | 102 | 172 | 70 |
| this_00 | (register, 0x40a0, 8) | ? | — | 220 | 750 | 530 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 49 | 5 |
| this | (register, 0x4000, 8) | ? | — | 733 | 742 | 9 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 102 | 102 | 0 |
| local_50 | (unique, 0x100000d1, 4) | ? | — | 635 | 751 | 116 |
| local_50 | (unique, 0x100000d5, 4) | ? | — | 637 | 752 | 115 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 635 | 636 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 636 | 636 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 637 | 638 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 638 | 638 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fY | float | 1 |
| fX | float | 1 |
| nAlpha | int | 1 |
| fHeight | float | 1 |
| this | CWidgetButton * | 1 |
| pszCharacters | char * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47396c | — |
| block_1 | BlockNode | B1 | 0x4739e4 | — |
| block_2 | BlockNode | B2 | 0x4739f0 | — |
| block_3 | BlockNode | B3 | 0x473a28 | — |
| block_4 | BlockNode | B4 | 0x473a30 | — |
| block_5 | BlockNode | B5 | 0x473a68 | — |
| block_6 | BlockNode | B6 | 0x4739ac | — |
| stmt_0 | StmtNode | load | 0x47398c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47398c | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47398c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4739a4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4739a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4739e4, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4739ac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4739ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4739ac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4739e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_18 | StmtNode | return | 0x4739e0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4739e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4739e8 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4739e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4739ec | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4739ec | 14 |
| expr_29 | ExprNode | None (ram, 0x473a28, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4739ec | 15 |
| expr_31 | ExprNode | (register, 0x4020, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4739f0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4739f4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4739f8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x473a14 | 19 |
| expr_39 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_40 | StmtNode | assignment | 0x473a14 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000d1, 4), (const, 0x91, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x473a14 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x91, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x473a14 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x91, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x473a14 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100000d9, 4), (const, 0x91, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x473a14 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x473a14 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x473a18 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x473a1c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x473a24 | 28 |
| expr_57 | ExprNode | None (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_58 | StmtNode | assignment | 0x473a24 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x473a24 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x473a24 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x473a24 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4) | — | — |
| stmt_66 | StmtNode | load | 0x473a28 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x473a28 | 34 |
| expr_69 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x473a28 | 35 |
| expr_71 | ExprNode | (unique, 0x10000099, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x473a28 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x473a2c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x473a2c | 38 |
| expr_77 | ExprNode | None (ram, 0x473a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x473a30 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x473a34 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x473a38 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x473a54 | 42 |
| expr_85 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_86 | StmtNode | assignment | 0x473a54 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000d5, 4), (const, 0xcb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x473a54 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0xcb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x473a54 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0xcb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x473a54 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x100000dd, 4), (const, 0xcb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x473a54 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d5, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x473a54 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x473a58 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x473a5c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x473a64 | 51 |
| expr_103 | ExprNode | None (ram, 0x32d540, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_104 | StmtNode | assignment | 0x473a64 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x473a64 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x473a64 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x473a64 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xdc, 4) | — | — |
| stmt_112 | StmtNode | return | 0x473a80 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47398c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x47398c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47398c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4739a4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (unique, 0x48f00, 4) | inferred |
| 4 | 0x4739a8 | if ((register, 0x4000, 1)) goto (ram, 0x4739e4, 1) |  | (ram, 0x4739e4, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x4739ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4739ac | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4739ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4739e0 | (ram, 0x3217f0, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 9 | 0x4739e0 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x4739e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 11 | 0x4739e8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 12 | 0x4739e8 | (unique, 0x10000069, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4739ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4739ec | if ((unique, 0x31600, 1)) goto (ram, 0x473a28, 1) |  | (ram, 0x473a28, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4739ec | (register, 0x4020, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4739f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x4739f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x4739f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 19 | 0x473a14 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 20 | 0x473a14 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000d1, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000d1, 4), (const, 0x91, 4) | inferred |
| 21 | 0x473a14 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x91, 4) | inferred |
| 22 | 0x473a14 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x91, 4) | inferred |
| 23 | 0x473a14 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100000d9, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100000d9, 4), (const, 0x91, 4) | inferred |
| 24 | 0x473a14 | (unique, 0x100000d1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d1, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x473a14 | (unique, 0x100000d9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000d9, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x473a18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 27 | 0x473a1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 28 | 0x473a24 | (ram, 0x32d540, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (u... | inferred |
| 29 | 0x473a24 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa2, 4) | inferred |
| 30 | 0x473a24 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa2, 4) | inferred |
| 31 | 0x473a24 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4) | inferred |
| 32 | 0x473a24 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4) | inferred |
| 33 | 0x473a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 34 | 0x473a28 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x473a28 | (unique, 0x10000099, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x473a28 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 37 | 0x473a2c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x473a2c | if ((unique, 0x31600, 1)) goto (ram, 0x473a68, 1) |  | (ram, 0x473a68, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x473a30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x473a34 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x473a38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 42 | 0x473a54 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 43 | 0x473a54 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000d5, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000d5, 4), (const, 0xcb, 4) | inferred |
| 44 | 0x473a54 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0xcb, 4) | inferred |
| 45 | 0x473a54 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0xcb, 4) | inferred |
| 46 | 0x473a54 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x100000dd, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x100000dd, 4), (const, 0xcb, 4) | inferred |
| 47 | 0x473a54 | (unique, 0x100000d5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d5, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x473a54 | (unique, 0x100000dd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000dd, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x473a58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 50 | 0x473a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 51 | 0x473a64 | (ram, 0x32d540, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (u... | inferred |
| 52 | 0x473a64 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xdc, 4) | inferred |
| 53 | 0x473a64 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xdc, 4) | inferred |
| 54 | 0x473a64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | inferred |
| 55 | 0x473a64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xdc, 4) | inferred |
| 56 | 0x473a80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47396c\n0x4739a8"]
    BB1["Block 1\n0x4739e4\n0x4739ec"]
    BB2["Block 2\n0x4739f0\n0x473a24"]
    BB3["Block 3\n0x473a28\n0x473a2c"]
    BB4["Block 4\n0x473a30\n0x473a64"]
    BB5["Block 5\n0x473a68\n0x473a80"]
    BB6["Block 6\n0x4739ac\n0x4739e0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47396c | 0x4739a8 | 0 | 2 |
| 1 | 0x4739e4 | 0x4739ec | 1 | 2 |
| 2 | 0x4739f0 | 0x473a24 | 1 | 1 |
| 3 | 0x473a28 | 0x473a2c | 2 | 2 |
| 4 | 0x473a30 | 0x473a64 | 1 | 1 |
| 5 | 0x473a68 | 0x473a80 | 2 | 0 |
| 6 | 0x4739ac | 0x4739e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x47396c\n0x4739ab"]
    BB1["Block 1\n0x4739ac\n0x4739e3"]
    BB2["Block 2\n0x4739e4\n0x4739ef"]
    BB3["Block 3\n0x4739f0\n0x473a27"]
    BB4["Block 4\n0x473a28\n0x473a2f"]
    BB5["Block 5\n0x473a30\n0x473a67"]
    BB6["Block 6\n0x473a68\n0x473a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47396c | 0x4739ab | 16 |
| 1 | 0x4739ac | 0x4739e3 | 14 |
| 2 | 0x4739e4 | 0x4739ef | 3 |
| 3 | 0x4739f0 | 0x473a27 | 14 |
| 4 | 0x473a28 | 0x473a2f | 2 |
| 5 | 0x473a30 | 0x473a67 | 14 |
| 6 | 0x473a68 | 0x473a83 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fY | float |
| parameter | fX | float |
| parameter | nAlpha | int |
| parameter | fHeight | float |
| parameter | this | CWidgetButton * |
| parameter | pszCharacters | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    Implements_callee["Implements"]
    DrawHelpIcon -->|"call"| Implements_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
    CRGBA_callee["CRGBA"]
    DrawHelpIcon -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawHelpIcon -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    DrawHelpIcon -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawHelpIcon -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIcon` | `CWidgetButton` | `0x32f680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x4739a4` | No | Yes | Implements |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x4739e0` | No | Yes | DrawHelpIcon |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473a14` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x473a24` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473a54` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x473a64` | No | Yes | Draw |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bf0` | — | — | DATA | No | Yes |
| `0x32f68c` | CWidgetButton::DrawHelpIcon | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x86f500` | — | — | INDIRECTION | No | Yes |
| `0x8aa8d0` | — | — | DATA | No | Yes |
| `0x926d10` | — | — | DATA | No | Yes |
| `0x926e38` | — | — | DATA | No | Yes |
| `0x926f60` | — | — | DATA | No | Yes |
| `0x927090` | — | — | DATA | No | Yes |
| `0x927338` | — | — | DATA | No | Yes |
| `0x927460` | — | — | DATA | No | Yes |
| `0x927588` | — | — | DATA | No | Yes |
| `0x9276b0` | — | — | DATA | No | Yes |
| `0x9277d8` | — | — | DATA | No | Yes |
| `0x927900` | — | — | DATA | No | Yes |
| `0x927a28` | — | — | DATA | No | Yes |
| `0x927b50` | — | — | DATA | No | Yes |
| `0x927c78` | — | — | DATA | No | Yes |
| `0x927da0` | — | — | DATA | No | Yes |
| `0x927ec8` | — | — | DATA | No | Yes |
| `0x927ff0` | — | — | DATA | No | Yes |
| `0x928118` | — | — | DATA | No | Yes |
| `0x928240` | — | — | DATA | No | Yes |
| `0x928368` | — | — | DATA | No | Yes |
| `0x9285b8` | — | — | DATA | No | Yes |
| `0x9286e0` | — | — | DATA | No | Yes |
| `0x928808` | — | — | DATA | No | Yes |
| `0x92a630` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
