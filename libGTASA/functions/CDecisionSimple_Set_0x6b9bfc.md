# Function: `Set`

> **Qualified Name:** `CDecisionSimple::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9bfc` |
| **Signature** | `void Set(CDecisionSimple * this, int * pTasks, uint8 * pProbs, int iSize)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionSimple` |
| **Class** | `CDecisionSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6b9bfc` .. `0x6b9c7b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2715
DWARF DIE: de2cd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CDecisionSimple * this, int * pTasks, uint8 * pProbs, int iSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9bfc
 * Qualified namespace: CDecisionSimple
 * Class / struct (namespace): CDecisionSimple
 * Signature: void Set(CDecisionSimple * this, int * pTasks, uint8 * pProbs, int iSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CDecisionSimple * | CDecisionSimple
 * TYPE: byte * | byte
 * TYPE: eTaskType * | eTaskType
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 */

/* PedIntelligence.cpp:2715
   DWARF DIE: de2cd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CDecisionSimple * this, int * pTasks, uint8 * pProbs, int
   iSize) */

void __thiscall CDecisionSimple::Set(CDecisionSimple *this,int *pTasks,uint8 *pProbs,int iSize)

{
  long lVar1;
  eTaskType *peVar2;
  byte *pbVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: float fSum@[???] */
  this->m_iSize = iSize;
  if (0 < iSize) {
    lVar4 = 0;
    fVar5 = 0.0;
    do {
      peVar2 = this->m_tasks + lVar4;
      *peVar2 = pTasks[lVar4];
      pbVar3 = pProbs + lVar4;
      lVar4 = lVar4 + 1;
      fVar6 = (float)NEON_ucvtf((uint)*pbVar3);
      fVar5 = fVar5 + fVar6;
      peVar2[6] = (eTaskType)fVar5;
    } while (lVar4 < this->m_iSize);
    if (0 < this->m_iSize) {
      lVar4 = 0;
      do {
        lVar1 = lVar4 + 1;
        this->m_probs[lVar4] = (1.0 / fVar5) * this->m_probs[lVar4];
        lVar4 = lVar1;
      } while (lVar1 < this->m_iSize);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 1 | `0x6b9c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b9c04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 3 | `0x6b9c04` | **CBRANCH** | `` | `(ram, 0x6b9c78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b9c08` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6b9c0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6b9c10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6b9c10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6b9c14` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6b9c14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6b9c18` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b9c18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b9c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 13 | `0x6b9c20` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b9c20` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 15 | `0x6b9c20` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6b9c24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x6b9c28` | **CALLOTHER** | `(unique, 0x100000c1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x6b9c28` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| 19 | `0x6b9c2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 20 | `0x6b9c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c5, 4)` | Store value to memory address |
| 21 | `0x6b9c30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6b9c30` | **CAST** | `(unique, 0x100000c5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 23 | `0x6b9c34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6b9c34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6b9c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b9c3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 27 | `0x6b9c3c` | **CBRANCH** | `` | `(ram, 0x6b9c10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b9c44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 29 | `0x6b9c44` | **CBRANCH** | `` | `(ram, 0x6b9c78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6b9c4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x6b9c50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 32 | `0x6b9c54` | **COPY** | `(unique, 0x100000b1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b9c58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b1, 8), (unique, 0x100000b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6b9c5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 35 | `0x6b9c5c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6b9c5c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6b9c60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x6b9c64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x6b9c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x6b9c68` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b9c68` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6b9c6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x6b9c6c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x6b9c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b9c74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 46 | `0x6b9c74` | **CBRANCH** | `` | `(ram, 0x6b9c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b9c74` | **COPY** | `(unique, 0x100000b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b9c78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSize | (register, 0x4018, 4) | ? | — | 11 | 12 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 114 | 290 | 176 |
| this | (register, 0x4000, 8) | ? | — | 271 | 285 | 14 |
| pbVar3 | (unique, 0x1a4700, 8) | ? | — | 38 | 39 | 1 |
| peVar2 | (unique, 0x24100, 8) | ? | — | 36 | 286 | 250 |
| fVar5 | (register, 0x5000, 4) | ? | — | 52 | 232 | 180 |
| fVar5 | (register, 0x5000, 4) | ? | — | 16 | 232 | 216 |
| fVar5 | (register, 0x5000, 4) | ? | — | 52 | 292 | 240 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 47 | 221 | 174 |
| lVar4 | (unique, 0x100000b1, 8) | ? | — | 220 | 289 | 69 |
| lVar4 | (unique, 0x100000b9, 8) | ? | — | 220 | 290 | 70 |
| lVar4 | (register, 0x4040, 8) | ? | — | 38 | 286 | 248 |
| lVar4 | (register, 0x4040, 8) | ? | — | 14 | 221 | 207 |
| lVar4 | (register, 0x4040, 8) | ? | — | 114 | 288 | 174 |
| pProbs | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |
| fVar6 | (register, 0x5020, 4) | ? | — | 52 | 291 | 239 |
| pTasks | (register, 0x4008, 8) | ? | — | 272 | 272 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSize | int | 1 |
| this | CDecisionSimple * | 1 |
| pProbs | uint8 * | 1 |
| pTasks | int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x6b9c10 | FLOAT_ADD@0x6b9c2c |
| lVar4 | (register, 0x4040, 8) | 0x6b9c10 | PTRADD@0x6b9c14, PTRADD@0x6b9c18, PTRADD@0x6b9c20, INT_ADD@0x6b9c24 |
| lVar4 | (register, 0x4040, 8) | 0x6b9c58 | PTRADD@0x6b9c5c, INT_ADD@0x6b9c60, PTRADD@0x6b9c68 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 46

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9bfc | — |
| block_1 | BlockNode | B1 | 0x6b9c08 | — |
| block_2 | BlockNode | B2 | 0x6b9c10 | — |
| block_3 | BlockNode | B3 | 0x6b9c40 | — |
| block_4 | BlockNode | B4 | 0x6b9c48 | — |
| block_5 | BlockNode | B5 | 0x6b9c58 | — |
| block_6 | BlockNode | B6 | 0x6b9c78 | — |
| stmt_0 | StmtNode | store | 0x6b9c00 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9c00 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b9c04 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b9c04 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b9c78, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9c08 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9c0c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9c10 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9c10 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6b9c14 | 8 |
| expr_17 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9c14 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x6b9c18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b9c18 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_24 | StmtNode | store | 0x6b9c1c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b9c20 | 13 |
| expr_27 | ExprNode | (unique, 0x1a4700, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x6b9c20 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b9c20 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9c24 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6b9c28 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b9c28 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (unique, 0x100000c1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9c2c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6b9c30 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9c30 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b9c30 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6b9c34 | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b9c34 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9c34 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9c3c | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b9c3c | 27 |
| expr_55 | ExprNode | None (ram, 0x6b9c10, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9c44 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6b9c44 | 29 |
| expr_59 | ExprNode | None (ram, 0x6b9c78, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9c4c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b9c50 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9c54 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9c58 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6b9c5c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b9c5c | 35 |
| expr_71 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9c5c | 36 |
| expr_73 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000069, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x6b9c60 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9c64 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | store | 0x6b9c68 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9c68 | 40 |
| expr_81 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b9c68 | 41 |
| expr_83 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000081, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_84 | StmtNode | load | 0x6b9c6c | 42 |
| expr_85 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b9c6c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b9c6c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9c74 | 45 |
| expr_91 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6b9c74 | 46 |
| expr_93 | ExprNode | None (ram, 0x6b9c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9c74 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6b9c78 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9c00 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 1 | 0x6b9c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6b9c04 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 3 | 0x6b9c04 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9c78, 1) |  | (ram, 0x6b9c78, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x6b9c08 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6b9c0c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6b9c10 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6b9c10 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x6b9c14 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6b9c14 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6b9c18 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b9c18 | (unique, 0x24100, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6b9c1c | *((unique, 0x24100, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | exact |
| 13 | 0x6b9c20 | (unique, 0x1a4700, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x6b9c20 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 15 | 0x6b9c20 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 16 | 0x6b9c24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 17 | 0x6b9c28 | (unique, 0x100000c1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000c1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x6b9c28 | (register, 0x5020, 4) = cast((unique, 0x100000c1, 4)) | (register, 0x5020, 4) | (unique, 0x100000c1, 4) | inferred |
| 19 | 0x6b9c2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x6b9c30 | *((unique, 0xc000, 8)) = (unique, 0x100000c5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c5, 4) | exact |
| 21 | 0x6b9c30 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6b9c30 | (unique, 0x100000c5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000c5, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x6b9c34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6b9c34 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x6b9c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x6b9c3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 27 | 0x6b9c3c | if ((unique, 0x2400, 1)) goto (ram, 0x6b9c10, 1) |  | (ram, 0x6b9c10, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x6b9c44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 29 | 0x6b9c44 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9c78, 1) |  | (ram, 0x6b9c78, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x6b9c4c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x6b9c50 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x6b9c54 | (unique, 0x100000b1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000b1, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x6b9c58 | (register, 0x4040, 8) = phi((unique, 0x100000b1, 8), (unique, 0x100000b9, 8)) | (register, 0x4040, 8) | (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | inferred |
| 34 | 0x6b9c5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 35 | 0x6b9c5c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6b9c5c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6b9c60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 38 | 0x6b9c64 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6b9c68 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 40 | 0x6b9c68 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6b9c68 | (unique, 0x284300, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6b9c6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x6b9c6c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x6b9c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x6b9c74 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 46 | 0x6b9c74 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9c58, 1) |  | (ram, 0x6b9c58, 1), (unique, 0x2400, 1) | inferred |
| 47 | 0x6b9c74 | (unique, 0x100000b9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b9, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x6b9c78 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9bfc\n0x6b9c04"]
    BB1["Block 1\n0x6b9c08\n0x6b9c0c"]
    BB2["Block 2\n0x6b9c10\n0x6b9c3c"]
    BB3["Block 3\n0x6b9c40\n0x6b9c44"]
    BB4["Block 4\n0x6b9c48\n0x6b9c54"]
    BB5["Block 5\n0x6b9c58\n0x6b9c74"]
    BB6["Block 6\n0x6b9c78\n0x6b9c78"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9bfc | 0x6b9c04 | 0 | 2 |
| 1 | 0x6b9c08 | 0x6b9c0c | 1 | 1 |
| 2 | 0x6b9c10 | 0x6b9c3c | 2 | 2 |
| 3 | 0x6b9c40 | 0x6b9c44 | 1 | 2 |
| 4 | 0x6b9c48 | 0x6b9c54 | 1 | 1 |
| 5 | 0x6b9c58 | 0x6b9c74 | 2 | 2 |
| 6 | 0x6b9c78 | 0x6b9c78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9bfc\n0x6b9c07"]
    BB1["Block 1\n0x6b9c08\n0x6b9c0f"]
    BB2["Block 2\n0x6b9c10\n0x6b9c3f"]
    BB3["Block 3\n0x6b9c40\n0x6b9c47"]
    BB4["Block 4\n0x6b9c48\n0x6b9c57"]
    BB5["Block 5\n0x6b9c58\n0x6b9c77"]
    BB6["Block 6\n0x6b9c78\n0x6b9c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9bfc | 0x6b9c07 | 3 |
| 1 | 0x6b9c08 | 0x6b9c0f | 2 |
| 2 | 0x6b9c10 | 0x6b9c3f | 12 |
| 3 | 0x6b9c40 | 0x6b9c47 | 2 |
| 4 | 0x6b9c48 | 0x6b9c57 | 4 |
| 5 | 0x6b9c58 | 0x6b9c77 | 8 |
| 6 | 0x6b9c78 | 0x6b9c7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSize | int |
| parameter | this | CDecisionSimple * |
| parameter | pProbs | uint8 * |
| parameter | pTasks | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    None_callee[""]
    Set -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6b9c28` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da18` | — | — | INDIRECTION | No | Yes |
| `0x8e60c0` | — | — | DATA | No | Yes |

## Class Context: `CDecisionSimple`

```mermaid
classDiagram
    class CDecisionSimple {
        eTaskType[6] m_tasks
        float[6] m_probs
        int m_iSize
        Set()
        MakeDecision()
        SetDefault()
    }
    note "No inheritance relations found"
```

