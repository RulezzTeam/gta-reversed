# Function: `IsScrolling`

> **Qualified Name:** `KeyboardControlsScreen::IsScrolling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460bd8` |
| **Signature** | `bool IsScrolling(KeyboardControlsScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x460bd8` .. `0x460c47` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2699
DWARF DIE: 2da347
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsScrolling(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460bd8
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: bool IsScrolling(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2699
   DWARF DIE: 2da347
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsScrolling(KeyboardControlsScreen * this) */

bool __thiscall KeyboardControlsScreen::IsScrolling(KeyboardControlsScreen *this)

{
  float fVar1;
  float extraout_s0;
  float fVar2;
  
  fVar1 = this->m_fAnchorY;
  if (fVar1 != 0.0) {
    fVar2 = gMobileMenu.pointerCoords[lastDevice].y;
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])(this,0);
    return extraout_s0 * 0.5 < ABS(fVar2 - fVar1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460bd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x460bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x460bdc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3 | `0x460be0` | **CBRANCH** | `` | `(ram, 0x460c40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x460c00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x460c08` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 6 | `0x460c08` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x460c08` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x460c08` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x460c10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x460c10` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x460c10` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x10000017, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x460c10` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x460c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x460c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x460c14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x460c18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 17 | `0x460c1c` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 18 | `0x460c20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x460c20` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x460c20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x460c2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x460c34` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 23 | `0x460c3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x460c3c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 25 | `0x460c3c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 26 | `0x460c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x460c44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x460c44` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 57 | 64 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 173 | 172 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 88 | 151 | 63 |
| this | (register, 0x4000, 8) | ? | — | 76 | 202 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460bd8 | — |
| block_1 | BlockNode | B1 | 0x460c40 | — |
| block_2 | BlockNode | B2 | 0x460be4 | — |
| stmt_0 | StmtNode | load | 0x460bd8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x460bd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x460bdc | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x460be0 | 3 |
| expr_7 | ExprNode | None (ram, 0x460c40, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x460c00 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_10 | StmtNode | load | 0x460c08 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x460c08 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x460c08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x460c08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x460c10 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x460c10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x460c10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000017, 8), (const, 0x90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x460c10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000047, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x460c10 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x460c14 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x460c14 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x460c18 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x460c1c | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x460c20 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x460c20 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x460c20 | 20 |
| expr_41 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x460c2c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x460c34 | 22 |
| expr_45 | ExprNode | (unique, 0x5a00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | return | 0x460c3c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x460c3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x460c3c | 25 |
| expr_51 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_52 | StmtNode | return | 0x460c44 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x460c44 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x460c44 | 28 |
| expr_57 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460bd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x460bd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x460bdc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x460be0 | if ((register, 0x101, 1)) goto (ram, 0x460c40, 1) |  | (ram, 0x460c40, 1), (register, 0x101, 1) | inferred |
| 4 | 0x460c00 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 5 | 0x460c08 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 6 | 0x460c08 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x460c08 | (unique, 0x10000058, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x460c08 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 9 | 0x460c10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x460c10 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 11 | 0x460c10 | (unique, 0x10000047, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x90, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000017, 8), (const, 0x90, 8) | inferred |
| 12 | 0x460c10 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000047, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x460c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 14 | 0x460c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x460c14 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 16 | 0x460c18 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x460c1c | (register, 0x5100, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x460c20 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x460c20 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x4c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x4c, 4) | inferred |
| 20 | 0x460c20 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x460c2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x460c34 | (unique, 0x5a00, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x5a00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x460c3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x460c3c | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 25 | 0x460c3c | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 26 | 0x460c44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x460c44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x460c44 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x460bd8\n0x460be0"]
    BB1["Block 1\n0x460c40\n0x460c44"]
    BB2["Block 2\n0x460be4\n0x460c3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460bd8 | 0x460be0 | 0 | 2 |
| 1 | 0x460c40 | 0x460c44 | 1 | 0 |
| 2 | 0x460be4 | 0x460c3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x460bd8\n0x460be3"]
    BB1["Block 1\n0x460be4\n0x460c3f"]
    BB2["Block 2\n0x460c40\n0x460c47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460bd8 | 0x460be3 | 3 |
| 1 | 0x460be4 | 0x460c3f | 23 |
| 2 | 0x460c40 | 0x460c47 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsScrolling["IsScrolling"]
    None_callee[""]
    IsScrolling --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x460c20` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec10` | — | — | INDIRECTION | No | Yes |
| `0x8a8420` | — | — | DATA | No | Yes |
| `0x925ec8` | — | — | DATA | No | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
