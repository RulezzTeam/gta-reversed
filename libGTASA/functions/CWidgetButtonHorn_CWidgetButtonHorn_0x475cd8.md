# Function: `CWidgetButtonHorn`

> **Qualified Name:** `CWidgetButtonHorn::CWidgetButtonHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475cd8` |
| **Signature** | `void CWidgetButtonHorn(CWidgetButtonHorn * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHorn` |
| **Class** | `CWidgetButtonHorn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x475cd8` .. `0x475d5b` |

## Function Metadata

**Comment:**

WidgetButtonHorn.cpp:5
DWARF DIE: 34dc22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonHorn(CWidgetButtonHorn * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475cd8
 * Qualified namespace: CWidgetButtonHorn
 * Class / struct (namespace): CWidgetButtonHorn
 * Signature: void CWidgetButtonHorn(CWidgetButtonHorn * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * TYPE: WidgetPositionIDs | WidgetPositionIDs
 * TYPE: float[2] | float[2
 * TYPE: CWidgetButtonHorn * | CWidgetButtonHorn
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonHorn.cpp:5
   DWARF DIE: 34dc22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonHorn(CWidgetButtonHorn * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonHorn::CWidgetButtonHorn
          (CWidgetButtonHorn *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  WidgetPositionIDs WidgetPositionID;
  float local_28 [2];
  float local_18 [2];
  
  CWidgetButton::CWidgetButton(&this->super_CWidgetButton,pszSprite,WidgetPos,1,0,HID_MAPPING_HORN);
                    /* Begin: inline void SetupPositionAndScale(CWidgetButtonHorn * this)
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleY@[???] */
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_009280f8;
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  WidgetPositionID = WIDGET_POSITION_HORN;
  if (bRhythm != false) {
    WidgetPositionID = WIDGET_POSITION_HORN_ALT;
  }
  local_28[0] = 0.0;
  local_28[1] = 0.0;
  CTouchInterface::GetWidgetPosition(WidgetPositionID,local_18 + 1,local_18,local_28 + 1,local_28);
                    /* Begin: inline void SetOriginAndScale(CWidget * this, float fOriginX, float
                       fOriginY, float fScaleX, float fScaleY) */
  (this->super_CWidgetButton).super_CWidget.m_fOriginX = local_18[1];
  (this->super_CWidgetButton).super_CWidget.m_fOriginY = local_18[0];
  (this->super_CWidgetButton).super_CWidget.m_fScaleX = local_28[1];
  (this->super_CWidgetButton).super_CWidget.m_fScaleY = local_28[0];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475cf8` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x1000012f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x475cf8` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x475cf8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x475d08` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475d08` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000037, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x475d0c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x475d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000137, 8)` | Store value to memory address |
| 7 | `0x475d14` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x475d14` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x9280f8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x475d14` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475d14` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x475d14` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x475d14` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 13 | `0x475d1c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x475d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x475d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x475d24` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 17 | `0x475d24` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x475d24` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x475d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x475d2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 21 | `0x475d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x475d30` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 23 | `0x475d30` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x475d34` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 25 | `0x475d34` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x475d34` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x475d38` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (reg...` | Direct function call |
| 28 | `0x475d38` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x475d38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x475d38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x475d3c` | **SUBPIECE** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x475d3c` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x475d40` | **SUBPIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x475d40` | **SUBPIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x475d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4)` | Store value to memory address |
| 36 | `0x475d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4)` | Store value to memory address |
| 37 | `0x475d44` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x475d44` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x475d44` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x475d44` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x475d44` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x475d44` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x475d44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x475d44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000d7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x475d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4)` | Store value to memory address |
| 46 | `0x475d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 47 | `0x475d48` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x475d48` | **INDIRECT** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x475d48` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x475d48` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x475d48` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x475d48` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x475d48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x475d48` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000f7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x475d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x475d58` | **COPY** | `(ram, 0x9d8eb8, 1)` | `(ram, 0x9d8eb8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x34700, 4) | ? | — | 82 | 132 | 50 |
| WidgetPositionID | (unique, 0x34700, 4) | ? | — | 76 | 132 | 56 |
| WidgetPositionID | (register, 0x4040, 4) | ? | — | 132 | 189 | 57 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 210 | 257 | 47 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 207 | 210 | 3 |
| this | (register, 0x4000, 8) | ? | — | 226 | 260 | 34 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 216 | 254 | 38 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 213 | 216 | 3 |
| pszSprite | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonHorn * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetPositionID | (unique, 0x34700, 4) | 0x475d30 | CALL@0x475d38 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475cd8 | — |
| block_1 | BlockNode | B1 | 0x475d30 | — |
| block_2 | BlockNode | B2 | 0x475d30 | — |
| stmt_0 | StmtNode | call | 0x475cf8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x1000012f, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x475cf8 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x475cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x475d08 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475d08 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (unique, 0x10000037, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x475d0c | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x475d14 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000137, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x475d14 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x475d14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x9280f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475d14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475d14 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x475d14 | 11 |
| expr_23 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x475d14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x475d1c | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x475d1c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x475d20 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x475d24 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x475d24 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x475d24 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x475d28 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0x9d8eb8, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x475d2c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x475d30 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x475d30 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x475d30 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x475d34 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x475d34 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x475d34 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x475d38 | 27 |
| expr_55 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (regist... | — | — |
| stmt_56 | StmtNode | assignment | 0x475d38 | 28 |
| expr_57 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x475d38 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x475d38 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x475d3c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x475d3c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x475d40 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x475d40 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x475d44 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_72 | StmtNode | store | 0x475d44 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x475d44 | 37 |
| expr_75 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x475d44 | 38 |
| expr_77 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x475d44 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x475d44 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x475d44 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x475d44 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x475d44 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c7, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x475d44 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000d7, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x475d48 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_92 | StmtNode | store | 0x475d48 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x475d48 | 47 |
| expr_95 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x475d48 | 48 |
| expr_97 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x475d48 | 49 |
| expr_99 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x475d48 | 50 |
| expr_101 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x475d48 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x475d48 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x475d48 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e7, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x475d48 | 54 |
| expr_109 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000f7, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | return | 0x475d58 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x475d58 | 56 |
| expr_113 | ExprNode | (ram, 0x9d8eb8, 1) (ram, 0x9d8eb8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475cf8 | (ram, 0x31eaa0, 8)((unique, 0x1000012f, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0xb, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x1000012f, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x475cf8 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x16, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x16, 4) | inferred |
| 2 | 0x475cf8 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x475d08 | (unique, 0x10000037, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x10000037, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 4 | 0x475d08 | (register, 0x4008, 8) = ptradd((unique, 0x10000037, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (unique, 0x10000037, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x475d0c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x475d14 | *((unique, 0x10000107, 8)) = (unique, 0x10000137, 8) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000137, 8) | exact |
| 7 | 0x475d14 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x25, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x25, 4) | inferred |
| 8 | 0x475d14 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x9280f8, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x9280f8, 8) | inferred |
| 9 | 0x475d14 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x475d14 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x475d14 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 12 | 0x475d14 | (unique, 0x10000137, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000002f, 8) | inferred |
| 13 | 0x475d1c | (unique, 0x10000057, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000057, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 14 | 0x475d1c | (unique, 0x23700, 8) = ptradd((unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x475d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 16 | 0x475d24 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 17 | 0x475d24 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x475d24 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x475d28 | (register, 0x108, 1) = int_notequal((ram, 0x9d8eb8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x9d8eb8, 1), (const, 0x0, 1) | inferred |
| 20 | 0x475d2c | (register, 0x4040, 4) = copy((const, 0x7, 4)) | (register, 0x4040, 4) | (const, 0x7, 4) | inferred |
| 21 | 0x475d30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x475d30 | (unique, 0x34700, 4) = copy((const, 0x8, 4)) | (unique, 0x34700, 4) | (const, 0x8, 4) | inferred |
| 23 | 0x475d30 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 24 | 0x475d34 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 25 | 0x475d34 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x475d34 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x475d38 | (ram, 0x31a250, 8)((unique, 0x34700, 4), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x34700, 4), (register, 0x4008, 8), (r... | inferred |
| 28 | 0x475d38 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x52, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x52, 4) | inferred |
| 29 | 0x475d38 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x52, 4) | inferred |
| 30 | 0x475d38 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x52, 4) | inferred |
| 31 | 0x475d3c | (stack, 0xffffffffffffffe8, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x475d3c | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 33 | 0x475d40 | (stack, 0xffffffffffffffd8, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x475d40 | (stack, 0xffffffffffffffdc, 4) = subpiece((stack, 0xffffffffffffffd8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffd8, 8), (const, 0x4, 8) | inferred |
| 35 | 0x475d44 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffec, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffec, 4) | exact |
| 36 | 0x475d44 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffe8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffe8... | exact |
| 37 | 0x475d44 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x66, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x66, 4) | inferred |
| 38 | 0x475d44 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x68, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x68, 4) | inferred |
| 39 | 0x475d44 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x475d44 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x475d44 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x475d44 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x475d44 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c7, 8), (const, 0x18, 8) | inferred |
| 44 | 0x475d44 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000d7, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x475d48 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffdc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffdc, 4) | exact |
| 46 | 0x475d48 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffd8... | exact |
| 47 | 0x475d48 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x6c, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x6c, 4) | inferred |
| 48 | 0x475d48 | (ram, 0x9d8eb8, 1) = indirect((ram, 0x9d8eb8, 1), (const, 0x6e, 4)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1), (const, 0x6e, 4) | inferred |
| 49 | 0x475d48 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x475d48 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x475d48 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x475d48 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x475d48 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e7, 8), (const, 0x20, 8) | inferred |
| 54 | 0x475d48 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000f7, 8), (const, 0x24, 8) | inferred |
| 55 | 0x475d58 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x475d58 | (ram, 0x9d8eb8, 1) = copy((ram, 0x9d8eb8, 1)) | (ram, 0x9d8eb8, 1) | (ram, 0x9d8eb8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x475cd8\n0x475d30"]
    BB1["Block 1\n0x475d30\n0x475d30"]
    BB2["Block 2\n0x475d30\n0x475d58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475cd8 | 0x475d30 | 0 | 2 |
| 1 | 0x475d30 | 0x475d30 | 1 | 1 |
| 2 | 0x475d30 | 0x475d58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475cd8\n0x475d5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475cd8 | 0x475d5b | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHorn * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonHorn["CWidgetButtonHorn"]
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonHorn -->|"call"| CWidgetButton_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    CWidgetButtonHorn -->|"call"| GetWidgetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x475cf8` | No | Yes | CWidgetButton |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x475d38` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f778` | — | — | INDIRECTION | No | Yes |
| `0x8ab270` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonHorn`

```mermaid
classDiagram
    class CWidgetButtonHorn {
        CWidgetButton super_CWidgetButton
        CWidgetButtonHorn()
        SetupPositionAndScale()
        virtual Update()
        virtual ~CWidgetButtonHorn()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9280e8`
