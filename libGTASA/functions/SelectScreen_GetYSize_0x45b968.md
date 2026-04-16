# Function: `GetYSize`

> **Qualified Name:** `SelectScreen::GetYSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b968` |
| **Signature** | `float GetYSize(SelectScreen * this, int item)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x45b968` .. `0x45b9c7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1875
DWARF DIE: 2d49c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetYSize(SelectScreen * this, int item)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b968
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: float GetYSize(SelectScreen * this, int item)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* MobileMenu.cpp:1875
   DWARF DIE: 2d49c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetYSize(SelectScreen * this, int item) */

float __thiscall SelectScreen::GetYSize(SelectScreen *this,int item)

{
  uint uVar1;
  float extraout_s0;
  float extraout_s0_00;
  float fVar2;
  
  (*(this->super_MenuScreen)._vptr_MenuScreen[0x12])(this,(ulong)(uint)item);
  (*(this->super_MenuScreen)._vptr_MenuScreen[0x10])(this);
  uVar1 = (this->items).numEntries;
  fVar2 = (float)uVar1;
  if (uVar1 < 10) {
    fVar2 = 9.0;
  }
  return (extraout_s0 - extraout_s0_00) / fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b968` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000067, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x45b968` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x45b97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 3 | `0x45b97c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45b97c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x1000001f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x45b980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x45b980` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x45b984` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x45b984` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45b988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 10 | `0x45b988` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45b988` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45b994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x45b994` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x45b998` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x45b998` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45b99c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x45b99c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45b99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x45b9ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x45b9ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 21 | `0x45b9b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 22 | `0x45b9b8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 23 | `0x45b9b8` | **CBRANCH** | `` | `(ram, 0x45b9bc, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x45b9b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 25 | `0x45b9bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 26 | `0x45b9bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x45b9c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 87 | 157 | 70 |
| fVar2 | (register, 0x5020, 4) | ? | — | 53 | 157 | 104 |
| fVar2 | (register, 0x5020, 4) | ? | — | 82 | 157 | 75 |
| this | (register, 0x4000, 8) | ? | — | 24 | 202 | 178 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 68 | 146 | 78 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 68 | 145 | 77 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 37 | 74 | 37 |
| item | (register, 0x4008, 4) | ? | — | 209 | 209 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |
| item | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_s0_00 | float | (register, 0x5000, 4) |
| extraout_s0 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x45b9bc | FLOAT_DIV@0x45b9bc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b968 | — |
| block_1 | BlockNode | B1 | 0x45b9b8 | — |
| block_2 | BlockNode | B2 | 0x45b9bc | — |
| stmt_0 | StmtNode | assignment | 0x45b968 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000067, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b968 | 1 |
| expr_3 | ExprNode | (unique, 0x10000067, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x45b97c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b97c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45b97c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x1000001f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x45b980 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b980 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x45b984 | 7 |
| expr_15 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b984 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | load | 0x45b988 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45b988 | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45b988 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x45b994 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b994 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x45b998 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45b998 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | load | 0x45b99c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45b99c | 17 |
| expr_35 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45b99c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002f, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45b9ac | 19 |
| expr_39 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45b9ac | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45b9b4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45b9b8 | 22 |
| expr_45 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x45b9b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x45b9bc, 1), (unique, 0x3600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x45b9b8 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x41100000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45b9bc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45b9bc | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | return | 0x45b9c4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b968 | (register, 0x4008, 8) = int_zext((unique, 0x10000067, 4)) | (register, 0x4008, 8) | (unique, 0x10000067, 4) | inferred |
| 1 | 0x45b968 | (unique, 0x10000067, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000067, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x45b97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 3 | 0x45b97c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x45b97c | (unique, 0x1000003f, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x1000001f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x45b980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x45b980 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 7 | 0x45b984 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x45b984 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x18, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x18, 4) | inferred |
| 9 | 0x45b988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 10 | 0x45b988 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x45b988 | (unique, 0x10000047, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 12 | 0x45b994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x45b994 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 14 | 0x45b998 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x45b998 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x23, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x23, 4) | inferred |
| 16 | 0x45b99c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x45b99c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x45b99c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002f, 8), (const, 0x4, 8) | inferred |
| 19 | 0x45b9ac | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x45b9ac | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 21 | 0x45b9b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x45b9b8 | (unique, 0x3600, 1) = int_less((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 23 | 0x45b9b8 | if ((unique, 0x3600, 1)) goto (ram, 0x45b9bc, 1) |  | (ram, 0x45b9bc, 1), (unique, 0x3600, 1) | inferred |
| 24 | 0x45b9b8 | (register, 0x5020, 4) = copy((const, 0x41100000, 4)) | (register, 0x5020, 4) | (const, 0x41100000, 4) | inferred |
| 25 | 0x45b9bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x45b9bc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x45b9c4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x45b968\n0x45b9b8"]
    BB1["Block 1\n0x45b9b8\n0x45b9b8"]
    BB2["Block 2\n0x45b9bc\n0x45b9c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b968 | 0x45b9b8 | 0 | 2 |
| 1 | 0x45b9b8 | 0x45b9b8 | 1 | 1 |
| 2 | 0x45b9bc | 0x45b9c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b968\n0x45b9c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b968 | 0x45b9c7 | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |
| parameter | item | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetYSize["GetYSize"]
    None_callee[""]
    GetYSize --->|"indirect"| None_callee
    None_callee[""]
    GetYSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45b984` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45b998` | Yes | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb50` | — | — | INDIRECTION | No | Yes |
| `0x8a80c8` | — | — | DATA | No | Yes |
| `0x926640` | — | — | DATA | No | Yes |
| `0x926918` | — | — | DATA | No | Yes |
| `0x926860` | — | — | DATA | No | Yes |
| `0x925c88` | — | — | DATA | No | Yes |
| `0x925d40` | — | — | DATA | No | Yes |
| `0x926070` | — | — | DATA | No | Yes |
| `0x926128` | — | — | DATA | No | Yes |
| `0x9261e0` | — | — | DATA | No | Yes |
| `0x9262f0` | — | — | DATA | No | Yes |
| `0x9263a8` | — | — | DATA | No | Yes |
| `0x926460` | — | — | DATA | No | Yes |
| `0x926750` | — | — | DATA | No | Yes |
| `0x926588` | — | — | DATA | No | Yes |
| `0x926ae0` | — | — | DATA | No | Yes |
| `0x926b98` | — | — | DATA | No | Yes |
| `0x925df8` | — | — | DATA | No | Yes |
| `0x926a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SelectScreen::GetYSize | SelectScreen | WRITE | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
