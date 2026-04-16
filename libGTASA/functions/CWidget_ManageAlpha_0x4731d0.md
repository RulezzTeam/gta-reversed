# Function: `ManageAlpha`

> **Qualified Name:** `CWidget::ManageAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4731d0` |
| **Signature** | `void ManageAlpha(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4731d0` .. `0x473227` |

## Function Metadata

**Comment:**

Widget.cpp:574
DWARF DIE: 307c68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ManageAlpha(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4731d0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void ManageAlpha(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 * TYPE: double | double
 */

/* Widget.cpp:574
   DWARF DIE: 307c68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ManageAlpha(CWidget * this) */

void __thiscall CWidget::ManageAlpha(CWidget *this)

{
  float fVar1;
  double dVar2;
  
  dVar2 = (double)NEON_ucvtf((ulong)(this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                    alpha);
  if (this->m_bEnabled == false) {
    fVar1 = (float)(dVar2 - (double)this->m_fFadeRate * m_fElapsedTime);
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar1 <= 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
                    /* Begin: inline float Min(float v1, float v2) */
    fVar1 = (float)NEON_fminnm((float)(dVar2 + (double)this->m_fFadeRate * m_fElapsedTime),
                               0x437f0000);
  }
  (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = (RwUInt8)(int)fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4731d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4731d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4731d8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4731d8` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4731d8` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4731d8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4731d8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4731d8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4731d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4731d8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4731e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4731e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4731e4` | **CALLOTHER** | `(unique, 0x100000b5, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 13 | `0x4731e4` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 14 | `0x4731ec` | **FLOAT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 4)` | P-code operation |
| 15 | `0x4731f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x4731f0` | **CBRANCH** | `` | `(ram, 0x47320c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4731fc` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 18 | `0x4731fc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 19 | `0x473200` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 20 | `0x473204` | **CALLOTHER** | `(unique, 0x100000bd, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x473204` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| 22 | `0x473208` | **BRANCH** | `` | `(ram, 0x47321c, 1)` | Unconditional jump to target address |
| 23 | `0x47320c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5040, 8), (ram, 0x9d8df0, 8)` | Floating-point multiplication |
| 24 | `0x47320c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 25 | `0x473210` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 26 | `0x473218` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 27 | `0x473218` | **CBRANCH** | `` | `(ram, 0x47321c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x473218` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x47321c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 30 | `0x47321c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x473220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x473220` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x473220` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x473220` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x473220` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x473220` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x473220` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x473220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x473220` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x473224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x473224` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 46 | 147 | 101 |
| fVar1 | (register, 0x5000, 4) | ? | — | 147 | 184 | 37 |
| fVar1 | (register, 0x5000, 4) | ? | — | 55 | 147 | 92 |
| fVar1 | (register, 0x5000, 4) | ? | — | 147 | 148 | 1 |
| this | (register, 0x4000, 8) | ? | — | 162 | 166 | 4 |
| dVar2 | (register, 0x5020, 8) | ? | — | 38 | 183 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x47321c | TRUNC@0x47321c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4731d0 | — |
| block_1 | BlockNode | B1 | 0x47320c | — |
| block_2 | BlockNode | B2 | 0x473218 | — |
| block_3 | BlockNode | B3 | 0x4731f4 | — |
| block_4 | BlockNode | B4 | 0x47321c | — |
| stmt_0 | StmtNode | load | 0x4731d4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4731d4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4731d8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4731d8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4731d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4731d8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4731d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4731d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4731d8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4731d8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000007d, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4731e0 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4731e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4731e4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b5, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4731e4 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4731ec | 14 |
| expr_29 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4731f0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4731f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x47320c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4731fc | 17 |
| expr_35 | ExprNode | (unique, 0x176200, 8) (register, 0x5040, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4731fc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (unique, 0x176200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x473200 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x473204 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x43... | — | — |
| stmt_42 | StmtNode | assignment | 0x473204 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bd, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x473208 | 22 |
| expr_45 | ExprNode | None (ram, 0x47321c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x47320c | 23 |
| expr_47 | ExprNode | (unique, 0x190d00, 8) (register, 0x5040, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47320c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (unique, 0x190d00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x473210 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x473218 | 26 |
| expr_53 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x473218 | 27 |
| expr_55 | ExprNode | None (ram, 0x47321c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x473218 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47321c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x47321c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_62 | StmtNode | store | 0x473220 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x473220 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x473220 | 33 |
| expr_67 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x473220 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x473220 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x473220 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x473220 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x473220 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473220 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x1000008d, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x473224 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x473224 | 41 |
| expr_83 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4731d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4731d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 2 | 0x4731d8 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4731d8 | (register, 0x5020, 8) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 8) | (register, 0x5020, 1) | inferred |
| 4 | 0x4731d8 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 5 | 0x4731d8 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4731d8 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4731d8 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4731d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x3, 8) | inferred |
| 9 | 0x4731d8 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 8) | (unique, 0x1000007d, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4731e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4731e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x4731e4 | (unique, 0x100000b5, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x100000b5, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 13 | 0x4731e4 | (register, 0x5020, 8) = cast((unique, 0x100000b5, 8)) | (register, 0x5020, 8) | (unique, 0x100000b5, 8) | inferred |
| 14 | 0x4731ec | (register, 0x5040, 8) = float2float((register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4) | inferred |
| 15 | 0x4731f0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4731f0 | if ((unique, 0x31500, 1)) goto (ram, 0x47320c, 1) |  | (ram, 0x47320c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4731fc | (unique, 0x176200, 8) = float_mult((register, 0x5040, 8), (ram, 0x9d8df0, 8)) | (unique, 0x176200, 8) | (register, 0x5040, 8), (ram, 0x9d8df0, 8) | inferred |
| 18 | 0x4731fc | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 19 | 0x473200 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 20 | 0x473204 | (unique, 0x100000bd, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x100000bd, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 21 | 0x473204 | (register, 0x5000, 4) = cast((unique, 0x100000bd, 4)) | (register, 0x5000, 4) | (unique, 0x100000bd, 4) | inferred |
| 22 | 0x473208 | branch((ram, 0x47321c, 1)) |  | (ram, 0x47321c, 1) | inferred |
| 23 | 0x47320c | (unique, 0x190d00, 8) = float_mult((register, 0x5040, 8), (ram, 0x9d8df0, 8)) | (unique, 0x190d00, 8) | (register, 0x5040, 8), (ram, 0x9d8df0, 8) | inferred |
| 24 | 0x47320c | (register, 0x5000, 8) = float_sub((register, 0x5020, 8), (unique, 0x190d00, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x190d00, 8) | inferred |
| 25 | 0x473210 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 26 | 0x473218 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x473218 | if ((unique, 0x177b00, 1)) goto (ram, 0x47321c, 1) |  | (ram, 0x47321c, 1), (unique, 0x177b00, 1) | inferred |
| 28 | 0x473218 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x47321c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x47321c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x473220 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x473220 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 33 | 0x473220 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x32, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x32, 4) | inferred |
| 34 | 0x473220 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 35 | 0x473220 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x473220 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x473220 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x473220 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x3, 8) | inferred |
| 39 | 0x473220 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 4)) | (unique, 0x100000c1, 8) | (unique, 0x1000008d, 8), (const, 0x0, 4) | inferred |
| 40 | 0x473224 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x473224 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4731d0\n0x4731f0"]
    BB1["Block 1\n0x47320c\n0x473218"]
    BB2["Block 2\n0x473218\n0x473218"]
    BB3["Block 3\n0x4731f4\n0x473208"]
    BB4["Block 4\n0x47321c\n0x473224"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4731d0 | 0x4731f0 | 0 | 2 |
| 1 | 0x47320c | 0x473218 | 1 | 2 |
| 2 | 0x473218 | 0x473218 | 1 | 1 |
| 3 | 0x4731f4 | 0x473208 | 1 | 1 |
| 4 | 0x47321c | 0x473224 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4731d0\n0x4731f3"]
    BB1["Block 1\n0x4731f4\n0x47320b"]
    BB2["Block 2\n0x47320c\n0x47321b"]
    BB3["Block 3\n0x47321c\n0x473227"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4731d0 | 0x4731f3 | 9 |
| 1 | 0x4731f4 | 0x47320b | 6 |
| 2 | 0x47320c | 0x47321b | 4 |
| 3 | 0x47321c | 0x473227 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageAlpha["ManageAlpha"]
    ManageAlpha_caller["ManageAlpha"]
    ManageAlpha_caller --> ManageAlpha
    None_callee[""]
    ManageAlpha -->|"call"| None_callee
    None_callee[""]
    ManageAlpha -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManageAlpha` | `CWidget` | `0x327060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4731e4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x473204` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448e0` | — | — | DATA | No | Yes |
| `0x32706c` | CWidget::ManageAlpha | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f408` | — | — | INDIRECTION | No | Yes |
| `0x8aa578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CWidget::ManageAlpha | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
