# Function: `SetupNotches`

> **Qualified Name:** `CWidgetSlider::SetupNotches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487cb4` |
| **Signature** | `void SetupNotches(CWidgetSlider * this, int nNotches, float fMin, float fMax)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x487cb4` .. `0x487cf3` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:244
DWARF DIE: 42870e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetupNotches(CWidgetSlider * this, int nNotches, float fMin, float fMax)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487cb4
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void SetupNotches(CWidgetSlider * this, int nNotches, float fMin, float fMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetSlider * | CWidgetSlider
 * TYPE: long | long
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:244
   DWARF DIE: 42870e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetupNotches(CWidgetSlider * this, int nNotches, float fMin, float
   fMax) */

void __thiscall CWidgetSlider::SetupNotches(CWidgetSlider *this,int nNotches,float fMin,float fMax)

{
  long lVar1;
  
                    /* Unresolved local var: float fStep@[???] */
  *(int *)&(this->super_CWidget).field_0xa4 = nNotches;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  if (0 < nNotches) {
    lVar1 = 0;
    do {
      this->m_fNotchValues[lVar1] =
           fMin + (float)(int)lVar1 * ((fMax - fMin) / (float)(nNotches + -1));
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)&(this->super_CWidget).field_0xa4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487cb4` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x487cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (register, 0x4008, 4)` | Store value to memory address |
| 2 | `0x487cb8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x487cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x487cb8` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x487cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 6 | `0x487cbc` | **CBRANCH** | `` | `(ram, 0x487cf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x487cc0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 8 | `0x487cc4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7a800, 4)` | P-code operation |
| 9 | `0x487cc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x487ccc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 11 | `0x487cd4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 12 | `0x487cd4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x487cd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x487cd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 15 | `0x487cd8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 16 | `0x487cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 17 | `0x487cdc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x487cdc` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x487ce0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 20 | `0x487ce0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x487ce0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x487ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x487ce0` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x487ce4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x487cec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 26 | `0x487cec` | **CBRANCH** | `` | `(ram, 0x487cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x487cf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fMin | (register, 0x5000, 4) | ? | — | 15 | 44 | 29 |
| nNotches | (register, 0x4008, 4) | ? | — | 3 | 13 | 10 |
| fMax | (register, 0x5020, 4) | ? | — | 15 | 15 | 0 |
| this | (register, 0x4000, 8) | ? | — | 138 | 144 | 6 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 54 | 113 | 59 |
| lVar1 | (register, 0x4040, 8) | ? | — | 54 | 147 | 93 |
| lVar1 | (register, 0x4040, 8) | ? | — | 25 | 113 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fMin | float | 1 |
| nNotches | int | 1 |
| fMax | float | 1 |
| this | CWidgetSlider * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x487cd4 | SUBPIECE@0x487cd4, PTRADD@0x487cdc, INT_ADD@0x487ce4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487cb4 | — |
| block_1 | BlockNode | B1 | 0x487cc0 | — |
| block_2 | BlockNode | B2 | 0x487cd4 | — |
| block_3 | BlockNode | B3 | 0x487cf0 | — |
| stmt_0 | StmtNode | assignment | 0x487cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x7a800, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | store | 0x487cb8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x487cb8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x487cb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000d, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x487cb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x487cbc | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x487cbc | 6 |
| expr_13 | ExprNode | None (ram, 0x487cf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x487cc0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x487cc4 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (unique, 0x7a800, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x487cc8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487ccc | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x487cd4 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x487cd4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x487cd4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x487cd8 | 14 |
| expr_29 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x487cd8 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_32 | StmtNode | store | 0x487cdc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x487cdc | 17 |
| expr_35 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x487cdc | 18 |
| expr_37 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | load | 0x487ce0 | 19 |
| expr_39 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x487ce0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x487ce0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x487ce0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0xa4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x487ce0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x487ce4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x487cec | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x487cec | 26 |
| expr_53 | ExprNode | None (ram, 0x487cd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | return | 0x487cf0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487cb4 | (unique, 0x7a800, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x487cb8 | *((unique, 0x10000065, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (register, 0x4008, 4) | exact |
| 2 | 0x487cb8 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x487cb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000d, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x487cb8 | (unique, 0x10000065, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000065, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x487cbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 6 | 0x487cbc | if ((unique, 0x2400, 1)) goto (ram, 0x487cf0, 1) |  | (ram, 0x487cf0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x487cc0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x487cc4 | (register, 0x5040, 4) = int2float((unique, 0x7a800, 4)) | (register, 0x5040, 4) | (unique, 0x7a800, 4) | inferred |
| 9 | 0x487cc8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x487ccc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x487cd4 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 12 | 0x487cd4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 13 | 0x487cd4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x487cd8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x487cd8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 16 | 0x487cdc | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 17 | 0x487cdc | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x487cdc | (unique, 0x284300, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x487ce0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 20 | 0x487ce0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 21 | 0x487ce0 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x487ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0xa4, 8) | inferred |
| 23 | 0x487ce0 | (unique, 0x1000006d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000006d, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x487ce4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 25 | 0x487cec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 26 | 0x487cec | if ((unique, 0x2400, 1)) goto (ram, 0x487cd4, 1) |  | (ram, 0x487cd4, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x487cf0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x487cb4\n0x487cbc"]
    BB1["Block 1\n0x487cc0\n0x487cd0"]
    BB2["Block 2\n0x487cd4\n0x487cec"]
    BB3["Block 3\n0x487cf0\n0x487cf0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487cb4 | 0x487cbc | 0 | 2 |
| 1 | 0x487cc0 | 0x487cd0 | 1 | 1 |
| 2 | 0x487cd4 | 0x487cec | 2 | 2 |
| 3 | 0x487cf0 | 0x487cf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x487cb4\n0x487cbf"]
    BB1["Block 1\n0x487cc0\n0x487cd3"]
    BB2["Block 2\n0x487cd4\n0x487cef"]
    BB3["Block 3\n0x487cf0\n0x487cf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487cb4 | 0x487cbf | 3 |
| 1 | 0x487cc0 | 0x487cd3 | 5 |
| 2 | 0x487cd4 | 0x487cef | 7 |
| 3 | 0x487cf0 | 0x487cf3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fMin | float |
| parameter | nNotches | int |
| parameter | fMax | float |
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870180` | — | — | INDIRECTION | No | Yes |
| `0x8add18` | — | — | DATA | No | Yes |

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
