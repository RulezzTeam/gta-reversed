# Function: `GetWidgetValue`

> **Qualified Name:** `CWidgetSlider::GetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4886dc` |
| **Signature** | `float GetWidgetValue(CWidgetSlider * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4886dc` .. `0x488783` |

## Function Metadata

**Comment:**

WidgetSlider.h:46
DWARF DIE: 4291c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetWidgetValue(CWidgetSlider * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4886dc
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: float GetWidgetValue(CWidgetSlider * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fmodf @ 0x3250d0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CWidgetSlider * | CWidgetSlider
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.h:46
   DWARF DIE: 4291c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetWidgetValue(CWidgetSlider * this) */

float __thiscall CWidgetSlider::GetWidgetValue(CWidgetSlider *this)

{
  int iVar1;
  float fVar2;
  float __y;
  
  fVar2 = this->m_fSliderPosition;
  if (((byte)this->m_nSliderFlags >> 1 & 1) == 0) {
                    /* Begin: inline float GetNotchedValue(CWidgetSlider * this) */
    if (fVar2 == 1.0) {
      iVar1 = *(int *)&(this->super_CWidget).field_0xa4 + -1;
    }
    else {
      iVar1 = this->m_nCurrentNotch;
    }
  }
  else {
                    /* Begin: inline float GetTweenedValue(CWidgetSlider * this)
                       Unresolved local var: float fPerNotch@[???]
                       Unresolved local var: float fTween@[???]
                       Unresolved local var: float fDiff@[???] */
    if (fVar2 != 1.0) {
      __y = 1.0 / ((float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0);
      fVar2 = fmodf(fVar2,__y);
      return this->m_fNotchValues[this->m_nCurrentNotch] +
             fVar2 * (1.0 / __y) *
             (this->m_fNotchValues[(long)this->m_nCurrentNotch + 1] -
             this->m_fNotchValues[this->m_nCurrentNotch]);
    }
    iVar1 = this->m_nCurrentNotch;
  }
  return this->m_fNotchValues[iVar1];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4886f0` | **LOAD** | `(unique, 0x10000113, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4886f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4886f0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000113, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4886f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4886f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4886f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x4886f8` | **CBRANCH** | `` | `(ram, 0x488714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4886f8` | **INT_RIGHT** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x4886f8` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x10000013, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x488700` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 10 | `0x488704` | **CBRANCH** | `` | `(ram, 0x48872c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x488708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 12 | `0x488708` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x488708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x488708` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 15 | `0x48870c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x488710` | **BRANCH** | `` | `(ram, 0x488730, 1)` | Unconditional jump to target address |
| 17 | `0x488718` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 18 | `0x48871c` | **CBRANCH** | `` | `(ram, 0x48873c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x488720` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x488720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x488728` | **BRANCH** | `` | `(ram, 0x488734, 1)` | Unconditional jump to target address |
| 22 | `0x48872c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x48872c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x488730` | **INT_SEXT** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000025, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x488734` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x488734` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(unique, 0x4cd00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x488734` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x488734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (unique, 0x1000001d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x48873c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 30 | `0x48873c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48873c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48873c` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x488744` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 34 | `0x488748` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 35 | `0x48874c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 36 | `0x488754` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 37 | `0x488758` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x488758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x488758` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x488758` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x48875c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 42 | `0x488760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 43 | `0x488768` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 44 | `0x488768` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x488768` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x488768` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x488768` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x488768` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x488768` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d3, 8), (unique, 0x10000103, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x48876c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 51 | `0x488770` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x488770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x488774` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 54 | `0x488774` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x488780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 56 | `0x488780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_EQUAL | Floating-point equality comparison |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 98 | 420 | 322 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 120 | 420 | 300 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 56 | 420 | 364 |
| iVar1 | (unique, 0x10000025, 4) | ? | — | 59 | 420 | 361 |
| fVar2 | (register, 0x5000, 4) | ? | — | 24 | 402 | 378 |
| fVar2 | (register, 0x5000, 4) | ? | — | 161 | 170 | 9 |
| this | (register, 0x4000, 8) | ? | — | 433 | 456 | 23 |
| __y | (register, 0x5100, 4) | ? | — | 152 | 165 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000025, 4) | 0x488734 | INT_SEXT@0x488730 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4886dc | — |
| block_1 | BlockNode | B1 | 0x488714 | — |
| block_2 | BlockNode | B2 | 0x48873c | — |
| block_3 | BlockNode | B3 | 0x488720 | — |
| block_4 | BlockNode | B4 | 0x4886fc | — |
| block_5 | BlockNode | B5 | 0x48872c | — |
| block_6 | BlockNode | B6 | 0x488708 | — |
| block_7 | BlockNode | B7 | 0x488734 | — |
| stmt_0 | StmtNode | load | 0x4886f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000113, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4886f0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4886f0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000113, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4886f4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4886f4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4886f8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4886f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x488714, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4886f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4886f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000013, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x488700 | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x488704 | 10 |
| expr_21 | ExprNode | None (ram, 0x48872c, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | load | 0x488708 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x488708 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x488708 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0xa4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x488708 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48870c | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x488710 | 16 |
| expr_33 | ExprNode | None (ram, 0x488730, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x488718 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x48871c | 18 |
| expr_37 | ExprNode | None (ram, 0x48873c, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | load | 0x488720 | 19 |
| expr_39 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x488720 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x488728 | 21 |
| expr_43 | ExprNode | None (ram, 0x488734, 1) | — | — |
| stmt_44 | StmtNode | load | 0x48872c | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48872c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x488730 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000025, 4) | — | — |
| stmt_50 | StmtNode | load | 0x488734 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x488734 | 26 |
| expr_53 | ExprNode | (unique, 0x10000025, 4) (unique, 0x4cd00, 4), (unique, 0x78c00, 4), (unique, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x488734 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x488734 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (unique, 0x1000001d, 8), (const,... | — | — |
| stmt_58 | StmtNode | load | 0x48873c | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48873c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48873c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0xa4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48873c | 32 |
| expr_65 | ExprNode | (unique, 0x10000117, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x488744 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x488748 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48874c | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | call | 0x488754 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_74 | StmtNode | load | 0x488758 | 37 |
| expr_75 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x488758 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x488758 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x488758 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48875c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x488760 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | load | 0x488768 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x488768 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x488768 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x488768 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x488768 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x488768 | 48 |
| expr_97 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x488768 | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d3, 8), (unique, 0x10000103, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x48876c | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x488770 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x488770 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x488774 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x488774 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | return | 0x488780 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x488780 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4886f0 | (unique, 0x10000113, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000113, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4886f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 2 | 0x4886f0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000113, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000113, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4886f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4886f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 5 | 0x4886f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 6 | 0x4886f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x488714, 1) |  | (ram, 0x488714, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x4886f8 | (unique, 0x10000013, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 8 | 0x4886f8 | (unique, 0x10000014, 1) = int_and((unique, 0x10000013, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000013, 1), (const, 0x1, 1) | inferred |
| 9 | 0x488700 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 10 | 0x488704 | if ((register, 0x101, 1)) goto (ram, 0x48872c, 1) |  | (ram, 0x48872c, 1), (register, 0x101, 1) | inferred |
| 11 | 0x488708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 12 | 0x488708 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x488708 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0xa4, 8) | inferred |
| 14 | 0x488708 | (unique, 0x1000011f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011f, 8) | (unique, 0xc000, 8) | inferred |
| 15 | 0x48870c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x488710 | branch((ram, 0x488730, 1)) |  | (ram, 0x488730, 1) | inferred |
| 17 | 0x488718 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 18 | 0x48871c | if ((register, 0x101, 1)) goto (ram, 0x48873c, 1) |  | (ram, 0x48873c, 1), (register, 0x101, 1) | inferred |
| 19 | 0x488720 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x488720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 21 | 0x488728 | branch((ram, 0x488734, 1)) |  | (ram, 0x488734, 1) | inferred |
| 22 | 0x48872c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x48872c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 24 | 0x488730 | (unique, 0x1000001d, 8) = int_sext((unique, 0x10000025, 4)) | (unique, 0x1000001d, 8) | (unique, 0x10000025, 4) | inferred |
| 25 | 0x488734 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x488734 | (unique, 0x10000025, 4) = phi((unique, 0x4cd00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000025, 4) | (unique, 0x4cd00, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x488734 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 28 | 0x488734 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006b, 8), (unique, 0x1000001d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (unique, 0x1000001d, 8), (const, 0x4, 8) | inferred |
| 29 | 0x48873c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 30 | 0x48873c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48873c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0xa4, 8) | inferred |
| 32 | 0x48873c | (unique, 0x10000117, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000117, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x488744 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x488748 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 35 | 0x48874c | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x488754 | (register, 0x5000, 4) = (ram, 0x3250d0, 8)((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 37 | 0x488758 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x488758 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 39 | 0x488758 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 40 | 0x488758 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x48875c | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 42 | 0x488760 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x488768 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 44 | 0x488768 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x488768 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 46 | 0x488768 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 47 | 0x488768 | (unique, 0xef00, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100000bb, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x488768 | (unique, 0x10000103, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 49 | 0x488768 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000d3, 8), (unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d3, 8), (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 50 | 0x48876c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x488770 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x488770 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x488774 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x488774 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x488780 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x488780 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4886dc\n0x4886f8"]
    BB1["Block 1\n0x488714\n0x48871c"]
    BB2["Block 2\n0x48873c\n0x488780"]
    BB3["Block 3\n0x488720\n0x488728"]
    BB4["Block 4\n0x4886fc\n0x488704"]
    BB5["Block 5\n0x48872c\n0x48872c"]
    BB6["Block 6\n0x488708\n0x488710"]
    BB7["Block 7\n0x488734\n0x488780"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4886dc | 0x4886f8 | 0 | 2 |
| 1 | 0x488714 | 0x48871c | 1 | 2 |
| 2 | 0x48873c | 0x488780 | 1 | 0 |
| 3 | 0x488720 | 0x488728 | 1 | 1 |
| 4 | 0x4886fc | 0x488704 | 1 | 2 |
| 5 | 0x48872c | 0x48872c | 1 | 1 |
| 6 | 0x488708 | 0x488710 | 1 | 1 |
| 7 | 0x488734 | 0x488780 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4886dc\n0x4886fb"]
    BB1["Block 1\n0x4886fc\n0x488707"]
    BB2["Block 2\n0x488708\n0x488713"]
    BB3["Block 3\n0x488714\n0x48871f"]
    BB4["Block 4\n0x488720\n0x48872b"]
    BB5["Block 5\n0x48872c\n0x48872f"]
    BB6["Block 6\n0x488730\n0x488733"]
    BB7["Block 7\n0x488734\n0x48873b"]
    BB8["Block 8\n0x48873c\n0x488773"]
    BB9["Block 9\n0x488774\n0x488783"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4886dc | 0x4886fb | 8 |
| 1 | 0x4886fc | 0x488707 | 3 |
| 2 | 0x488708 | 0x488713 | 3 |
| 3 | 0x488714 | 0x48871f | 3 |
| 4 | 0x488720 | 0x48872b | 3 |
| 5 | 0x48872c | 0x48872f | 1 |
| 6 | 0x488730 | 0x488733 | 1 |
| 7 | 0x488734 | 0x48873b | 2 |
| 8 | 0x48873c | 0x488773 | 14 |
| 9 | 0x488774 | 0x488783 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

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
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWidgetValue["GetWidgetValue"]
    fmodf_callee["fmodf"]
    GetWidgetValue -->|"call"| fmodf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fmodf` | `<EXTERNAL>` | `0x3250d0` | `0x488754` | No | Yes | fmodf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701d0` | — | — | INDIRECTION | No | Yes |
| `0x8ade58` | — | — | DATA | No | Yes |
| `0x92b1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetSlider::GetWidgetValue | CWidgetSlider | WRITE | Yes | Yes |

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
