# Function: `UpdateTime`

> **Qualified Name:** `CAnimBlendAssociation::UpdateTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5644a4` |
| **Signature** | `bool UpdateTime(CAnimBlendAssociation * this, float fTimeStep, float oneOverTotalTime)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x5644a4` .. `0x56455b` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:70
DWARF DIE: 83a5c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UpdateTime(CAnimBlendAssociation * this, float fTimeStep, float oneOverTotalTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5644a4
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: bool UpdateTime(CAnimBlendAssociation * this, float fTimeStep, float oneOverTotalTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: ushort | ushort
 */

/* AnimBlendUpdate.cpp:70
   DWARF DIE: 83a5c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UpdateTime(CAnimBlendAssociation * this, float fTimeStep, float
   oneOverTotalTime) */

bool __thiscall
CAnimBlendAssociation::UpdateTime
          (CAnimBlendAssociation *this,float fTimeStep,float oneOverTotalTime)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = this->m_bitsFlag;
  if ((uVar1 & 1) != 0) {
    if (this->m_pAnimBlendHierarchy->m_fTotalTime <= this->m_fCurrentTime) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_bitsFlag = uVar1 & 0xfffe;
    }
    else {
      fVar2 = this->m_fCurrentTime + this->m_fTimeStep;
      this->m_fCurrentTime = fVar2;
      fVar3 = this->m_pAnimBlendHierarchy->m_fTotalTime;
      if (fVar3 <= fVar2) {
        if ((uVar1 >> 1 & 1) == 0) {
          this->m_fCurrentTime = fVar3;
          if ((uVar1 >> 3 & 1) != 0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
            this->m_bitsFlag = uVar1 | 4;
            this->m_fBlendDelta = -4.0;
          }
          if (this->m_cbType == ABCB_FINISH) {
            this->m_cbType = ABCB_NONE;
            (*this->m_cb)(this,this->m_pCBData);
            SetFinishCallback(this,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
          }
        }
        else {
          this->m_fCurrentTime = fVar2 - fVar3;
        }
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5644b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5644b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5644b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5644b8` | **CBRANCH** | `` | `(ram, 0x564540, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5644b8` | **INT_AND** | `(unique, 0x10000028, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 5 | `0x5644bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5644bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5644c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5644c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5644c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5644c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5644c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x5644cc` | **CBRANCH** | `` | `(ram, 0x564538, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5644d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5644d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5644d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 16 | `0x5644d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x5644d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5644dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5644dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5644e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5644e4` | **CBRANCH** | `` | `(ram, 0x564540, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5644e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 23 | `0x5644e8` | **CBRANCH** | `` | `(ram, 0x564550, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5644e8` | **INT_RIGHT** | `(unique, 0x1000002a, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x5644e8` | **INT_AND** | `(unique, 0x1000002c, 2)` | `(unique, 0x1000002a, 2), (const, 0x1, 2)` | Bitwise AND |
| 26 | `0x5644ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x5644ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5644f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x5644f0` | **CBRANCH** | `` | `(ram, 0x564504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5644f0` | **INT_RIGHT** | `(unique, 0x10000020, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x5644f0` | **INT_AND** | `(unique, 0x10000022, 2)` | `(unique, 0x10000020, 2), (const, 0x1, 2)` | Bitwise AND |
| 32 | `0x5644f4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 33 | `0x5644fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 34 | `0x5644fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x564500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 36 | `0x564500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x564504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x564504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x564508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 40 | `0x56450c` | **CBRANCH** | `` | `(ram, 0x564540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x564510` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x564510` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 43 | `0x564510` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x564510` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x564518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x564518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x56451c` | **CALLIND** | `` | `(unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x564530` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (...` | Direct function call |
| 49 | `0x564530` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x564534` | **BRANCH** | `` | `(ram, 0x564540, 1)` | Unconditional jump to target address |
| 51 | `0x564538` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 52 | `0x56453c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 53 | `0x56453c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56454c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x56454c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x564550` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 57 | `0x564554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x564554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x564558` | **BRANCH** | `` | `(ram, 0x564540, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTimeStep | (register, 0x5000, 4) | ? | — | — | — | — |
| oneOverTotalTime | (register, 0x5020, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 133 | 353 | 220 |
| fVar3 | (register, 0x5020, 4) | ? | — | 67 | 302 | 235 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 18 | 312 | 294 |
| fVar2 | (register, 0x5000, 4) | ? | — | 59 | 302 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTimeStep | float | 1 |
| oneOverTotalTime | float | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5644a4 | — |
| block_1 | BlockNode | B1 | 0x5644bc | — |
| block_2 | BlockNode | B2 | 0x564538 | — |
| block_3 | BlockNode | B3 | 0x5644d0 | — |
| block_4 | BlockNode | B4 | 0x5644e8 | — |
| block_5 | BlockNode | B5 | 0x564550 | — |
| block_6 | BlockNode | B6 | 0x5644ec | — |
| block_7 | BlockNode | B7 | 0x5644f4 | — |
| block_8 | BlockNode | B8 | 0x564504 | — |
| block_9 | BlockNode | B9 | 0x564510 | — |
| block_10 | BlockNode | B10 | 0x564540 | — |
| stmt_0 | StmtNode | load | 0x5644b4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5644b4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5644b8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5644b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x564540, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5644b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | load | 0x5644bc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5644bc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5644c0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5644c0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5644c4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5644c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5644c8 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5644cc | 12 |
| expr_25 | ExprNode | None (ram, 0x564538, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5644d0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5644d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5644d4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5644d8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5644d8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5644dc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5644dc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5644e0 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5644e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x564540, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5644e8 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x5644e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x564550, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5644e8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002a, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5644e8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x1000002a, 2), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | store | 0x5644ec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5644ec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5644f0 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x5644f0 | 29 |
| expr_59 | ExprNode | None (ram, 0x564504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5644f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000020, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5644f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000022, 2) (unique, 0x10000020, 2), (const, 0x1, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5644f4 | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_66 | StmtNode | store | 0x5644fc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5644fc | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_70 | StmtNode | store | 0x564500 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x564500 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | load | 0x564504 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x564504 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x564508 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x56450c | 40 |
| expr_81 | ExprNode | None (ram, 0x564540, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x564510 | 41 |
| expr_83 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x564510 | 42 |
| expr_85 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x564510 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x564510 | 44 |
| expr_89 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_90 | StmtNode | store | 0x564518 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x564518 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | call | 0x56451c | 47 |
| expr_95 | ExprNode | None (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | — | — |
| stmt_96 | StmtNode | call | 0x564530 | 48 |
| expr_97 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000040, 8), (con... | — | — |
| stmt_98 | StmtNode | assignment | 0x564530 | 49 |
| expr_99 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x564534 | 50 |
| expr_101 | ExprNode | None (ram, 0x564540, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x564538 | 51 |
| expr_103 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_104 | StmtNode | store | 0x56453c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x56453c | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_108 | StmtNode | return | 0x56454c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x56454c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x564550 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | store | 0x564554 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x564554 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x564558 | 59 |
| expr_119 | ExprNode | None (ram, 0x564540, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5644b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5644b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 2 | 0x5644b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000028, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5644b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x564540, 1) |  | (ram, 0x564540, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x5644b8 | (unique, 0x10000028, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000028, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 5 | 0x5644bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5644bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x5644c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5644c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x5644c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5644c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5644c8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x5644cc | if ((register, 0x100, 1)) goto (ram, 0x564538, 1) |  | (ram, 0x564538, 1), (register, 0x100, 1) | inferred |
| 13 | 0x5644d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5644d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 15 | 0x5644d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5644d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x5644d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x5644dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5644dc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 20 | 0x5644e0 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5644e4 | if ((register, 0x100, 1)) goto (ram, 0x564540, 1) |  | (ram, 0x564540, 1), (register, 0x100, 1) | inferred |
| 22 | 0x5644e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 2), (const, 0x0, 2) | inferred |
| 23 | 0x5644e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x564550, 1) |  | (ram, 0x564550, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x5644e8 | (unique, 0x1000002a, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000002a, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 25 | 0x5644e8 | (unique, 0x1000002c, 2) = int_and((unique, 0x1000002a, 2), (const, 0x1, 2)) | (unique, 0x1000002c, 2) | (unique, 0x1000002a, 2), (const, 0x1, 2) | inferred |
| 26 | 0x5644ec | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 27 | 0x5644ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x5644f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000022, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 2), (const, 0x0, 2) | inferred |
| 29 | 0x5644f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x564504, 1) |  | (ram, 0x564504, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x5644f0 | (unique, 0x10000020, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000020, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 31 | 0x5644f0 | (unique, 0x10000022, 2) = int_and((unique, 0x10000020, 2), (const, 0x1, 2)) | (unique, 0x10000022, 2) | (unique, 0x10000020, 2), (const, 0x1, 2) | inferred |
| 32 | 0x5644f4 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 33 | 0x5644fc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 34 | 0x5644fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 35 | 0x564500 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 36 | 0x564500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 37 | 0x564504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x564504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x564508 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 40 | 0x56450c | if ((register, 0x108, 1)) goto (ram, 0x564540, 1) |  | (ram, 0x564540, 1), (register, 0x108, 1) | inferred |
| 41 | 0x564510 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x564510 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 43 | 0x564510 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 44 | 0x564510 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 45 | 0x564518 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 46 | 0x564518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 47 | 0x56451c | (unique, 0x48400, 8)((register, 0x4000, 8), (unique, 0x48700, 8)) |  | (unique, 0x48400, 8), (register, 0x4000, 8), (unique, 0x48700, 8) | inferred |
| 48 | 0x564530 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000040, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000040, 8),... | inferred |
| 49 | 0x564530 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 50 | 0x564534 | branch((ram, 0x564540, 1)) |  | (ram, 0x564540, 1) | inferred |
| 51 | 0x564538 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 52 | 0x56453c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 53 | 0x56453c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 54 | 0x56454c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x56454c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x564550 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x564554 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 58 | 0x564554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x564558 | branch((ram, 0x564540, 1)) |  | (ram, 0x564540, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5644a4\n0x5644b8"]
    BB1["Block 1\n0x5644bc\n0x5644cc"]
    BB2["Block 2\n0x564538\n0x56453c"]
    BB3["Block 3\n0x5644d0\n0x5644e4"]
    BB4["Block 4\n0x5644e8\n0x5644e8"]
    BB5["Block 5\n0x564550\n0x564558"]
    BB6["Block 6\n0x5644ec\n0x5644f0"]
    BB7["Block 7\n0x5644f4\n0x564500"]
    BB8["Block 8\n0x564504\n0x56450c"]
    BB9["Block 9\n0x564510\n0x564534"]
    BB10["Block 10\n0x564540\n0x56454c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5644a4 | 0x5644b8 | 0 | 2 |
| 1 | 0x5644bc | 0x5644cc | 1 | 2 |
| 2 | 0x564538 | 0x56453c | 1 | 1 |
| 3 | 0x5644d0 | 0x5644e4 | 1 | 2 |
| 4 | 0x5644e8 | 0x5644e8 | 1 | 2 |
| 5 | 0x564550 | 0x564558 | 1 | 1 |
| 6 | 0x5644ec | 0x5644f0 | 1 | 2 |
| 7 | 0x5644f4 | 0x564500 | 1 | 1 |
| 8 | 0x564504 | 0x56450c | 2 | 2 |
| 9 | 0x564510 | 0x564534 | 1 | 1 |
| 10 | 0x564540 | 0x56454c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5644a4\n0x5644bb"]
    BB1["Block 1\n0x5644bc\n0x5644cf"]
    BB2["Block 2\n0x5644d0\n0x5644e7"]
    BB3["Block 3\n0x5644e8\n0x5644eb"]
    BB4["Block 4\n0x5644ec\n0x5644f3"]
    BB5["Block 5\n0x5644f4\n0x564503"]
    BB6["Block 6\n0x564504\n0x56450f"]
    BB7["Block 7\n0x564510\n0x564537"]
    BB8["Block 8\n0x564538\n0x56453f"]
    BB9["Block 9\n0x564540\n0x56454f"]
    BB10["Block 10\n0x564550\n0x56455b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5644a4 | 0x5644bb | 6 |
| 1 | 0x5644bc | 0x5644cf | 5 |
| 2 | 0x5644d0 | 0x5644e7 | 6 |
| 3 | 0x5644e8 | 0x5644eb | 1 |
| 4 | 0x5644ec | 0x5644f3 | 2 |
| 5 | 0x5644f4 | 0x564503 | 4 |
| 6 | 0x564504 | 0x56450f | 3 |
| 7 | 0x564510 | 0x564537 | 10 |
| 8 | 0x564538 | 0x56453f | 2 |
| 9 | 0x564540 | 0x56454f | 4 |
| 10 | 0x564550 | 0x56455b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTimeStep | float |
| parameter | oneOverTotalTime | float |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateTime["UpdateTime"]
    None_callee[""]
    UpdateTime --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    UpdateTime -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x56451c` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x564530` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875e50` | — | — | INDIRECTION | No | Yes |
| `0x8c5680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssociation::UpdateTime | CAnimBlendAssociation | WRITE | Yes | Yes |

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
