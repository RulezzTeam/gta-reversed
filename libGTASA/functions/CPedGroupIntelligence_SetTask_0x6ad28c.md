# Function: `SetTask`

> **Qualified Name:** `CPedGroupIntelligence::SetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad28c` |
| **Signature** | `void SetTask(CPedGroupIntelligence * this, Int32 Index, CTask * Task, CPedTaskPair * p, int iSlot, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6ad28c` .. `0x6ad373` |

## Function Metadata

**Comment:**

PedGroup.cpp:1060
DWARF DIE: db0e11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTask(CPedGroupIntelligence * this, Int32 Index, CTask * Task, CPedTaskPair * p, int iSlot, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad28c
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetTask(CPedGroupIntelligence * this, Int32 Index, CTask * Task, CPedTaskPair * p, int iSlot, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1060
   DWARF DIE: db0e11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTask(CPedGroupIntelligence * this, Int32 Index, CTask * Task,
   CPedTaskPair * p, int iSlot, bool bForce) */

void __thiscall
CPedGroupIntelligence::SetTask
          (CPedGroupIntelligence *this,Int32 Index,CTask *Task,CPedTaskPair *p,int iSlot,bool bForce
          )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  CTask **ppCVar5;
  
  ppCVar5 = &p[Index].m_pTask;
  pCVar4 = *ppCVar5;
  if (pCVar4 == (CTask *)0x0) {
LAB_006ad2fc:
    uVar3 = (*Task->_vptr_CTask[2])(Task);
    *ppCVar5 = (CTask *)(ulong)uVar3;
    p[Index].m_iSlot = iSlot;
  }
  else {
    if (!bForce) {
      iVar1 = (*pCVar4->_vptr_CTask[5])(pCVar4);
      iVar2 = (*Task->_vptr_CTask[5])(Task);
      pCVar4 = *ppCVar5;
      if (iVar1 == iVar2) {
        if (pCVar4 != (CTask *)0x0) {
          return;
        }
        goto LAB_006ad2fc;
      }
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTask@[???] */
    uVar3 = (*Task->_vptr_CTask[2])(Task);
    *ppCVar5 = (CTask *)(ulong)uVar3;
    p[Index].m_iSlot = iSlot;
    if (pCVar4 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006ad358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pCVar4->_vptr_CTask[1])(pCVar4);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad2a8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6ad2a8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6ad2a8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6ad2b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 4 | `0x6ad2b4` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ad2b4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ad2c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6ad2c0` | **CBRANCH** | `` | `(ram, 0x6ad2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ad2c4` | **CBRANCH** | `` | `(ram, 0x6ad318, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ad2c4` | **BOOL_NEGATE** | `(unique, 0x1000003a, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 10 | `0x6ad2c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 11 | `0x6ad2c8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ad2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6ad2d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ad2d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x6ad2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 16 | `0x6ad2d8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ad2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6ad2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ad2e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6ad2ec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 21 | `0x6ad2f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 22 | `0x6ad2f4` | **CBRANCH** | `` | `(ram, 0x6ad318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ad2f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6ad2f8` | **CBRANCH** | `` | `(ram, 0x6ad35c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ad2fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 26 | `0x6ad2fc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ad304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ad304` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ad308` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6ad308` | **INT_ZEXT** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x6ad308` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 32 | `0x6ad30c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x6ad310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 34 | `0x6ad310` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ad310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ad314` | **BRANCH** | `` | `(ram, 0x6ad35c, 1)` | Unconditional jump to target address |
| 37 | `0x6ad318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 38 | `0x6ad318` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6ad318` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ad320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6ad320` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6ad324` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x6ad324` | **INT_ZEXT** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x6ad324` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 45 | `0x6ad32c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x6ad330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 47 | `0x6ad330` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6ad330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ad334` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6ad334` | **CBRANCH** | `` | `(ram, 0x6ad35c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ad338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 52 | `0x6ad338` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ad348` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6ad348` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6ad358` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x6ad358` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 57 | `0x6ad370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x6ad370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 82 | 16 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 82 | 7 |
| Task | (register, 0x4010, 8) | ? | — | 75 | 513 | 438 |
| Index | (register, 0x4008, 4) | ? | — | 523 | 525 | 2 |
| iSlot | (register, 0x4020, 4) | ? | — | 102 | 156 | 54 |
| ppCVar5 | (register, 0x40c0, 8) | ? | — | 49 | 507 | 458 |
| p | (register, 0x4018, 8) | ? | — | 506 | 515 | 9 |
| uVar3 | (register, 0x4000, 4) | ? | — | 98 | 329 | 231 |
| uVar3 | (register, 0x4000, 4) | ? | — | 144 | 331 | 187 |
| bForce | (register, 0x4028, 1) | ? | — | 498 | 498 | 0 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 157 | 517 | 360 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 49 | 508 | 459 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 77 | 398 | 321 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| Task | CTask * | 1 |
| Index | typedef Int32 sdword | 1 |
| iSlot | int | 1 |
| p | CPedTaskPair * | 1 |
| bForce | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x40b0, 8) | 0x6ad318 | INT_NOTEQUAL@0x6ad334, PTRSUB@0x6ad338, CALLIND@0x6ad358 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad28c | — |
| block_1 | BlockNode | B1 | 0x6ad2c4 | — |
| block_2 | BlockNode | B2 | 0x6ad2c8 | — |
| block_3 | BlockNode | B3 | 0x6ad2f8 | — |
| block_4 | BlockNode | B4 | 0x6ad35c | — |
| block_5 | BlockNode | B5 | 0x6ad2fc | — |
| block_6 | BlockNode | B6 | 0x6ad318 | — |
| block_7 | BlockNode | B7 | 0x6ad338 | — |
| block_8 | BlockNode | B8 | 0x6ad35c | — |
| stmt_0 | StmtNode | assignment | 0x6ad2a8 | 0 |
| expr_1 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad2a8 | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad2a8 | 2 |
| expr_5 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6ad2b4 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ad2b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4018, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x6ad2b4 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad2c0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6ad2c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ad2fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6ad2c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6ad318, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ad2c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 1) (register, 0x4028, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6ad2c8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ad2c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ad2d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ad2d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6ad2d4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6ad2d8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ad2d8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6ad2e4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ad2e4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6ad2e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6ad2ec | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad2f0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6ad2f4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ad318, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ad2f8 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6ad2f8 | 24 |
| expr_49 | ExprNode | None (ram, 0x6ad35c, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6ad2fc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad2fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6ad304 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ad304 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6ad308 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad308 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad308 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6ad30c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6ad310 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ad310 | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 8) (register, 0x4018, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x6ad310 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6ad314 | 36 |
| expr_73 | ExprNode | None (ram, 0x6ad35c, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6ad318 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ad318 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ad318 | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6ad320 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ad320 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6ad324 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad324 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ad324 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6ad32c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6ad330 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad330 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4018, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x6ad330 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad334 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad334 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad35c, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6ad338 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ad338 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6ad348 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ad348 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6ad358 | 55 |
| expr_111 | ExprNode | None (register, 0x4008, 8), (register, 0x40b0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6ad358 | 56 |
| expr_113 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | return | 0x6ad370 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x6ad370 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad2a8 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6ad2a8 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x6ad2a8 | (register, 0x40c8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x6ad2b4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 4 | 0x6ad2b4 | (unique, 0x1000005d, 8) = ptradd((register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x1000005d, 8) | (register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6ad2b4 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6ad2c0 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ad2c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ad2fc, 1) |  | (ram, 0x6ad2fc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6ad2c4 | if ((unique, 0x1000003a, 1)) goto (ram, 0x6ad318, 1) |  | (ram, 0x6ad318, 1), (unique, 0x1000003a, 1) | inferred |
| 9 | 0x6ad2c4 | (unique, 0x1000003a, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x1000003a, 1) | (register, 0x4028, 1) | inferred |
| 10 | 0x6ad2c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 11 | 0x6ad2c8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ad2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6ad2d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ad2d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 15 | 0x6ad2d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 16 | 0x6ad2d8 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ad2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6ad2e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6ad2e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6ad2ec | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 21 | 0x6ad2f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x6ad2f4 | if ((register, 0x108, 1)) goto (ram, 0x6ad318, 1) |  | (ram, 0x6ad318, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ad2f8 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ad2f8 | if ((unique, 0x31400, 1)) goto (ram, 0x6ad35c, 1) |  | (ram, 0x6ad35c, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x6ad2fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 26 | 0x6ad2fc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ad304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ad304 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ad308 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 30 | 0x6ad308 | (unique, 0x100000e5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000e5, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x6ad308 | (register, 0x4000, 8) = cast((unique, 0x100000e5, 8)) | (register, 0x4000, 8) | (unique, 0x100000e5, 8) | inferred |
| 32 | 0x6ad30c | *((register, 0x40c0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8) | exact |
| 33 | 0x6ad310 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 34 | 0x6ad310 | (unique, 0x10000085, 8) = ptradd((register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000085, 8) | (register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6ad310 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6ad314 | branch((ram, 0x6ad35c, 1)) |  | (ram, 0x6ad35c, 1) | inferred |
| 37 | 0x6ad318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 38 | 0x6ad318 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 39 | 0x6ad318 | (unique, 0x10000095, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ad320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6ad320 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6ad324 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 43 | 0x6ad324 | (unique, 0x100000ed, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000ed, 8) | (register, 0x4000, 4) | inferred |
| 44 | 0x6ad324 | (register, 0x4000, 8) = cast((unique, 0x100000ed, 8)) | (register, 0x4000, 8) | (unique, 0x100000ed, 8) | inferred |
| 45 | 0x6ad32c | *((register, 0x40c0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4000, 8) | exact |
| 46 | 0x6ad330 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 47 | 0x6ad330 | (unique, 0x100000a5, 8) = ptradd((register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100000a5, 8) | (register, 0x4018, 8), (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6ad330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6ad334 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ad334 | if ((unique, 0x31600, 1)) goto (ram, 0x6ad35c, 1) |  | (ram, 0x6ad35c, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6ad338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 52 | 0x6ad338 | (unique, 0x100000b5, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ad348 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6ad348 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6ad358 | (register, 0x4008, 8)((register, 0x40b0, 8)) |  | (register, 0x4008, 8), (register, 0x40b0, 8) | inferred |
| 56 | 0x6ad358 | return  |  | (const, 0x1, 4) | inferred |
| 57 | 0x6ad370 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x6ad370 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad28c\n0x6ad2c0"]
    BB1["Block 1\n0x6ad2c4\n0x6ad2c4"]
    BB2["Block 2\n0x6ad2c8\n0x6ad2f4"]
    BB3["Block 3\n0x6ad2f8\n0x6ad2f8"]
    BB4["Block 4\n0x6ad35c\n0x6ad370"]
    BB5["Block 5\n0x6ad2fc\n0x6ad314"]
    BB6["Block 6\n0x6ad318\n0x6ad334"]
    BB7["Block 7\n0x6ad338\n0x6ad358"]
    BB8["Block 8\n0x6ad35c\n0x6ad370"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad28c | 0x6ad2c0 | 0 | 2 |
| 1 | 0x6ad2c4 | 0x6ad2c4 | 1 | 2 |
| 2 | 0x6ad2c8 | 0x6ad2f4 | 1 | 2 |
| 3 | 0x6ad2f8 | 0x6ad2f8 | 1 | 2 |
| 4 | 0x6ad35c | 0x6ad370 | 1 | 0 |
| 5 | 0x6ad2fc | 0x6ad314 | 2 | 1 |
| 6 | 0x6ad318 | 0x6ad334 | 2 | 2 |
| 7 | 0x6ad338 | 0x6ad358 | 1 | 0 |
| 8 | 0x6ad35c | 0x6ad370 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad28c\n0x6ad2c3"]
    BB1["Block 1\n0x6ad2c4\n0x6ad2c7"]
    BB2["Block 2\n0x6ad2c8\n0x6ad2f7"]
    BB3["Block 3\n0x6ad2f8\n0x6ad2fb"]
    BB4["Block 4\n0x6ad2fc\n0x6ad317"]
    BB5["Block 5\n0x6ad318\n0x6ad337"]
    BB6["Block 6\n0x6ad338\n0x6ad35b"]
    BB7["Block 7\n0x6ad35c\n0x6ad373"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad28c | 0x6ad2c3 | 14 |
| 1 | 0x6ad2c4 | 0x6ad2c7 | 1 |
| 2 | 0x6ad2c8 | 0x6ad2f7 | 12 |
| 3 | 0x6ad2f8 | 0x6ad2fb | 1 |
| 4 | 0x6ad2fc | 0x6ad317 | 7 |
| 5 | 0x6ad318 | 0x6ad337 | 8 |
| 6 | 0x6ad338 | 0x6ad35b | 9 |
| 7 | 0x6ad35c | 0x6ad373 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 5 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | Task | CTask * |
| parameter | Index | typedef Int32 sdword |
| parameter | iSlot | int |
| parameter | p | CPedTaskPair * |
| parameter | bForce | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTask["SetTask"]
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad2d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad2e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ad324` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6ad358` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d518` | — | — | INDIRECTION | No | Yes |
| `0x8e4a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPedGroupIntelligence::SetTask | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

