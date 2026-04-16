# Function: `RenderTopStyle`

> **Qualified Name:** `CWidgetHelpText::RenderTopStyle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477c24` |
| **Signature** | `void RenderTopStyle(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x477c24` .. `0x477cfb` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:479
DWARF DIE: 3715b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderTopStyle(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477c24
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void RenderTopStyle(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetFontProps @ 0x477af4 | CWidgetHelpText
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: RenderStat @ 0x477780 | CWidgetHelpText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: float | float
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
 * TYPE: int | int
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:479
   DWARF DIE: 3715b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderTopStyle(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::RenderTopStyle(CWidgetHelpText *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  CRGBA aCStack_48 [2];
  CRect local_40;
  
                    /* Unresolved local var: int nLines@[???]
                       Unresolved local var: float fY@[???]
                       Unresolved local var: float fX@[???] */
  local_40.right = (this->super_CWidget).m_RectScreen.right;
  local_40.bottom = (this->super_CWidget).m_RectScreen.bottom;
  local_40.left = (this->super_CWidget).m_RectScreen.left;
  local_40.top = (this->super_CWidget).m_RectScreen.top;
  CRGBA::CRGBA(aCStack_48,'\0','\0','\0',(UInt8)(int)(this->m_fBackdropAlpha * 255.0));
  CSprite2d::DrawRect(&local_40,aCStack_48);
  iVar1 = SetFontProps(this,this->m_messages[0].m_GxtString);
  fVar4 = (this->super_CWidget).m_RectScreen.top;
  fVar2 = CFont::GetHeight(false);
  fVar3 = (this->super_CWidget).m_RectScreen.left;
                    /* Begin: inline float Width(CRect * this) */
  fVar4 = fVar4 + fVar2 * (float)iVar1 * -1.2;
  fVar3 = fVar3 + ABS((this->super_CWidget).m_RectScreen.right - fVar3) * 0.0125;
  if (this->m_messages[0].m_nStatID == 0) {
    CFont::PrintString(fVar3,fVar4,this->m_messages[0].m_GxtString);
  }
  else {
    RenderStat(this,fVar3,fVar4,false,1.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477c3c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x477c3c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x477c3c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x477c3c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x477c3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x477c3c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x477c3c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 7 | `0x477c3c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8)` | Load value from memory address |
| 8 | `0x477c3c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 9 | `0x477c3c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x477c3c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x477c3c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x477c3c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x477c3c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x477c3c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x477c3c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 16 | `0x477c3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 17 | `0x477c3c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 18 | `0x477c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x477c50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x477c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x477c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 22 | `0x477c64` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x477c68` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 24 | `0x477c68` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x477c68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x477c68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5008, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x477c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x477c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x477c74` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x477c74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x477c74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x477c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x477c84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x477af4, 8), (register, 0x4000, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 34 | `0x477c84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x477c84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x477c84` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x477c88` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x477c88` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x477c88` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000096, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x477c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x477c8c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 42 | `0x477c94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 43 | `0x477c94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x477c94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x477c9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8)` | Load value from memory address |
| 46 | `0x477c9c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x477c9c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x477c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x477ca0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x477ca0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x477ca0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000be, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x477ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x477cb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x477cb0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x477cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ce, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x477cb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 57 | `0x477cb8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 58 | `0x477cbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf99999a, 4)` | Floating-point multiplication |
| 59 | `0x477cbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x477cc0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 61 | `0x477cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| 62 | `0x477cc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x477cc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 64 | `0x477cc8` | **CBRANCH** | `` | `(ram, 0x477ce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x477cd8` | **CALL** | `` | `(ram, 0x477780, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 66 | `0x477cd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x477cd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x477cdc` | **BRANCH** | `` | `(ram, 0x477ce8, 1)` | Unconditional jump to target address |
| 69 | `0x477ce4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 70 | `0x477ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x477ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x477ce4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x477cf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | ? | — | 155 | 202 | 47 |
| fVar3 | (register, 0x5040, 4) | ? | — | 110 | 155 | 45 |
| fVar4 | (register, 0x5020, 4) | ? | — | 148 | 202 | 54 |
| fVar4 | (register, 0x5100, 4) | ? | — | 94 | 148 | 54 |
| local_40 | (register, 0x5000, 8) | ? | — | 630 | 731 | 101 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 630 | 631 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 631 | 632 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 632 | 633 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 633 | 635 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 635 | 635 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 634 | 634 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 99 | 7 |
| fVar2 | (register, 0x5000, 4) | ? | — | 107 | 137 | 30 |
| this | (register, 0x4000, 8) | ? | — | 92 | 728 | 636 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477c24 | — |
| block_1 | BlockNode | B1 | 0x477ce0 | — |
| block_2 | BlockNode | B2 | 0x477ccc | — |
| block_3 | BlockNode | B3 | 0x477ce8 | — |
| stmt_0 | StmtNode | assignment | 0x477c3c | 0 |
| expr_1 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x477c3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x477c3c | 2 |
| expr_5 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x477c3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x477c3c | 4 |
| expr_9 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x477c3c | 5 |
| expr_11 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x477c3c | 6 |
| expr_13 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_14 | StmtNode | load | 0x477c3c | 7 |
| expr_15 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x1000014e, 8) | — | — |
| stmt_16 | StmtNode | load | 0x477c3c | 8 |
| expr_17 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x477c3c | 9 |
| expr_19 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x477c3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x477c3c | 11 |
| expr_23 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x477c3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x477c3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x477c3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x477c3c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x477c3c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x477c3c | 17 |
| expr_35 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x477c48 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x477c50 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x477c50 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x477c60 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x477c64 | 22 |
| expr_45 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x477c68 | 23 |
| expr_47 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x477c68 | 24 |
| expr_49 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x477c68 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5000, 8), (const, 0x41, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x477c68 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5008, 8), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x477c6c | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x477c70 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x477c74 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x477c74 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x477c74 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x477c78 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x477c84 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x477af4, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x477c84 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x477c84 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x477c84 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x477c88 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x477c88 | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x477c88 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000096, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x477c88 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x477c8c | 41 |
| expr_83 | ExprNode | (register, 0x5120, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | call | 0x477c94 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x477c94 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x477c94 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | load | 0x477c9c | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000b6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x477c9c | 46 |
| expr_93 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x477c9c | 47 |
| expr_95 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x477c9c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x477ca0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x477ca0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x477ca0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000be, 8), (const, 0x2c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x477ca0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x477cb0 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x477cb0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x477cb0 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ce, 8), (const, 0x324, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x477cb4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x477cb8 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x477cbc | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf99999a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x477cbc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x477cc0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x477cc4 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3c4ccccd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x477cc4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x477cc8 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x477cc8 | 64 |
| expr_129 | ExprNode | None (ram, 0x477ce0, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x477cd8 | 65 |
| expr_131 | ExprNode | None (ram, 0x477780, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_132 | StmtNode | assignment | 0x477cd8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x477cd8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x477cdc | 68 |
| expr_137 | ExprNode | None (ram, 0x477ce8, 1) | — | — |
| stmt_138 | StmtNode | call | 0x477ce4 | 69 |
| expr_139 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_140 | StmtNode | assignment | 0x477ce4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xca, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x477ce4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x477ce4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | return | 0x477cf8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x477c3c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x477c3c | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x2c, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x477c3c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 3 | 0x477c3c | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x477c3c | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x2c, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x477c3c | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0xc, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0xc, 8) | inferred |
| 6 | 0x477c3c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 7 | 0x477c3c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x1000014e, 8) | exact |
| 8 | 0x477c3c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 9 | 0x477c3c | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x477c3c | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x2c, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x477c3c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 12 | 0x477c3c | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x477c3c | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x2c, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x477c3c | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x4, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x4, 8) | inferred |
| 15 | 0x477c3c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x477c3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 17 | 0x477c3c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 18 | 0x477c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 19 | 0x477c50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x477c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 21 | 0x477c60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 22 | 0x477c64 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x477c68 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 24 | 0x477c68 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 25 | 0x477c68 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5000, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8), (const, 0x41, 4) | inferred |
| 26 | 0x477c68 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5008, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5008, 8), (const, 0x41, 4) | inferred |
| 27 | 0x477c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 28 | 0x477c70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 29 | 0x477c74 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x477c74 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x51, 4) | inferred |
| 31 | 0x477c74 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |
| 32 | 0x477c78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 33 | 0x477c84 | (register, 0x4000, 4) = (ram, 0x477af4, 8)((register, 0x4000, 8), (unique, 0x1000019e, 8)) | (register, 0x4000, 4) | (ram, 0x477af4, 8), (register, 0x4000, 8), (unique, 0x1000019e, 8) | inferred |
| 34 | 0x477c84 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | inferred |
| 35 | 0x477c84 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5c, 4) | inferred |
| 36 | 0x477c84 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000019e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 37 | 0x477c88 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x477c88 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x477c88 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x2c, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000096, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x477c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | inferred |
| 41 | 0x477c8c | (register, 0x5120, 4) = int2float((register, 0x4000, 4)) | (register, 0x5120, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x477c94 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 43 | 0x477c94 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | inferred |
| 44 | 0x477c94 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | inferred |
| 45 | 0x477c9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000b6, 8) | exact |
| 46 | 0x477c9c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x477c9c | (unique, 0x100000b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x477c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x477ca0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x477ca0 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x477ca0 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x2c, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000be, 8), (const, 0x2c, 8) | inferred |
| 52 | 0x477ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 53 | 0x477cb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x477cb0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 55 | 0x477cb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ce, 8), (const, 0x324, 8) | inferred |
| 56 | 0x477cb4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 57 | 0x477cb8 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x477cbc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf99999a, 4) | inferred |
| 59 | 0x477cbc | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x477cc0 | (register, 0x5000, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4) | inferred |
| 61 | 0x477cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3c4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3c4ccccd, 4) | inferred |
| 62 | 0x477cc4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x477cc8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 64 | 0x477cc8 | if ((unique, 0x31500, 1)) goto (ram, 0x477ce0, 1) |  | (ram, 0x477ce0, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x477cd8 | (ram, 0x477780, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 1), (const, 0x3f800000, 4)) |  | (ram, 0x477780, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 66 | 0x477cd8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa7, 4) | inferred |
| 67 | 0x477cd8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa7, 4) | inferred |
| 68 | 0x477cdc | branch((ram, 0x477ce8, 1)) |  | (ram, 0x477ce8, 1) | inferred |
| 69 | 0x477ce4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x100001a6, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 70 | 0x477ce4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xca, 4) | inferred |
| 71 | 0x477ce4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | inferred |
| 72 | 0x477ce4 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 73 | 0x477cf8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x477c24\n0x477cc8"]
    BB1["Block 1\n0x477ce0\n0x477ce4"]
    BB2["Block 2\n0x477ccc\n0x477cdc"]
    BB3["Block 3\n0x477ce8\n0x477cf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477c24 | 0x477cc8 | 0 | 2 |
| 1 | 0x477ce0 | 0x477ce4 | 1 | 1 |
| 2 | 0x477ccc | 0x477cdc | 1 | 1 |
| 3 | 0x477ce8 | 0x477cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x477c24\n0x477ccb"]
    BB1["Block 1\n0x477ccc\n0x477cdf"]
    BB2["Block 2\n0x477ce0\n0x477ce7"]
    BB3["Block 3\n0x477ce8\n0x477cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477c24 | 0x477ccb | 42 |
| 1 | 0x477ccc | 0x477cdf | 5 |
| 2 | 0x477ce0 | 0x477ce7 | 2 |
| 3 | 0x477ce8 | 0x477cfb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x477af4, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x477780, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderTopStyle["RenderTopStyle"]
    ProcessTopStyle_caller["ProcessTopStyle"]
    ProcessTopStyle_caller --> RenderTopStyle
    CRGBA_callee["CRGBA"]
    RenderTopStyle -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    RenderTopStyle -->|"call"| DrawRect_callee
    SetFontProps_callee["SetFontProps"]
    RenderTopStyle -->|"call"| SetFontProps_callee
    GetHeight_callee["GetHeight"]
    RenderTopStyle -->|"call"| GetHeight_callee
    RenderStat_callee["RenderStat"]
    RenderTopStyle -->|"call"| RenderStat_callee
    PrintString_callee["PrintString"]
    RenderTopStyle -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x477c68` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x477c74` | No | Yes | DrawRect |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` | `0x477c84` | No | No |  |
| `GetHeight` | `CFont` | `0x32deb0` | `0x477c94` | No | Yes | GetHeight |
| `RenderStat` | `CWidgetHelpText` | `0x477780` | `0x477cd8` | No | No |  |
| `PrintString` | `CFont` | `0x329bc0` | `0x477ce4` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8c8` | — | — | INDIRECTION | No | Yes |
| `0x8ab7e0` | — | — | DATA | No | Yes |
| `0x47715c` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
