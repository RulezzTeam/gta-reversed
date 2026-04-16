# Function: `GetAlphaAtIndex`

> **Qualified Name:** `CWidgetList::GetAlphaAtIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a59c` |
| **Signature** | `float GetAlphaAtIndex(CWidgetList * this, int ndx)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x47a59c` .. `0x47a60b` |

## Function Metadata

**Comment:**

WidgetList.cpp:338
DWARF DIE: 380acb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetAlphaAtIndex(CWidgetList * this, int ndx)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a59c
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: float GetAlphaAtIndex(CWidgetList * this, int ndx)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CWidgetList * | CWidgetList
 */

/* WidgetList.cpp:338
   DWARF DIE: 380acb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetAlphaAtIndex(CWidgetList * this, int ndx) */

float __thiscall CWidgetList::GetAlphaAtIndex(CWidgetList *this,int ndx)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fAlpha@[DW_OP_constu: 1065353216;
                       DW_OP_stack_value]
                       Unresolved local var: float fIndexTop@[???]
                       Unresolved local var: float fIndexBottom@[???] */
  fVar2 = (this->m_RectClient).bottom;
  fVar1 = this->m_fRowHeight;
  fVar3 = (this->super_CWidget).m_RectScreen.bottom;
  fVar4 = fVar2 + (float)ndx * fVar1;
  if (fVar3 <= fVar4) {
    fVar3 = (this->super_CWidget).m_RectScreen.top;
    fVar2 = fVar2 + (float)(ndx + 1) * fVar1;
    if (fVar2 <= fVar3) {
      return 1.0;
    }
    fVar3 = fVar2 - fVar3;
  }
  else {
    fVar3 = fVar3 - fVar4;
  }
  fVar1 = 1.0 - fVar3 * (1.0 / fVar1);
                    /* Begin: inline float Max(float v1, float v2) */
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a5ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1 | `0x47a5ac` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47a5ac` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47a5b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 4 | `0x47a5b0` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47a5b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x47a5b4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47a5b4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47a5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47a5b8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 10 | `0x47a5bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x47a5bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x47a5c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 13 | `0x47a5c4` | **CBRANCH** | `` | `(ram, 0x47a5d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47a5c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 15 | `0x47a5cc` | **BRANCH** | `` | `(ram, 0x47a5ec, 1)` | Unconditional jump to target address |
| 16 | `0x47a5d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x47a5d0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47a5d0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x47a5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47a5d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x47a5d8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 22 | `0x47a5dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x47a5dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x47a5e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 25 | `0x47a5e4` | **CBRANCH** | `` | `(ram, 0x47a604, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x47a5e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 27 | `0x47a5ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x47a5f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 29 | `0x47a5f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x47a5f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 31 | `0x47a5fc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 32 | `0x47a5fc` | **CBRANCH** | `` | `(ram, 0x47a600, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x47a5fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x47a600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 35 | `0x47a600` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x47a604` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x47a608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ndx | (register, 0x4008, 4) | ? | — | 28 | 96 | 68 |
| fVar2 | (register, 0x5020, 4) | ? | — | 106 | 122 | 16 |
| fVar2 | (register, 0x5020, 4) | ? | — | 10 | 106 | 96 |
| fVar3 | (register, 0x5020, 4) | ? | — | 65 | 174 | 109 |
| fVar3 | (register, 0x5020, 4) | ? | — | 49 | 174 | 125 |
| fVar3 | (register, 0x5020, 4) | ? | — | 122 | 174 | 52 |
| fVar3 | (register, 0x5040, 4) | ? | — | 23 | 191 | 168 |
| fVar3 | (register, 0x5040, 4) | ? | — | 88 | 122 | 34 |
| this | (register, 0x4000, 8) | ? | — | 210 | 215 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 17 | 105 | 88 |
| fVar1 | (register, 0x5000, 4) | ? | — | 86 | 169 | 83 |
| fVar1 | (register, 0x5000, 4) | ? | — | 66 | 169 | 103 |
| fVar1 | (register, 0x5000, 4) | ? | — | 80 | 169 | 89 |
| fVar4 | (register, 0x5060, 4) | ? | — | 34 | 191 | 157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ndx | int | 1 |
| this | CWidgetList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x47a5ec | FLOAT_MULT@0x47a5f4 |
| fVar1 | (register, 0x5000, 4) | 0x47a600 | RETURN@0x47a600 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a59c | — |
| block_1 | BlockNode | B1 | 0x47a5d0 | — |
| block_2 | BlockNode | B2 | 0x47a604 | — |
| block_3 | BlockNode | B3 | 0x47a5e8 | — |
| block_4 | BlockNode | B4 | 0x47a5c8 | — |
| block_5 | BlockNode | B5 | 0x47a5ec | — |
| block_6 | BlockNode | B6 | 0x47a5fc | — |
| block_7 | BlockNode | B7 | 0x47a600 | — |
| stmt_0 | StmtNode | load | 0x47a5ac | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47a5ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x120a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47a5ac | 2 |
| expr_5 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000010, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47a5b0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a5b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x120cc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x47a5b4 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47a5b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a5b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47a5b4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47a5b8 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47a5bc | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x47a5bc | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47a5c0 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x47a5c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x47a5d0, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47a5c8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x47a5cc | 15 |
| expr_31 | ExprNode | None (ram, 0x47a5ec, 1) | — | — |
| stmt_32 | StmtNode | load | 0x47a5d0 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47a5d0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x47a5d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47a5d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47a5d4 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47a5d8 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47a5dc | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47a5dc | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47a5e4 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x47a5e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x47a604, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x47a5e8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47a5ec | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47a5f0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47a5f4 | 29 |
| expr_59 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47a5f4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47a5fc | 31 |
| expr_63 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x47a5fc | 32 |
| expr_65 | ExprNode | None (ram, 0x47a600, 1), (unique, 0x177b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x47a5fc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x47a600 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47a600 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47a604 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | return | 0x47a608 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a5ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 1 | 0x47a5ac | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x120a8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x120a8, 8) | inferred |
| 2 | 0x47a5ac | (unique, 0x1a5b00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0xc, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000010, 8), (const, 0xc, 8) | inferred |
| 3 | 0x47a5b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 4 | 0x47a5b0 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120cc, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x120cc, 8) | inferred |
| 5 | 0x47a5b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x47a5b4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x47a5b4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x2c, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x47a5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0xc, 8) | inferred |
| 9 | 0x47a5b8 | (register, 0x5060, 4) = int2float((register, 0x4008, 4)) | (register, 0x5060, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x47a5bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x47a5bc | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x47a5c0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x47a5c4 | if ((register, 0x100, 1)) goto (ram, 0x47a5d0, 1) |  | (ram, 0x47a5d0, 1), (register, 0x100, 1) | inferred |
| 14 | 0x47a5c8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x47a5cc | branch((ram, 0x47a5ec, 1)) |  | (ram, 0x47a5ec, 1) | inferred |
| 16 | 0x47a5d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x47a5d0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x47a5d0 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x2c, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x47a5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 20 | 0x47a5d4 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 21 | 0x47a5d8 | (register, 0x5060, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5060, 4) | (unique, 0x22f00, 4) | inferred |
| 22 | 0x47a5dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x47a5dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x47a5e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x47a5e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x47a604, 1) |  | (ram, 0x47a604, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x47a5e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x47a5ec | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x47a5f0 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x47a5f4 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x47a5f4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 31 | 0x47a5fc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x47a5fc | if ((unique, 0x177b00, 1)) goto (ram, 0x47a600, 1) |  | (ram, 0x47a600, 1), (unique, 0x177b00, 1) | inferred |
| 33 | 0x47a5fc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x47a600 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x47a600 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x47a604 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 37 | 0x47a608 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x47a59c\n0x47a5c4"]
    BB1["Block 1\n0x47a5d0\n0x47a5e4"]
    BB2["Block 2\n0x47a604\n0x47a608"]
    BB3["Block 3\n0x47a5e8\n0x47a5e8"]
    BB4["Block 4\n0x47a5c8\n0x47a5cc"]
    BB5["Block 5\n0x47a5ec\n0x47a5fc"]
    BB6["Block 6\n0x47a5fc\n0x47a5fc"]
    BB7["Block 7\n0x47a600\n0x47a600"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a59c | 0x47a5c4 | 0 | 2 |
| 1 | 0x47a5d0 | 0x47a5e4 | 1 | 2 |
| 2 | 0x47a604 | 0x47a608 | 1 | 0 |
| 3 | 0x47a5e8 | 0x47a5e8 | 1 | 1 |
| 4 | 0x47a5c8 | 0x47a5cc | 1 | 1 |
| 5 | 0x47a5ec | 0x47a5fc | 2 | 2 |
| 6 | 0x47a5fc | 0x47a5fc | 1 | 1 |
| 7 | 0x47a600 | 0x47a600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x47a59c\n0x47a5c7"]
    BB1["Block 1\n0x47a5c8\n0x47a5cf"]
    BB2["Block 2\n0x47a5d0\n0x47a5e7"]
    BB3["Block 3\n0x47a5e8\n0x47a5eb"]
    BB4["Block 4\n0x47a5ec\n0x47a603"]
    BB5["Block 5\n0x47a604\n0x47a60b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a59c | 0x47a5c7 | 11 |
| 1 | 0x47a5c8 | 0x47a5cf | 2 |
| 2 | 0x47a5d0 | 0x47a5e7 | 6 |
| 3 | 0x47a5e8 | 0x47a5eb | 1 |
| 4 | 0x47a5ec | 0x47a603 | 6 |
| 5 | 0x47a604 | 0x47a60b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ndx | int |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlphaAtIndex["GetAlphaAtIndex"]
    GetAlphaAtIndex_caller["GetAlphaAtIndex"]
    GetAlphaAtIndex_caller --> GetAlphaAtIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAlphaAtIndex` | `CWidgetList` | `0x322170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942168` | — | — | DATA | No | Yes |
| `0x32217c` | CWidgetList::GetAlphaAtIndex | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f9a0` | — | — | INDIRECTION | No | Yes |
| `0x8abbf0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
