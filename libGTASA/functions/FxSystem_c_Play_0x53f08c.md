# Function: `Play`

> **Qualified Name:** `FxSystem_c::Play`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f08c` |
| **Signature** | `void Play(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x53f08c` .. `0x53f173` |

## Function Metadata

**Comment:**

fxSystem.cpp:437
DWARF DIE: 78cec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Play(FxSystem_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f08c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Play(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: long | long
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: int | int
 */

/* fxSystem.cpp:437
   DWARF DIE: 78cec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Play(FxSystem_c * this) */

void __thiscall FxSystem_c::Play(FxSystem_c *this)

{
  int iVar1;
  FxSystemBP_c *pFVar2;
  long lVar3;
  float fVar4;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (this->m_playStatus == '\x02') {
    pFVar2 = this->m_bpPtr;
  }
  else {
    pFVar2 = this->m_bpPtr;
    this->m_currTime = 0.0;
    if ('\0' < pFVar2->m_numFxPrimBPs) {
      lVar3 = 0;
      do {
        (*this->m_fxPrimPtrs[lVar3]->_vptr_FxPrim_c[4])();
        pFVar2 = this->m_bpPtr;
        lVar3 = lVar3 + 1;
      } while (lVar3 < pFVar2->m_numFxPrimBPs);
    }
  }
  this->m_playStatus = '\0';
  this->m_killStatus = '\0';
  fVar4 = pFVar2->m_loopIntervalMin;
  iVar1 = rand();
  this->m_loopInterval =
       fVar4 + (this->m_bpPtr->m_loopIntervalMax - this->m_bpPtr->m_loopIntervalMin) *
               ((float)(iVar1 % 10000) * 0.0001 + 0.0);
  this->field_0x7a = this->field_0x7a & 0xe7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53f0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x53f0b0` | **CBRANCH** | `` | `(ram, 0x53f0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53f0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 5 | `0x53f0b4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f0b8` | **BRANCH** | `` | `(ram, 0x53f0fc, 1)` | Unconditional jump to target address |
| 7 | `0x53f0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 8 | `0x53f0bc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53f0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x53f0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f0c4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x53f0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53f0cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 14 | `0x53f0cc` | **CBRANCH** | `` | `(ram, 0x53f0fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53f0d0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x53f0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x53f0d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x53f0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53f0d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x53f0d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x53f0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 22 | `0x53f0dc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x53f0e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x53f0e4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x53f0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x53f0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53f0ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x53f0f0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x53f0f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x53f0f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53f0f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 33 | `0x53f0f8` | **CBRANCH** | `` | `(ram, 0x53f0d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x53f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x53f0fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x53f0fc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53f0fc` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53f0fc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x53f100` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x53f100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53f104` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 43 | `0x53f114` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 44 | `0x53f128` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 45 | `0x53f134` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 46 | `0x53f134` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x53f134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53f134` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53f138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x53f138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53f140` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 52 | `0x53f144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 53 | `0x53f144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 54 | `0x53f14c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 55 | `0x53f150` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 56 | `0x53f154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x53f154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x53f158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x53f158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x53f15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 61 | `0x53f15c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x53f170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | ? | — | 48 | 121 | 73 |
| pFVar2 | (register, 0x4040, 8) | ? | — | 304 | 513 | 209 |
| pFVar2 | (register, 0x4040, 8) | ? | — | 41 | 304 | 263 |
| pFVar2 | (register, 0x4040, 8) | ? | — | 150 | 505 | 355 |
| pFVar2 | (register, 0x4040, 8) | ? | — | 185 | 510 | 325 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 189 | 326 | 137 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 189 | 507 | 318 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 169 | 326 | 157 |
| this | (register, 0x4000, 8) | ? | — | 501 | 521 | 20 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 75 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar2 | (register, 0x4040, 8) | 0x53f0fc | PTRSUB@0x53f100 |
| lVar3 | (register, 0x40a8, 8) | 0x53f0d4 | PTRADD@0x53f0d8, INT_ADD@0x53f0ec |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f08c | — |
| block_1 | BlockNode | B1 | 0x53f0bc | — |
| block_2 | BlockNode | B2 | 0x53f0d0 | — |
| block_3 | BlockNode | B3 | 0x53f0d4 | — |
| block_4 | BlockNode | B4 | 0x53f0b4 | — |
| block_5 | BlockNode | B5 | 0x53f0fc | — |
| stmt_0 | StmtNode | load | 0x53f0a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f0a4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f0ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x53f0b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x53f0bc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x53f0b4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f0b4 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x53f0b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x53f0fc, 1) | — | — |
| stmt_14 | StmtNode | load | 0x53f0bc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f0bc | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x53f0c0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f0c0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53f0c4 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53f0c4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f0cc | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x53f0cc | 14 |
| expr_29 | ExprNode | None (ram, 0x53f0fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f0d0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53f0d4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f0d4 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53f0d4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_38 | StmtNode | load | 0x53f0d8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f0d8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | load | 0x53f0dc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f0dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x53f0e0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f0e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x53f0e4 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | load | 0x53f0e8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f0e8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f0ec | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53f0f0 | 29 |
| expr_59 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53f0f0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f0f0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53f0f8 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x53f0f8 | 33 |
| expr_67 | ExprNode | None (ram, 0x53f0d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | store | 0x53f0fc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f0fc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x53f0fc | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53f0fc | 37 |
| expr_75 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53f0fc | 38 |
| expr_77 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_78 | StmtNode | store | 0x53f0fc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | load | 0x53f100 | 40 |
| expr_81 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53f100 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | call | 0x53f104 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_86 | StmtNode | load | 0x53f114 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53f128 | 44 |
| expr_89 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_90 | StmtNode | load | 0x53f134 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x53f134 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53f134 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53f134 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x53f138 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53f138 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53f140 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (unique, 0x55700, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53f144 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53f144 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53f14c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53f150 | 55 |
| expr_111 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe7, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x53f154 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53f154 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | store | 0x53f158 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53f158 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_120 | StmtNode | store | 0x53f15c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x53f15c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7a, 8) | — | — |
| stmt_124 | StmtNode | return | 0x53f170 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f0a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53f0a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x53f0ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x53f0b0 | if ((register, 0x108, 1)) goto (ram, 0x53f0bc, 1) |  | (ram, 0x53f0bc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x53f0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 5 | 0x53f0b4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53f0b8 | branch((ram, 0x53f0fc, 1)) |  | (ram, 0x53f0fc, 1) | inferred |
| 7 | 0x53f0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 8 | 0x53f0bc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x53f0c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x53f0c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 11 | 0x53f0c4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x53f0c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 13 | 0x53f0cc | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 14 | 0x53f0cc | if ((unique, 0x2400, 1)) goto (ram, 0x53f0fc, 1) |  | (ram, 0x53f0fc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x53f0d0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x53f0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x53f0d4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x53f0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 19 | 0x53f0d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x53f0d8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x53f0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 22 | 0x53f0dc | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x53f0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x53f0e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 25 | 0x53f0e4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 26 | 0x53f0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x53f0e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 28 | 0x53f0ec | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 29 | 0x53f0f0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x53f0f0 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 31 | 0x53f0f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 32 | 0x53f0f8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 33 | 0x53f0f8 | if ((unique, 0x2400, 1)) goto (ram, 0x53f0d4, 1) |  | (ram, 0x53f0d4, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x53f0fc | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 35 | 0x53f0fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x53f0fc | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x53f0fc | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 38 | 0x53f0fc | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 39 | 0x53f0fc | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 40 | 0x53f100 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x53f100 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 42 | 0x53f104 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 43 | 0x53f114 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 44 | 0x53f128 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 45 | 0x53f134 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 46 | 0x53f134 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x53f134 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 48 | 0x53f134 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x53f138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x53f138 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 51 | 0x53f140 | (register, 0x5080, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5080, 4) | (unique, 0x55700, 4) | inferred |
| 52 | 0x53f144 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x38d1b717, 4) | inferred |
| 53 | 0x53f144 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 54 | 0x53f14c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x53f150 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 56 | 0x53f154 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x53f154 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x53f158 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x53f158 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 60 | 0x53f15c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 61 | 0x53f15c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7a, 8) | inferred |
| 62 | 0x53f170 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53f08c\n0x53f0b0"]
    BB1["Block 1\n0x53f0bc\n0x53f0cc"]
    BB2["Block 2\n0x53f0d0\n0x53f0d0"]
    BB3["Block 3\n0x53f0d4\n0x53f0f8"]
    BB4["Block 4\n0x53f0b4\n0x53f0b8"]
    BB5["Block 5\n0x53f0fc\n0x53f170"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f08c | 0x53f0b0 | 0 | 2 |
| 1 | 0x53f0bc | 0x53f0cc | 1 | 2 |
| 2 | 0x53f0d0 | 0x53f0d0 | 1 | 1 |
| 3 | 0x53f0d4 | 0x53f0f8 | 2 | 2 |
| 4 | 0x53f0b4 | 0x53f0b8 | 1 | 1 |
| 5 | 0x53f0fc | 0x53f170 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53f08c\n0x53f0b3"]
    BB1["Block 1\n0x53f0b4\n0x53f0bb"]
    BB2["Block 2\n0x53f0bc\n0x53f0cf"]
    BB3["Block 3\n0x53f0d0\n0x53f0d3"]
    BB4["Block 4\n0x53f0d4\n0x53f0fb"]
    BB5["Block 5\n0x53f0fc\n0x53f173"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f08c | 0x53f0b3 | 10 |
| 1 | 0x53f0b4 | 0x53f0bb | 2 |
| 2 | 0x53f0bc | 0x53f0cf | 5 |
| 3 | 0x53f0d0 | 0x53f0d3 | 1 |
| 4 | 0x53f0d4 | 0x53f0fb | 10 |
| 5 | 0x53f0fc | 0x53f173 | 30 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Play["Play"]
    Play_caller["Play"]
    Play_caller --> Play
    None_callee[""]
    Play --->|"indirect"| None_callee
    rand_callee["rand"]
    Play -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `FxSystem_c` | `0x31b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53f0e4` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53f104` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eae0` | — | — | DATA | No | Yes |
| `0x31b46c` | FxSystem_c::Play | FxSystem_c | COMPUTED_CALL | Yes | Yes |
| `0x873e20` | — | — | INDIRECTION | No | Yes |
| `0x8bde88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystem_c::Play | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

