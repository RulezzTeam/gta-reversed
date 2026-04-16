# Function: `SetDefault`

> **Qualified Name:** `CDecisionSimple::SetDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9da8` |
| **Signature** | `void SetDefault(CDecisionSimple * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionSimple` |
| **Class** | `CDecisionSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6b9da8` .. `0x6b9e73` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2701
DWARF DIE: de2de7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDefault(CDecisionSimple * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9da8
 * Qualified namespace: CDecisionSimple
 * Class / struct (namespace): CDecisionSimple
 * Signature: void SetDefault(CDecisionSimple * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CDecisionSimple * | CDecisionSimple
 * TYPE: long | long
 * TYPE: float | float
 */

/* PedIntelligence.cpp:2701
   DWARF DIE: de2de7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDefault(CDecisionSimple * this) */

void __thiscall CDecisionSimple::SetDefault(CDecisionSimple *this)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined1[8] local_28 [8];
  undefined1[32] local_20 [32];
  
                    /* Unresolved local var: int[6] tasks@[DW_OP_fbreg: +16]
                       Unresolved local var: uint8[6] probs@[DW_OP_fbreg: +8]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline void Set(CDecisionSimple * this, int * pTasks, uint8 * pProbs,
                       int iSize)
                       Unresolved local var: float fSum@[???]
                       Unresolved local var: int i@[???] */
  this->m_iSize = 6;
  this->m_tasks[0] = TASK_NONE;
  lVar2 = 0;
  this->m_probs[0] = 1.0;
  fVar3 = 1.0;
  do {
    fVar4 = (float)NEON_ucvtf((uint)*(byte *)(((ulong)local_28 | 1) + lVar2));
    fVar3 = fVar3 + fVar4;
    this->m_tasks[lVar2 + 1] = *(eTaskType *)(((ulong)local_20 | 4) + lVar2 * 4);
    this->m_probs[lVar2 + 1] = fVar3;
    lVar1 = lVar2 + 2;
    lVar2 = lVar2 + 1;
  } while (lVar1 < this->m_iSize);
  if (0 < this->m_iSize) {
    lVar2 = 0;
    do {
      lVar1 = lVar2 + 1;
      this->m_probs[lVar2] = (1.0 / fVar3) * this->m_probs[lVar2];
      lVar2 = lVar1;
    } while (lVar1 < this->m_iSize);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 1 | `0x6b9dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b9de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0xc8, 4)` | Store value to memory address |
| 3 | `0x6b9de0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b9de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b9de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b9dec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6b9df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 8 | `0x6b9df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b9df4` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Bitwise OR |
| 10 | `0x6b9df4` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x6b9df8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x1000012c, 8), (const, 0x1, 8)` | Bitwise OR |
| 12 | `0x6b9df8` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x6b9dfc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x6b9e00` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x6b9e00` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 16 | `0x6b9e00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b9e00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6b9e00` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6b9e00` | **CAST** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 20 | `0x6b9e04` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 21 | `0x6b9e08` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 22 | `0x6b9e08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x6b9e08` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 24 | `0x6b9e10` | **CALLOTHER** | `(unique, 0x10000144, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x6b9e10` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| 26 | `0x6b9e14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 27 | `0x6b9e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 28 | `0x6b9e18` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b9e18` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 30 | `0x6b9e18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6b9e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x6b9e1c` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b9e1c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x6b9e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6b9e20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6b9e20` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6b9e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b9e24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 39 | `0x6b9e28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x6b9e30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 41 | `0x6b9e30` | **CBRANCH** | `` | `(ram, 0x6b9e00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6b9e38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 43 | `0x6b9e38` | **CBRANCH** | `` | `(ram, 0x6b9e6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b9e40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b9e44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 46 | `0x6b9e48` | **COPY** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b9e4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6b9e50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 49 | `0x6b9e50` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b9e50` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6b9e54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x6b9e58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x6b9e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 54 | `0x6b9e5c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b9e5c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6b9e60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6b9e60` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x6b9e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b9e68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 60 | `0x6b9e68` | **CBRANCH** | `` | `(ram, 0x6b9e4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6b9e68` | **COPY** | `(unique, 0x1000011c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x6b9e70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 324 | 345 | 21 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 104 | 260 | 156 |
| lVar2 | (unique, 0x10000114, 8) | ? | — | 259 | 352 | 93 |
| lVar2 | (unique, 0x1000011c, 8) | ? | — | 259 | 353 | 94 |
| lVar2 | (register, 0x4040, 8) | ? | — | 61 | 348 | 287 |
| lVar2 | (register, 0x4040, 8) | ? | — | 50 | 260 | 210 |
| lVar2 | (register, 0x4040, 8) | ? | — | 160 | 351 | 191 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 97 | 117 | 20 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 160 | 353 | 193 |
| fVar4 | (register, 0x5020, 4) | ? | — | 82 | 358 | 276 |
| fVar3 | (register, 0x5000, 4) | ? | — | 82 | 276 | 194 |
| fVar3 | (register, 0x5000, 4) | ? | — | 55 | 276 | 221 |
| fVar3 | (register, 0x5000, 4) | ? | — | 82 | 276 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionSimple * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x6b9e00 | INT_ADD@0x6b9e00, INT_MULT@0x6b9e04, INT_ADD@0x6b9e18, INT_ADD@0x6b9e1c, INT_ADD@0x6b9e... |
| lVar2 | (register, 0x4040, 8) | 0x6b9e4c | PTRADD@0x6b9e50, INT_ADD@0x6b9e54, PTRADD@0x6b9e5c |
| fVar3 | (register, 0x5000, 4) | 0x6b9e00 | FLOAT_ADD@0x6b9e14 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 43

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9da8 | — |
| block_1 | BlockNode | B1 | 0x6b9e00 | — |
| block_2 | BlockNode | B2 | 0x6b9e34 | — |
| block_3 | BlockNode | B3 | 0x6b9e3c | — |
| block_4 | BlockNode | B4 | 0x6b9e4c | — |
| block_5 | BlockNode | B5 | 0x6b9e6c | — |
| stmt_0 | StmtNode | store | 0x6b9dd8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b9dd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6b9de0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0xc8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b9de0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b9de4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9de8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9dec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6b9df0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b9df0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9df4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b9df4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000124, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b9df8 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x1000012c, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b9df8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b9dfc | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b9e00 | 14 |
| expr_29 | ExprNode | (unique, 0x10000134, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b9e00 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9e00 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9e00 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b9e00 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b9e00 | 19 |
| expr_39 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x10000134, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9e04 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b9e08 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6b9e08 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b9e08 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6b9e10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000144, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b9e10 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x10000144, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b9e14 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | store | 0x6b9e18 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9e18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9e18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9e18 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (unique, 0x100000e4, 8), (const,... | — | — |
| stmt_62 | StmtNode | store | 0x6b9e1c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9e1c | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9e1c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9e1c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (unique, 0x100000f4, 8), (const,... | — | — |
| stmt_70 | StmtNode | load | 0x6b9e20 | 35 |
| expr_71 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9e20 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b9e20 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9e24 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9e28 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9e30 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6b9e30 | 41 |
| expr_83 | ExprNode | None (ram, 0x6b9e00, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b9e38 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6b9e38 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b9e6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b9e40 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b9e44 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9e48 | 46 |
| expr_93 | ExprNode | (unique, 0x10000114, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9e4c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6b9e50 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b9e50 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b9e50 | 50 |
| expr_101 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000b4, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_102 | StmtNode | assignment | 0x6b9e54 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b9e58 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | store | 0x6b9e5c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b9e5c | 54 |
| expr_109 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b9e5c | 55 |
| expr_111 | ExprNode | (unique, 0x284300, 8) (unique, 0x100000cc, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_112 | StmtNode | load | 0x6b9e60 | 56 |
| expr_113 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b9e60 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b9e60 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b9e68 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6b9e68 | 60 |
| expr_121 | ExprNode | None (ram, 0x6b9e4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b9e68 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | return | 0x6b9e70 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9dd8 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 1 | 0x6b9dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x6b9de0 | *((unique, 0x1000003c, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0xc8, 4) | exact |
| 3 | 0x6b9de0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b9de4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 5 | 0x6b9de8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 6 | 0x6b9dec | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6b9df0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 8 | 0x6b9df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6b9df4 | (register, 0x4048, 8) = int_or((unique, 0x10000124, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 10 | 0x6b9df4 | (unique, 0x10000124, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000124, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x6b9df8 | (register, 0x4050, 8) = int_or((unique, 0x1000012c, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x1000012c, 8), (const, 0x1, 8) | inferred |
| 12 | 0x6b9df8 | (unique, 0x1000012c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012c, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x6b9dfc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 14 | 0x6b9e00 | (unique, 0x10000134, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x10000134, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 15 | 0x6b9e00 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 16 | 0x6b9e00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6b9e00 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x6b9e00 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 19 | 0x6b9e00 | (unique, 0x1a4700, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000134, 8) | inferred |
| 20 | 0x6b9e04 | (register, 0x4058, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 21 | 0x6b9e08 | (unique, 0x1000013c, 8) = (register, 0x4048, 8) + (register, 0x4058, 8) | (unique, 0x1000013c, 8) | (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 22 | 0x6b9e08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x6b9e08 | (unique, 0xe300, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8) | inferred |
| 24 | 0x6b9e10 | (unique, 0x10000144, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000144, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x6b9e10 | (register, 0x5020, 4) = cast((unique, 0x10000144, 4)) | (register, 0x5020, 4) | (unique, 0x10000144, 4) | inferred |
| 26 | 0x6b9e14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x6b9e18 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 28 | 0x6b9e18 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b9e18 | (unique, 0x100000e4, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 30 | 0x6b9e18 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 31 | 0x6b9e1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x6b9e1c | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6b9e1c | (unique, 0x100000f4, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 34 | 0x6b9e1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000084, 8), (unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6b9e20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6b9e20 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x6b9e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 38 | 0x6b9e24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 39 | 0x6b9e28 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 40 | 0x6b9e30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 41 | 0x6b9e30 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9e00, 1) |  | (ram, 0x6b9e00, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x6b9e38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 43 | 0x6b9e38 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9e6c, 1) |  | (ram, 0x6b9e6c, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x6b9e40 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6b9e44 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x6b9e48 | (unique, 0x10000114, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x6b9e4c | (register, 0x4040, 8) = phi((unique, 0x10000114, 8), (unique, 0x1000011c, 8)) | (register, 0x4040, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | inferred |
| 48 | 0x6b9e50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 49 | 0x6b9e50 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6b9e50 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000b4, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6b9e54 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 52 | 0x6b9e58 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x6b9e5c | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 54 | 0x6b9e5c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6b9e5c | (unique, 0x284300, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100000cc, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6b9e60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6b9e60 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 58 | 0x6b9e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 59 | 0x6b9e68 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 60 | 0x6b9e68 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9e4c, 1) |  | (ram, 0x6b9e4c, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x6b9e68 | (unique, 0x1000011c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011c, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x6b9e70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9da8\n0x6b9dfc"]
    BB1["Block 1\n0x6b9e00\n0x6b9e30"]
    BB2["Block 2\n0x6b9e34\n0x6b9e38"]
    BB3["Block 3\n0x6b9e3c\n0x6b9e48"]
    BB4["Block 4\n0x6b9e4c\n0x6b9e68"]
    BB5["Block 5\n0x6b9e6c\n0x6b9e70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9da8 | 0x6b9dfc | 0 | 1 |
| 1 | 0x6b9e00 | 0x6b9e30 | 2 | 2 |
| 2 | 0x6b9e34 | 0x6b9e38 | 1 | 2 |
| 3 | 0x6b9e3c | 0x6b9e48 | 1 | 1 |
| 4 | 0x6b9e4c | 0x6b9e68 | 2 | 2 |
| 5 | 0x6b9e6c | 0x6b9e70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9da8\n0x6b9dff"]
    BB1["Block 1\n0x6b9e00\n0x6b9e33"]
    BB2["Block 2\n0x6b9e34\n0x6b9e3b"]
    BB3["Block 3\n0x6b9e3c\n0x6b9e4b"]
    BB4["Block 4\n0x6b9e4c\n0x6b9e6b"]
    BB5["Block 5\n0x6b9e6c\n0x6b9e73"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9da8 | 0x6b9dff | 22 |
| 1 | 0x6b9e00 | 0x6b9e33 | 13 |
| 2 | 0x6b9e34 | 0x6b9e3b | 2 |
| 3 | 0x6b9e3c | 0x6b9e4b | 4 |
| 4 | 0x6b9e4c | 0x6b9e6b | 8 |
| 5 | 0x6b9e6c | 0x6b9e73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefault["SetDefault"]
    None_callee[""]
    SetDefault -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6b9e10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da30` | — | — | INDIRECTION | No | Yes |
| `0x8e6110` | — | — | DATA | No | Yes |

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

