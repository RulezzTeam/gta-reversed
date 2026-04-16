# Function: `RemoveEffect`

> **Qualified Name:** `CPedAttractorManager::RemoveEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3564` |
| **Signature** | `bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6a3564` .. `0x6a361f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1299
DWARF DIE: d6d29f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a3564
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: C2dEffect * | C2dEffect
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1299
   DWARF DIE: d6d29f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RemoveEffect(CPedAttractorManager * this, C2dEffect * pEffect,
   SArray<CPedAttractor_*> * attractors) */

bool __thiscall
CPedAttractorManager::RemoveEffect
          (CPedAttractorManager *this,C2dEffect *pEffect,SArray<CPedAttractor_*> *attractors)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  CPedAttractor *pCVar5;
  ulong uVar6;
  long lVar7;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline uint n(SArray<CPedAttractor_*> * this) */
  uVar2 = attractors->numEntries;
  if (0 < (int)uVar2) {
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedAttractor * p@[???] */
      pCVar5 = attractors->dataPtr[uVar4];
                    /* Begin: inline void AbortPedTasks(CPedAttractor * this)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      if ((pCVar5->m_pEffect == pEffect) &&
         (uVar3 = (pCVar5->m_pedTaskPairs).numEntries, uVar6 = (ulong)uVar3, 0 < (int)uVar3)) {
        lVar7 = 0;
        do {
                    /* Begin: inline void Flush(CPedTaskPair * this) */
          puVar1 = (undefined8 *)((long)&((pCVar5->m_pedTaskPairs).dataPtr)->m_pPed + lVar7);
          *puVar1 = 0;
          if ((long *)puVar1[1] != (long *)0x0) {
            (**(code **)(*(long *)puVar1[1] + 8))();
          }
          uVar6 = uVar6 - 1;
          lVar7 = lVar7 + 0x20;
          puVar1[1] = 0;
          *(undefined4 *)(puVar1 + 2) = 0xffffffff;
        } while (uVar6 != 0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar2);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a3584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a3584` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6a3584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a3590` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000a5, 4)` | Signed integer less-than (<) |
| 4 | `0x6a3590` | **CBRANCH** | `` | `(ram, 0x6a3600, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6a3590` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x6a3594` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6a359c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6a359c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6a359c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a35a0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6a35a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6a35a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6a35a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a35a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 15 | `0x6a35ac` | **CBRANCH** | `` | `(ram, 0x6a35f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6a35b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6a35b0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x6a35b0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a35b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a35b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000a9, 4)` | Signed integer less-than (<) |
| 21 | `0x6a35b8` | **CBRANCH** | `` | `(ram, 0x6a35f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6a35b8` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 23 | `0x6a35bc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x6a35c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6a35c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6a35c0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6a35c0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x40c0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a35c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a35c4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a35c4` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (register, 0x40d0, 8)` | Integer addition |
| 31 | `0x6a35c4` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 32 | `0x6a35c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 33 | `0x6a35c8` | **LOAD** | `(unique, 0x100000bd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6a35c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6a35c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 36 | `0x6a35cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6a35d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6a35d0` | **CBRANCH** | `` | `(ram, 0x6a35e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6a35d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 40 | `0x6a35d8` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x6a35d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6a35d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 43 | `0x6a35dc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x6a35e0` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 45 | `0x6a35e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Integer addition |
| 46 | `0x6a35e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x6a35e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6a35ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 49 | `0x6a35ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6a35ec` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 51 | `0x6a35f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6a35f0` | **CBRANCH** | `` | `(ram, 0x6a35c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6a35f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x6a35f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6a35fc` | **CBRANCH** | `` | `(ram, 0x6a359c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6a361c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x6a361c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x40c8, 8) | ? | — | 118 | 346 | 228 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 81 | 346 | 265 |
| uVar6 | (register, 0x40c8, 8) | ? | — | 118 | 346 | 228 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 65 | 444 | 379 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar7 | (unique, 0x23700, 8) | ? | — | 122 | 350 | 228 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 122 | 447 | 325 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 94 | 350 | 256 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 42 | 453 | 411 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 108 | 456 | 348 |
| attractors | (register, 0x4010, 8) | ? | — | 438 | 439 | 1 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 136 | 337 | 201 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 136 | 440 | 304 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 57 | 337 | 280 |
| pEffect | (register, 0x4008, 8) | ? | — | 72 | 72 | 0 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 80 | 454 | 374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| pEffect | C2dEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40c8, 8) | 0x6a35c0 | INT_SUB@0x6a35e0 |
| lVar7 | (register, 0x40d0, 8) | 0x6a35c0 | INT_ADD@0x6a35c4, INT_ADD@0x6a35e4 |
| uVar4 | (register, 0x40b0, 8) | 0x6a359c | PTRADD@0x6a35a0, INT_ADD@0x6a35f4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a3564 | — |
| block_1 | BlockNode | B1 | 0x6a3594 | — |
| block_2 | BlockNode | B2 | 0x6a359c | — |
| block_3 | BlockNode | B3 | 0x6a35b0 | — |
| block_4 | BlockNode | B4 | 0x6a35bc | — |
| block_5 | BlockNode | B5 | 0x6a35c0 | — |
| block_6 | BlockNode | B6 | 0x6a35d4 | — |
| block_7 | BlockNode | B7 | 0x6a35e0 | — |
| block_8 | BlockNode | B8 | 0x6a35f4 | — |
| block_9 | BlockNode | B9 | 0x6a3600 | — |
| stmt_0 | StmtNode | load | 0x6a3584 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a3584 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a3584 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a3590 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6a3590 | 4 |
| expr_9 | ExprNode | None (ram, 0x6a3600, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a3590 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a3594 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6a359c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a359c | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a359c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6a35a0 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a35a0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | load | 0x6a35a4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a35a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a35a8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6a35ac | 15 |
| expr_31 | ExprNode | None (ram, 0x6a35f4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6a35b0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a35b0 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a35b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a35b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a35b8 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000a9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6a35b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6a35f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a35b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a35bc | 23 |
| expr_47 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6a35c0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a35c0 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a35c0 | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a35c0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 8) (register, 0x40c0, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a35c0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a35c4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a35c4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (register, 0x40d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a35c4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a35c4 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6a35c8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000bd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a35c8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a35c8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6a35cc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a35d0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6a35d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6a35e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6a35d4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a35d8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6a35d8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a35d8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6a35dc | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a35e0 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a35e4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6a35e8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a35e8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6a35ec | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a35ec | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a35ec | 50 |
| expr_101 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a35f0 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6a35f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6a35c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a35f4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a35f8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6a35fc | 55 |
| expr_111 | ExprNode | None (ram, 0x6a359c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | return | 0x6a361c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a361c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a3584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a3584 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x6a3584 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 3 | 0x6a3590 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000a5, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000a5, 4) | inferred |
| 4 | 0x6a3590 | if ((unique, 0x2400, 1)) goto (ram, 0x6a3600, 1) |  | (ram, 0x6a3600, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6a3590 | (unique, 0x100000a5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a5, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6a3594 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6a359c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6a359c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6a359c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6a35a0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6a35a0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6a35a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6a35a4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6a35a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6a35ac | if ((register, 0x108, 1)) goto (ram, 0x6a35f4, 1) |  | (ram, 0x6a35f4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6a35b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6a35b0 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x6a35b0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000004d, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 19 | 0x6a35b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6a35b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000a9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000a9, 4) | inferred |
| 21 | 0x6a35b8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a35f4, 1) |  | (ram, 0x6a35f4, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x6a35b8 | (unique, 0x100000a9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a9, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x6a35bc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x6a35c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6a35c0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 26 | 0x6a35c0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x6a35c0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x40c0, 8), (const, 0x38, 8)) | (unique, 0x1000005d, 8) | (register, 0x40c0, 8), (const, 0x38, 8) | inferred |
| 28 | 0x6a35c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6a35c4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a35c4 | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (register, 0x40d0, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (register, 0x40d0, 8) | exact |
| 31 | 0x6a35c4 | (unique, 0x100000ad, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000006d, 8) | inferred |
| 32 | 0x6a35c4 | (unique, 0x24100, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b5, 8) | inferred |
| 33 | 0x6a35c8 | (unique, 0x100000bd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000bd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6a35c8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6a35c8 | (register, 0x4000, 8) = cast((unique, 0x100000bd, 8)) | (register, 0x4000, 8) | (unique, 0x100000bd, 8) | inferred |
| 36 | 0x6a35cc | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 37 | 0x6a35d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a35d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6a35e0, 1) |  | (ram, 0x6a35e0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6a35d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 40 | 0x6a35d8 | (unique, 0x100000c5, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 41 | 0x6a35d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6a35d8 | (unique, 0xc200, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8) | inferred |
| 43 | 0x6a35dc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 44 | 0x6a35e0 | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 45 | 0x6a35e4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x20, 8) | exact |
| 46 | 0x6a35e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x6a35e8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6a35ec | *((unique, 0x100000cd, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0xffffffff, 4) | exact |
| 49 | 0x6a35ec | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6a35ec | (unique, 0x100000cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc000, 8) | inferred |
| 51 | 0x6a35f0 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6a35f0 | if ((unique, 0x31400, 1)) goto (ram, 0x6a35c0, 1) |  | (ram, 0x6a35c0, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x6a35f4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 54 | 0x6a35f8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 55 | 0x6a35fc | if ((register, 0x108, 1)) goto (ram, 0x6a359c, 1) |  | (ram, 0x6a359c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6a361c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x6a361c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3564\n0x6a3590"]
    BB1["Block 1\n0x6a3594\n0x6a3598"]
    BB2["Block 2\n0x6a359c\n0x6a35ac"]
    BB3["Block 3\n0x6a35b0\n0x6a35b8"]
    BB4["Block 4\n0x6a35bc\n0x6a35bc"]
    BB5["Block 5\n0x6a35c0\n0x6a35d0"]
    BB6["Block 6\n0x6a35d4\n0x6a35dc"]
    BB7["Block 7\n0x6a35e0\n0x6a35f0"]
    BB8["Block 8\n0x6a35f4\n0x6a35fc"]
    BB9["Block 9\n0x6a3600\n0x6a361c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3564 | 0x6a3590 | 0 | 2 |
| 1 | 0x6a3594 | 0x6a3598 | 1 | 1 |
| 2 | 0x6a359c | 0x6a35ac | 2 | 2 |
| 3 | 0x6a35b0 | 0x6a35b8 | 1 | 2 |
| 4 | 0x6a35bc | 0x6a35bc | 1 | 1 |
| 5 | 0x6a35c0 | 0x6a35d0 | 2 | 2 |
| 6 | 0x6a35d4 | 0x6a35dc | 1 | 1 |
| 7 | 0x6a35e0 | 0x6a35f0 | 2 | 2 |
| 8 | 0x6a35f4 | 0x6a35fc | 3 | 2 |
| 9 | 0x6a3600 | 0x6a361c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3564\n0x6a3593"]
    BB1["Block 1\n0x6a3594\n0x6a359b"]
    BB2["Block 2\n0x6a359c\n0x6a35af"]
    BB3["Block 3\n0x6a35b0\n0x6a35bb"]
    BB4["Block 4\n0x6a35bc\n0x6a35bf"]
    BB5["Block 5\n0x6a35c0\n0x6a35d3"]
    BB6["Block 6\n0x6a35d4\n0x6a35df"]
    BB7["Block 7\n0x6a35e0\n0x6a35f3"]
    BB8["Block 8\n0x6a35f4\n0x6a35ff"]
    BB9["Block 9\n0x6a3600\n0x6a361f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a3564 | 0x6a3593 | 12 |
| 1 | 0x6a3594 | 0x6a359b | 2 |
| 2 | 0x6a359c | 0x6a35af | 5 |
| 3 | 0x6a35b0 | 0x6a35bb | 3 |
| 4 | 0x6a35bc | 0x6a35bf | 1 |
| 5 | 0x6a35c0 | 0x6a35d3 | 5 |
| 6 | 0x6a35d4 | 0x6a35df | 3 |
| 7 | 0x6a35e0 | 0x6a35f3 | 5 |
| 8 | 0x6a35f4 | 0x6a35ff | 3 |
| 9 | 0x6a3600 | 0x6a361f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveEffect["RemoveEffect"]
    None_callee[""]
    RemoveEffect --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a35dc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d038` | — | — | INDIRECTION | No | Yes |
| `0x8e3690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedAttractorManager::RemoveEffect | CPedAttractorManager | WRITE | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

