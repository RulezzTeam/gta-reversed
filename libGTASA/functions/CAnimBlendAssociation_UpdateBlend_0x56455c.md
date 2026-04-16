# Function: `UpdateBlend`

> **Qualified Name:** `CAnimBlendAssociation::UpdateBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56455c` |
| **Signature** | `bool UpdateBlend(CAnimBlendAssociation * this, float fTimeStep)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x56455c` .. `0x564623` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:127
DWARF DIE: 83a701
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UpdateBlend(CAnimBlendAssociation * this, float fTimeStep)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56455c
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: bool UpdateBlend(CAnimBlendAssociation * this, float fTimeStep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendUpdate.cpp:127
   DWARF DIE: 83a701
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UpdateBlend(CAnimBlendAssociation * this, float fTimeStep) */

bool __thiscall CAnimBlendAssociation::UpdateBlend(CAnimBlendAssociation *this,float fTimeStep)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: float fBlendStep@[???] */
  fVar2 = this->m_fBlendDelta;
  fVar1 = this->m_fBlendAmount + fTimeStep * fVar2;
  this->m_fBlendAmount = fVar1;
  if ((0.0 < fVar1) || (0.0 <= fVar2)) {
    if ((1.0 < fVar1) && (this->m_fBlendAmount = 1.0, 0.0 < fVar2)) {
      this->m_fBlendDelta = 0.0;
    }
  }
  else {
    this->m_fBlendAmount = 0.0;
    this->m_fBlendDelta = 0.0;
    if (((byte)this->m_bitsFlag >> 2 & 1) != 0) {
      if (this->m_cbType - ABCB_FINISH < 2) {
        (*this->m_cb)(this,this->m_pCBData);
        if (this->m_cbType == ABCB_DELETE) {
          SetDeleteCallback(this,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        }
        else {
          SetFinishCallback(this,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        }
      }
      (*this->_vptr_CAnimBlendAssociation[1])(this);
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56456c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x56456c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x56456c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56456c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x564570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5 | `0x564570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6 | `0x564578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x564578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56457c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 9 | `0x56457c` | **CBRANCH** | `` | `(ram, 0x5645d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x564580` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 11 | `0x564584` | **CBRANCH** | `` | `(ram, 0x5645d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x564588` | **LOAD** | `(unique, 0x100000cb, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x564588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x564588` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000cb, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x56458c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x56458c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56458c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56458c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x564590` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x564590` | **CBRANCH** | `` | `(ram, 0x5645f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x564590` | **INT_RIGHT** | `(unique, 0x10000049, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x564590` | **INT_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x10000049, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x564594` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x564594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x564598` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x5645a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 27 | `0x5645a0` | **CBRANCH** | `` | `(ram, 0x564604, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5645a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x5645a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x5645a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5645a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5645ac` | **CALLIND** | `` | `(unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x5645b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x5645b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5645c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 36 | `0x5645c4` | **CBRANCH** | `` | `(ram, 0x5645fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5645cc` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (...` | Direct function call |
| 38 | `0x5645cc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5645d0` | **BRANCH** | `` | `(ram, 0x564604, 1)` | Unconditional jump to target address |
| 40 | `0x5645dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 41 | `0x5645dc` | **CBRANCH** | `` | `(ram, 0x5645f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5645e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 43 | `0x5645e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5645ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 45 | `0x5645ec` | **CBRANCH** | `` | `(ram, 0x5645f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5645f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5645f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x564600` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (...` | Direct function call |
| 49 | `0x564600` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x564604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 51 | `0x564604` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56460c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x56460c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x564610` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x564620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x564620` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x564620` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x564620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 24 | 474 | 450 |
| fVar1 | (register, 0x5000, 4) | ? | — | 30 | 171 | 141 |
| this | (register, 0x4000, 8) | ? | — | 103 | 554 | 451 |
| fTimeStep | (register, 0x5000, 4) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| fTimeStep | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 26

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56455c | — |
| block_1 | BlockNode | B1 | 0x564580 | — |
| block_2 | BlockNode | B2 | 0x5645d4 | — |
| block_3 | BlockNode | B3 | 0x5645e0 | — |
| block_4 | BlockNode | B4 | 0x5645f0 | — |
| block_5 | BlockNode | B5 | 0x564588 | — |
| block_6 | BlockNode | B6 | 0x564594 | — |
| block_7 | BlockNode | B7 | 0x5645a4 | — |
| block_8 | BlockNode | B8 | 0x5645fc | — |
| block_9 | BlockNode | B9 | 0x5645c8 | — |
| block_10 | BlockNode | B10 | 0x564604 | — |
| block_11 | BlockNode | B11 | 0x5645f4 | — |
| stmt_0 | StmtNode | load | 0x56456c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x56456c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56456c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56456c | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x564570 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x564570 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_12 | StmtNode | store | 0x564578 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x564578 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56457c | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x56457c | 9 |
| expr_19 | ExprNode | None (ram, 0x5645d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x564580 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x564584 | 11 |
| expr_23 | ExprNode | None (ram, 0x5645d4, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | load | 0x564588 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cb, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x564588 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x564588 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000cb, 2), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x56458c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56458c | 16 |
| expr_33 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56458c | 17 |
| expr_35 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | store | 0x56458c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x564590 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004a, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x564590 | 20 |
| expr_41 | ExprNode | None (ram, 0x5645f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x564590 | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x564590 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x10000049, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | load | 0x564594 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x564594 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x564598 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5645a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5645a0 | 27 |
| expr_55 | ExprNode | None (ram, 0x564604, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5645a4 | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5645a4 | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5645a4 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5645a4 | 31 |
| expr_63 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5645ac | 32 |
| expr_65 | ExprNode | None (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5645b0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5645b0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5645c0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5645c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x5645fc, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5645cc | 37 |
| expr_75 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000053, 8), (con... | — | — |
| stmt_76 | StmtNode | assignment | 0x5645cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5645d0 | 39 |
| expr_79 | ExprNode | None (ram, 0x564604, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5645dc | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5645dc | 41 |
| expr_83 | ExprNode | None (ram, 0x5645f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | store | 0x5645e8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5645e8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5645ec | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5645ec | 45 |
| expr_91 | ExprNode | None (ram, 0x5645f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5645f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5645f0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_96 | StmtNode | call | 0x564600 | 48 |
| expr_97 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8), (con... | — | — |
| stmt_98 | StmtNode | assignment | 0x564600 | 49 |
| expr_99 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_100 | StmtNode | load | 0x564604 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x564604 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x56460c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56460c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x564610 | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x564620 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x564620 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x564620 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | return | 0x564620 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56456c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x56456c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x56456c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x56456c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x564570 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x564570 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 6 | 0x564578 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x564578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x56457c | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x56457c | if ((unique, 0x2800, 1)) goto (ram, 0x5645d4, 1) |  | (ram, 0x5645d4, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x564580 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x564584 | if ((register, 0x100, 1)) goto (ram, 0x5645d4, 1) |  | (ram, 0x5645d4, 1), (register, 0x100, 1) | inferred |
| 12 | 0x564588 | (unique, 0x100000cb, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000cb, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x564588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 14 | 0x564588 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000cb, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000cb, 2), (const, 0x0, 4) | inferred |
| 15 | 0x56458c | *((unique, 0x100000cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | exact |
| 16 | 0x56458c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x56458c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 18 | 0x56458c | *((unique, 0x100000d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 4) | exact |
| 19 | 0x564590 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004a, 1), (const, 0x0, 1) | inferred |
| 20 | 0x564590 | if ((unique, 0x30c00, 1)) goto (ram, 0x5645f4, 1) |  | (ram, 0x5645f4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x564590 | (unique, 0x10000049, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000049, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 22 | 0x564590 | (unique, 0x1000004a, 1) = int_and((unique, 0x10000049, 1), (const, 0x1, 1)) | (unique, 0x1000004a, 1) | (unique, 0x10000049, 1), (const, 0x1, 1) | inferred |
| 23 | 0x564594 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x564594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x564598 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 26 | 0x5645a0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 27 | 0x5645a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x564604, 1) |  | (ram, 0x564604, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x5645a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x5645a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x5645a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 31 | 0x5645a4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 32 | 0x5645ac | (unique, 0x48400, 8)((register, 0x4000, 8), (unique, 0x48700, 8)) |  | (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | inferred |
| 33 | 0x5645b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x5645b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 35 | 0x5645c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 36 | 0x5645c4 | if ((register, 0x108, 1)) goto (ram, 0x5645fc, 1) |  | (ram, 0x5645fc, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5645cc | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000053, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000053, 8),... | inferred |
| 38 | 0x5645cc | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 39 | 0x5645d0 | branch((ram, 0x564604, 1)) |  | (ram, 0x564604, 1) | inferred |
| 40 | 0x5645dc | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5645dc | if ((unique, 0x2b00, 1)) goto (ram, 0x5645f4, 1) |  | (ram, 0x5645f4, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x5645e8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 43 | 0x5645e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x5645ec | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x5645ec | if ((unique, 0x2b00, 1)) goto (ram, 0x5645f4, 1) |  | (ram, 0x5645f4, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x5645f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 47 | 0x5645f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 48 | 0x564600 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005b, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005b, 8),... | inferred |
| 49 | 0x564600 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 50 | 0x564604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 51 | 0x564604 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x56460c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x56460c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x564610 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x564620 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x564620 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x564620 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x564620 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x56455c\n0x56457c"]
    BB1["Block 1\n0x564580\n0x564584"]
    BB2["Block 2\n0x5645d4\n0x5645dc"]
    BB3["Block 3\n0x5645e0\n0x5645ec"]
    BB4["Block 4\n0x5645f0\n0x5645f0"]
    BB5["Block 5\n0x564588\n0x564590"]
    BB6["Block 6\n0x564594\n0x5645a0"]
    BB7["Block 7\n0x5645a4\n0x5645c4"]
    BB8["Block 8\n0x5645fc\n0x564600"]
    BB9["Block 9\n0x5645c8\n0x5645d0"]
    BB10["Block 10\n0x564604\n0x564620"]
    BB11["Block 11\n0x5645f4\n0x564620"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56455c | 0x56457c | 0 | 2 |
| 1 | 0x564580 | 0x564584 | 1 | 2 |
| 2 | 0x5645d4 | 0x5645dc | 2 | 2 |
| 3 | 0x5645e0 | 0x5645ec | 1 | 2 |
| 4 | 0x5645f0 | 0x5645f0 | 1 | 1 |
| 5 | 0x564588 | 0x564590 | 1 | 2 |
| 6 | 0x564594 | 0x5645a0 | 1 | 2 |
| 7 | 0x5645a4 | 0x5645c4 | 1 | 2 |
| 8 | 0x5645fc | 0x564600 | 1 | 1 |
| 9 | 0x5645c8 | 0x5645d0 | 1 | 1 |
| 10 | 0x564604 | 0x564620 | 3 | 0 |
| 11 | 0x5645f4 | 0x564620 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x56455c\n0x56457f"]
    BB1["Block 1\n0x564580\n0x564587"]
    BB2["Block 2\n0x564588\n0x564593"]
    BB3["Block 3\n0x564594\n0x5645a3"]
    BB4["Block 4\n0x5645a4\n0x5645c7"]
    BB5["Block 5\n0x5645c8\n0x5645d3"]
    BB6["Block 6\n0x5645d4\n0x5645df"]
    BB7["Block 7\n0x5645e0\n0x5645ef"]
    BB8["Block 8\n0x5645f0\n0x5645f3"]
    BB9["Block 9\n0x5645f4\n0x5645fb"]
    BB10["Block 10\n0x5645fc\n0x564603"]
    BB11["Block 11\n0x564604\n0x564617"]
    BB12["Block 12\n0x564618\n0x564623"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56455c | 0x56457f | 9 |
| 1 | 0x564580 | 0x564587 | 2 |
| 2 | 0x564588 | 0x564593 | 3 |
| 3 | 0x564594 | 0x5645a3 | 4 |
| 4 | 0x5645a4 | 0x5645c7 | 9 |
| 5 | 0x5645c8 | 0x5645d3 | 3 |
| 6 | 0x5645d4 | 0x5645df | 3 |
| 7 | 0x5645e0 | 0x5645ef | 4 |
| 8 | 0x5645f0 | 0x5645f3 | 1 |
| 9 | 0x5645f4 | 0x5645fb | 2 |
| 10 | 0x5645fc | 0x564603 | 2 |
| 11 | 0x564604 | 0x564617 | 5 |
| 12 | 0x564618 | 0x564623 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | fTimeStep | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdateBlend["UpdateBlend"]
    RpAnimBlendClumpUpdateAnimations_caller["RpAnimBlendClumpUpdateAnimations"]
    RpAnimBlendClumpUpdateAnimations_caller --> UpdateBlend
    None_callee[""]
    UpdateBlend --->|"indirect"| None_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    UpdateBlend -->|"call"| SetDeleteCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    UpdateBlend -->|"call"| SetFinishCallback_callee
    None_callee[""]
    UpdateBlend --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpUpdateAnimations` | `—` | `0x564624` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x5645ac` | Yes | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x5645cc` | No | Yes | SetDeleteCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x564600` | No | Yes | SetFinishCallback |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x564610` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875e58` | — | — | INDIRECTION | No | Yes |
| `0x8c56b8` | — | — | DATA | No | Yes |
| `0x5646a0` | RpAnimBlendClumpUpdateAnimations | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssociation::UpdateBlend | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
