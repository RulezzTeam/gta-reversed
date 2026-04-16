# Function: `GetTweenedValue`

> **Qualified Name:** `CWidgetSlider::GetTweenedValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4884b0` |
| **Signature** | `float GetTweenedValue(CWidgetSlider * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4884b0` .. `0x48852b` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:230
DWARF DIE: 428fce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetTweenedValue(CWidgetSlider * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4884b0
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: float GetTweenedValue(CWidgetSlider * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fmodf @ 0x3250d0 | <EXTERNAL>
 * TYPE: CWidgetSlider * | CWidgetSlider
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:230
   DWARF DIE: 428fce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetTweenedValue(CWidgetSlider * this) */

float __thiscall CWidgetSlider::GetTweenedValue(CWidgetSlider *this)

{
  float fVar1;
  float __y;
  
                    /* Unresolved local var: float fPerNotch@[???]
                       Unresolved local var: float fTween@[???]
                       Unresolved local var: float fDiff@[???] */
  if (this->m_fSliderPosition == 1.0) {
    fVar1 = this->m_fNotchValues[this->m_nCurrentNotch];
  }
  else {
    __y = 1.0 / ((float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0);
    fVar1 = fmodf(this->m_fSliderPosition,__y);
    fVar1 = this->m_fNotchValues[this->m_nCurrentNotch] +
            fVar1 * (1.0 / __y) *
            (this->m_fNotchValues[(long)this->m_nCurrentNotch + 1] -
            this->m_fNotchValues[this->m_nCurrentNotch]);
  }
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4884c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4884c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4884cc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 3 | `0x4884d0` | **CBRANCH** | `` | `(ram, 0x4884e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4884d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4884d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4884d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4884dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4884dc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4884dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4884e0` | **BRANCH** | `` | `(ram, 0x48851c, 1)` | Unconditional jump to target address |
| 11 | `0x4884e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 12 | `0x4884e4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4884e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4884e4` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x4884ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 16 | `0x4884f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 17 | `0x4884f4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 18 | `0x4884fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 19 | `0x488500` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x488500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x488500` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x488500` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x488504` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 24 | `0x488508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x488510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x488510` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x488510` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x488510` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x488510` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x488510` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x488510` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000095, 8), (unique, 0x100000bd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x488514` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x488518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x488518` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x48851c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x488528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 308 | 327 | 19 |
| fVar1 | (register, 0x5000, 4) | ? | — | 114 | 123 | 9 |
| fVar1 | (register, 0x5000, 4) | ? | — | 83 | 194 | 111 |
| fVar1 | (register, 0x5000, 4) | ? | — | 57 | 194 | 137 |
| fVar1 | (register, 0x5000, 4) | ? | — | 154 | 194 | 40 |
| __y | (register, 0x5100, 4) | ? | — | 105 | 118 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |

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
| fVar1 | (register, 0x5000, 4) | 0x48851c | RETURN@0x488528 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4884b0 | — |
| block_1 | BlockNode | B1 | 0x4884e4 | — |
| block_2 | BlockNode | B2 | 0x4884d4 | — |
| block_3 | BlockNode | B3 | 0x48851c | — |
| stmt_0 | StmtNode | load | 0x4884c4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4884c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4884cc | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4884d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4884e4, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4884d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4884d4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4884d4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4884dc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4884dc | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4884dc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | branch | 0x4884e0 | 10 |
| expr_21 | ExprNode | None (ram, 0x48851c, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4884e4 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4884e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4884e4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0xa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4884e4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4884ec | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4884f0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4884f4 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4884fc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_38 | StmtNode | load | 0x488500 | 19 |
| expr_39 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x488500 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x488500 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x488500 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x488504 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x488508 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | load | 0x488510 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x488510 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x488510 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x488510 | 28 |
| expr_57 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x488510 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x488510 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x488510 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000095, 8), (unique, 0x100000bd, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x488514 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x488518 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488518 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48851c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | return | 0x488528 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4884c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4884c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 2 | 0x4884cc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x4884d0 | if ((register, 0x101, 1)) goto (ram, 0x4884e4, 1) |  | (ram, 0x4884e4, 1), (register, 0x101, 1) | inferred |
| 4 | 0x4884d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4884d4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x4884d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 7 | 0x4884dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4884dc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x4884dc | (unique, 0xc000, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4884e0 | branch((ram, 0x48851c, 1)) |  | (ram, 0x48851c, 1) | inferred |
| 11 | 0x4884e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 12 | 0x4884e4 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4884e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0xa4, 8) | inferred |
| 14 | 0x4884e4 | (unique, 0x100000cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x4884ec | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x4884f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 17 | 0x4884f4 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4884fc | (register, 0x5000, 4) = (ram, 0x3250d0, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 19 | 0x488500 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x488500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 21 | 0x488500 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 22 | 0x488500 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x488504 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 24 | 0x488508 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x488510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x488510 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x488510 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 28 | 0x488510 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 29 | 0x488510 | (unique, 0xef00, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 30 | 0x488510 | (unique, 0x100000bd, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 31 | 0x488510 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000095, 8), (unique, 0x100000bd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000095, 8), (unique, 0x100000bd, 8), (const, 0x4, 8) | inferred |
| 32 | 0x488514 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x488518 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x488518 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x48851c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x488528 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4884b0\n0x4884d0"]
    BB1["Block 1\n0x4884e4\n0x488518"]
    BB2["Block 2\n0x4884d4\n0x4884e0"]
    BB3["Block 3\n0x48851c\n0x488528"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4884b0 | 0x4884d0 | 0 | 2 |
| 1 | 0x4884e4 | 0x488518 | 1 | 1 |
| 2 | 0x4884d4 | 0x4884e0 | 1 | 1 |
| 3 | 0x48851c | 0x488528 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4884b0\n0x4884d3"]
    BB1["Block 1\n0x4884d4\n0x4884e3"]
    BB2["Block 2\n0x4884e4\n0x48851b"]
    BB3["Block 3\n0x48851c\n0x48852b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4884b0 | 0x4884d3 | 9 |
| 1 | 0x4884d4 | 0x4884e3 | 4 |
| 2 | 0x4884e4 | 0x48851b | 14 |
| 3 | 0x48851c | 0x48852b | 4 |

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
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3250d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTweenedValue["GetTweenedValue"]
    fmodf_callee["fmodf"]
    GetTweenedValue -->|"call"| fmodf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fmodf` | `<EXTERNAL>` | `0x3250d0` | `0x4884fc` | No | Yes | fmodf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870198` | — | — | INDIRECTION | No | Yes |
| `0x8add90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetSlider::GetTweenedValue | CWidgetSlider | WRITE | Yes | Yes |

## Class Context: `CWidgetSlider`

```mermaid
classDiagram
    class CWidgetSlider {
        CWidget super_CWidget
        int m_nNotches
        float[100] m_fNotchValues
        float m_fSliderPosition
        int m_nCurrentNotch
        CWidgetSlider()
        SetupNotches()
        virtual Update()
        virtual Draw()
        GetTweenedValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b190`
