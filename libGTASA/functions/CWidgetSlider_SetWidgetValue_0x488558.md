# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetSlider::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488558` |
| **Signature** | `void SetWidgetValue(CWidgetSlider * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x488558` .. `0x4885c3` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:257
DWARF DIE: 429029
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue(CWidgetSlider * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x488558
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void SetWidgetValue(CWidgetSlider * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CWidgetSlider * | CWidgetSlider
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:257
   DWARF DIE: 429029
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue(CWidgetSlider * this, float fValue) */

void __thiscall CWidgetSlider::SetWidgetValue(CWidgetSlider *this,float fValue)

{
  int iVar1;
  long lVar2;
  float fVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  iVar1 = *(int *)&(this->super_CWidget).field_0xa4;
  if (1 < iVar1) {
    lVar2 = 0;
    do {
      fVar3 = this->m_fNotchValues[lVar2];
      if ((fVar3 <= fValue) && (fValue <= this->m_fNotchValues[lVar2 + 1])) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float fNotchDiff@[???]
                       Unresolved local var: float fFraction@[???] */
        this->m_fSliderPosition =
             ((fValue - fVar3) / (this->m_fNotchValues[lVar2 + 1] - fVar3) + (float)(int)lVar2) /
             ((float)iVar1 + -1.0);
        return;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (long)iVar1 + -1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x488558` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 1 | `0x488558` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x488558` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x488558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x488558` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5 | `0x488560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 6 | `0x488560` | **CBRANCH** | `` | `(ram, 0x488594, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x488564` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x488568` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 9 | `0x48856c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x488570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x488570` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x488570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x488578` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 14 | `0x488578` | **CBRANCH** | `` | `(ram, 0x488588, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48857c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x48857c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48857c` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x48857c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (unique, 0x1000009d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x488580` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 20 | `0x488584` | **CBRANCH** | `` | `(ram, 0x488598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x488588` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x488590` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 23 | `0x488590` | **CBRANCH** | `` | `(ram, 0x48856c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x488594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x488598` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 26 | `0x48859c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 27 | `0x4885a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 28 | `0x4885a0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4885a4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x4cd00, 4)` | P-code operation |
| 30 | `0x4885ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 31 | `0x4885b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 32 | `0x4885b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 33 | `0x4885b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 34 | `0x4885bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x4885bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4885c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 26 | 92 | 66 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 70 | 205 | 135 |
| lVar2 | (register, 0x4048, 8) | ? | — | 70 | 272 | 202 |
| lVar2 | (register, 0x4048, 8) | ? | — | 15 | 205 | 190 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 102 | 101 |
| this | (register, 0x4000, 8) | ? | — | 257 | 269 | 12 |
| fValue | (register, 0x5000, 4) | ? | — | 45 | 245 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |
| fValue | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x48856c | PTRADD@0x488570, INT_ADD@0x48857c, SUBPIECE@0x4885a0, INT_ADD@0x488588 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x488558 | — |
| block_1 | BlockNode | B1 | 0x488564 | — |
| block_2 | BlockNode | B2 | 0x48856c | — |
| block_3 | BlockNode | B3 | 0x48857c | — |
| block_4 | BlockNode | B4 | 0x488598 | — |
| block_5 | BlockNode | B5 | 0x488588 | — |
| block_6 | BlockNode | B6 | 0x488594 | — |
| stmt_0 | StmtNode | load | 0x488558 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x488558 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x488558 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x488558 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (const, 0xa4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x488558 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x488560 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x488560 | 6 |
| expr_13 | ExprNode | None (ram, 0x488594, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x488564 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x488568 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48856c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x488570 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x488570 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x488570 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x488578 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x488578 | 14 |
| expr_29 | ExprNode | None (ram, 0x488588, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | load | 0x48857c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48857c | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48857c | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48857c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (unique, 0x1000009d, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x488580 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x488584 | 20 |
| expr_41 | ExprNode | None (ram, 0x488598, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x488588 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x488590 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x488590 | 23 |
| expr_47 | ExprNode | None (ram, 0x48856c, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | return | 0x488594 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x488598 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48859c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4885a0 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4885a0 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4885a4 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4885ac | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4885b0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4885b4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0xbf800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4885b8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | store | 0x4885bc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4885bc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_72 | StmtNode | return | 0x4885c0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x488558 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 1 | 0x488558 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x488558 | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x488558 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000025, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (const, 0xa4, 8) | inferred |
| 4 | 0x488558 | (unique, 0x100000ad, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc000, 8) | inferred |
| 5 | 0x488560 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x4cd00, 4) | inferred |
| 6 | 0x488560 | if ((unique, 0x2400, 1)) goto (ram, 0x488594, 1) |  | (ram, 0x488594, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x488564 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x488568 | (register, 0x4050, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 9 | 0x48856c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x488570 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x488570 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x488570 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 13 | 0x488578 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x488578 | if ((unique, 0x2800, 1)) goto (ram, 0x488588, 1) |  | (ram, 0x488588, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x48857c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x48857c | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 17 | 0x48857c | (unique, 0x1000009d, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000009d, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 18 | 0x48857c | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x1000009d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (unique, 0x1000009d, 8), (const, 0x4, 8) | inferred |
| 19 | 0x488580 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x488584 | if ((register, 0x100, 1)) goto (ram, 0x488598, 1) |  | (ram, 0x488598, 1), (register, 0x100, 1) | inferred |
| 21 | 0x488588 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 22 | 0x488590 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 23 | 0x488590 | if ((unique, 0x2400, 1)) goto (ram, 0x48856c, 1) |  | (ram, 0x48856c, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x488594 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x488598 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x48859c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x4885a0 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 28 | 0x4885a0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 29 | 0x4885a4 | (register, 0x5060, 4) = int2float((unique, 0x4cd00, 4)) | (register, 0x5060, 4) | (unique, 0x4cd00, 4) | inferred |
| 30 | 0x4885ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x4885b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4885b4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xbf800000, 4) | inferred |
| 33 | 0x4885b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x4885bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 35 | 0x4885bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 36 | 0x4885c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x488558\n0x488560"]
    BB1["Block 1\n0x488564\n0x488568"]
    BB2["Block 2\n0x48856c\n0x488578"]
    BB3["Block 3\n0x48857c\n0x488584"]
    BB4["Block 4\n0x488598\n0x4885c0"]
    BB5["Block 5\n0x488588\n0x488590"]
    BB6["Block 6\n0x488594\n0x488594"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488558 | 0x488560 | 0 | 2 |
| 1 | 0x488564 | 0x488568 | 1 | 1 |
| 2 | 0x48856c | 0x488578 | 2 | 2 |
| 3 | 0x48857c | 0x488584 | 1 | 2 |
| 4 | 0x488598 | 0x4885c0 | 1 | 0 |
| 5 | 0x488588 | 0x488590 | 2 | 2 |
| 6 | 0x488594 | 0x488594 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x488558\n0x488563"]
    BB1["Block 1\n0x488564\n0x48856b"]
    BB2["Block 2\n0x48856c\n0x48857b"]
    BB3["Block 3\n0x48857c\n0x488587"]
    BB4["Block 4\n0x488588\n0x488593"]
    BB5["Block 5\n0x488594\n0x488597"]
    BB6["Block 6\n0x488598\n0x4885c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x488558 | 0x488563 | 3 |
| 1 | 0x488564 | 0x48856b | 2 |
| 2 | 0x48856c | 0x48857b | 4 |
| 3 | 0x48857c | 0x488587 | 3 |
| 4 | 0x488588 | 0x488593 | 3 |
| 5 | 0x488594 | 0x488597 | 1 |
| 6 | 0x488598 | 0x4885c3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSlider * |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701a8` | — | — | INDIRECTION | No | Yes |
| `0x8addd0` | — | — | DATA | No | Yes |
| `0x92b280` | — | — | DATA | No | Yes |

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
