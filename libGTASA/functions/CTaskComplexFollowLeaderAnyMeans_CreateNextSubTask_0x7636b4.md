# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7636b4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7636b4` .. `0x763757` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:499
DWARF DIE: 1078ef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7636b4
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x763758 | CTaskComplexFollowLeaderAnyMeans
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:499
   DWARF DIE: 1078ef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderAnyMeans::CreateNextSubTask
          (CTaskComplexFollowLeaderAnyMeans *this,CPed *pPed)

{
  byte bVar1;
  int iVar2;
  CTask *pCVar3;
  int iVar4;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 < 0x391) {
    if ((iVar2 != 0xcb) && (iVar2 != 0x2cf)) {
      return (CTask *)0x0;
    }
    iVar4 = 0x39a;
    bVar1 = (this->m_pLeader->m_nPedFlags).field_0x1;
    iVar2 = 0x391;
  }
  else {
    if (iVar2 == 0x391) {
      iVar2 = 0x516;
      goto LAB_00763744;
    }
    if (iVar2 != 0x39a) {
      return (CTask *)0x0;
    }
    bVar1 = (pPed->m_nPedFlags).field_0x1;
    iVar4 = 0x2cf;
    iVar2 = 0xcb;
  }
  if ((bVar1 & 1) != 0) {
    iVar2 = iVar4;
  }
LAB_00763744:
  pCVar3 = CreateSubTask(this,iVar2,pPed);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7636c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7636c4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7636c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7636cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 4 | `0x7636cc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7636d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7636d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7636d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7636dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x391, 4)` | Signed integer less-than (<) |
| 9 | `0x7636dc` | **CBRANCH** | `` | `(ram, 0x763708, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7636e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7636e4` | **CBRANCH** | `` | `(ram, 0x7636f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7636e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7636ec` | **CBRANCH** | `` | `(ram, 0x763730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7636f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7636f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7636f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x39a, 4)` | Direct copy/assignment of a value |
| 17 | `0x7636f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7636f8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7636f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7636fc` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000038, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7636fc` | **INT_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x763700` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x391, 4)` | Direct copy/assignment of a value |
| 23 | `0x763704` | **BRANCH** | `` | `(ram, 0x763728, 1)` | Unconditional jump to target address |
| 24 | `0x763708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x391, 4)` | Integer equality comparison (==) |
| 25 | `0x76370c` | **CBRANCH** | `` | `(ram, 0x763740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x763710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39a, 4)` | Integer inequality comparison (!=) |
| 27 | `0x763714` | **CBRANCH** | `` | `(ram, 0x763730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x763718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x763718` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x763718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76371c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2cf, 4)` | Direct copy/assignment of a value |
| 32 | `0x763724` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 33 | `0x763728` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 34 | `0x763728` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x763728` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x763728` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x763728` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 38 | `0x763728` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 39 | `0x763734` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x763734` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x76373c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x76373c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x763740` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 44 | `0x763740` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 45 | `0x763744` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (unique, 0x100000a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x763754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x763758, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 47 | `0x763754` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 102 | 308 | 206 |
| iVar4 | (register, 0x4048, 4) | ? | — | 287 | 318 | 31 |
| iVar4 | (register, 0x4048, 4) | ? | — | 285 | 287 | 2 |
| iVar4 | (register, 0x4048, 4) | ? | — | 286 | 287 | 1 |
| this | (register, 0x4000, 8) | ? | — | 102 | 305 | 203 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 288 | 291 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 71 | 291 | 220 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 144 | 291 | 147 |
| iVar2 | (unique, 0x1000009b, 4) | ? | — | 280 | 316 | 36 |
| iVar2 | (unique, 0x1000009f, 4) | ? | — | 280 | 317 | 37 |
| iVar2 | (unique, 0x100000a3, 4) | ? | — | 280 | 318 | 38 |
| iVar2 | (register, 0x4000, 4) | ? | — | 29 | 136 | 107 |
| iVar2 | (register, 0x4008, 4) | ? | — | 102 | 280 | 178 |
| iVar2 | (register, 0x4040, 4) | ? | — | 284 | 317 | 33 |
| iVar2 | (register, 0x4040, 4) | ? | — | 282 | 284 | 2 |
| iVar2 | (register, 0x4040, 4) | ? | — | 283 | 284 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderAnyMeans * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4048, 4) | 0x763728 | COPY@0x763728 |
| bVar1 | (unique, 0x4a100, 1) | 0x763728 | INT_AND@0x7636fc |
| iVar2 | (register, 0x4008, 4) | 0x763744 | CALL@0x763754 |
| iVar2 | (register, 0x4040, 4) | 0x763728 | COPY@0x763728 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7636b4 | — |
| block_1 | BlockNode | B1 | 0x763708 | — |
| block_2 | BlockNode | B2 | 0x763740 | — |
| block_3 | BlockNode | B3 | 0x763710 | — |
| block_4 | BlockNode | B4 | 0x763730 | — |
| block_5 | BlockNode | B5 | 0x763718 | — |
| block_6 | BlockNode | B6 | 0x7636e0 | — |
| block_7 | BlockNode | B7 | 0x7636e8 | — |
| block_8 | BlockNode | B8 | 0x763730 | — |
| block_9 | BlockNode | B9 | 0x7636f0 | — |
| block_10 | BlockNode | B10 | 0x763728 | — |
| block_11 | BlockNode | B11 | 0x763728 | — |
| block_12 | BlockNode | B12 | 0x763744 | — |
| stmt_0 | StmtNode | load | 0x7636c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7636c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7636c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7636cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7636cc | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7636d0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7636d0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7636d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7636dc | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x391, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7636dc | 9 |
| expr_19 | ExprNode | None (ram, 0x763708, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7636e0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7636e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7636f0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7636e8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7636ec | 13 |
| expr_27 | ExprNode | None (ram, 0x763730, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7636f0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7636f0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7636f4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x39a, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7636f8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7636f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7636f8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7636fc | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (unique, 0x10000038, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7636fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x763700 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (const, 0x391, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x763704 | 23 |
| expr_47 | ExprNode | None (ram, 0x763728, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x763708 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x391, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x76370c | 25 |
| expr_51 | ExprNode | None (ram, 0x763740, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x763710 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39a, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x763714 | 27 |
| expr_55 | ExprNode | None (ram, 0x763730, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x763718 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x763718 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x763718 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76371c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (const, 0x2cf, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x763724 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0xcb, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x763728 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x763728 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x763728 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x763728 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x763728 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009f, 4) (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x763728 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a3, 4) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x763734 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x763734 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x76373c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x76373c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x763740 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x763740 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009b, 4) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x763744 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (uniq... | — | — |
| stmt_92 | StmtNode | call | 0x763754 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x763758, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_94 | StmtNode | return | 0x763754 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7636c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7636c4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7636c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7636cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 4 | 0x7636cc | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7636d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7636d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7636d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7636dc | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x391, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x391, 4) | inferred |
| 9 | 0x7636dc | if ((unique, 0x2800, 1)) goto (ram, 0x763708, 1) |  | (ram, 0x763708, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x7636e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 11 | 0x7636e4 | if ((register, 0x108, 1)) goto (ram, 0x7636f0, 1) |  | (ram, 0x7636f0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7636e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 13 | 0x7636ec | if ((register, 0x108, 1)) goto (ram, 0x763730, 1) |  | (ram, 0x763730, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7636f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7636f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x7636f4 | (register, 0x4048, 4) = copy((const, 0x39a, 4)) | (register, 0x4048, 4) | (const, 0x39a, 4) | inferred |
| 17 | 0x7636f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7636f8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000005b, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 19 | 0x7636f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7636fc | (register, 0x101, 1) = int_notequal((unique, 0x10000038, 1), (const, 0x0, 1)) | (register, 0x101, 1) | (unique, 0x10000038, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7636fc | (unique, 0x10000038, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x763700 | (register, 0x4040, 4) = copy((const, 0x391, 4)) | (register, 0x4040, 4) | (const, 0x391, 4) | inferred |
| 23 | 0x763704 | branch((ram, 0x763728, 1)) |  | (ram, 0x763728, 1) | inferred |
| 24 | 0x763708 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x391, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x391, 4) | inferred |
| 25 | 0x76370c | if ((register, 0x108, 1)) goto (ram, 0x763740, 1) |  | (ram, 0x763740, 1), (register, 0x108, 1) | inferred |
| 26 | 0x763710 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39a, 4) | inferred |
| 27 | 0x763714 | if ((register, 0x108, 1)) goto (ram, 0x763730, 1) |  | (ram, 0x763730, 1), (register, 0x108, 1) | inferred |
| 28 | 0x763718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x763718 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 30 | 0x763718 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8), (const, 0x1, 8) | inferred |
| 31 | 0x76371c | (register, 0x4048, 4) = copy((const, 0x2cf, 4)) | (register, 0x4048, 4) | (const, 0x2cf, 4) | inferred |
| 32 | 0x763724 | (register, 0x4040, 4) = copy((const, 0xcb, 4)) | (register, 0x4040, 4) | (const, 0xcb, 4) | inferred |
| 33 | 0x763728 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 34 | 0x763728 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 35 | 0x763728 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x763728 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 37 | 0x763728 | (unique, 0x1000009f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000009f, 4) | (register, 0x4040, 4) | inferred |
| 38 | 0x763728 | (unique, 0x100000a3, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000a3, 4) | (register, 0x4048, 4) | inferred |
| 39 | 0x763734 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x763734 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x76373c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x76373c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x763740 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 44 | 0x763740 | (unique, 0x1000009b, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000009b, 4) | (register, 0x4008, 4) | inferred |
| 45 | 0x763744 | (register, 0x4008, 4) = phi((unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (unique, 0x100000a3, 4)) | (register, 0x4008, 4) | (unique, 0x1000009b, 4), (unique, 0x1000009f, 4), (unique, 0x100000... | inferred |
| 46 | 0x763754 | (register, 0x4000, 8) = (ram, 0x763758, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x763758, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 47 | 0x763754 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7636b4\n0x7636dc"]
    BB1["Block 1\n0x763708\n0x76370c"]
    BB2["Block 2\n0x763740\n0x763740"]
    BB3["Block 3\n0x763710\n0x763714"]
    BB4["Block 4\n0x763730\n0x76373c"]
    BB5["Block 5\n0x763718\n0x763724"]
    BB6["Block 6\n0x7636e0\n0x7636e4"]
    BB7["Block 7\n0x7636e8\n0x7636ec"]
    BB8["Block 8\n0x763730\n0x76373c"]
    BB9["Block 9\n0x7636f0\n0x763704"]
    BB10["Block 10\n0x763728\n0x763728"]
    BB11["Block 11\n0x763728\n0x763728"]
    BB12["Block 12\n0x763744\n0x763754"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7636b4 | 0x7636dc | 0 | 2 |
| 1 | 0x763708 | 0x76370c | 1 | 2 |
| 2 | 0x763740 | 0x763740 | 1 | 1 |
| 3 | 0x763710 | 0x763714 | 1 | 2 |
| 4 | 0x763730 | 0x76373c | 1 | 0 |
| 5 | 0x763718 | 0x763724 | 1 | 1 |
| 6 | 0x7636e0 | 0x7636e4 | 1 | 2 |
| 7 | 0x7636e8 | 0x7636ec | 1 | 2 |
| 8 | 0x763730 | 0x76373c | 1 | 0 |
| 9 | 0x7636f0 | 0x763704 | 2 | 1 |
| 10 | 0x763728 | 0x763728 | 2 | 2 |
| 11 | 0x763728 | 0x763728 | 1 | 1 |
| 12 | 0x763744 | 0x763754 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7636b4\n0x7636df"]
    BB1["Block 1\n0x7636e0\n0x7636e7"]
    BB2["Block 2\n0x7636e8\n0x7636ef"]
    BB3["Block 3\n0x7636f0\n0x763707"]
    BB4["Block 4\n0x763708\n0x76370f"]
    BB5["Block 5\n0x763710\n0x763717"]
    BB6["Block 6\n0x763718\n0x763727"]
    BB7["Block 7\n0x763728\n0x76372f"]
    BB8["Block 8\n0x763730\n0x76373f"]
    BB9["Block 9\n0x763740\n0x763743"]
    BB10["Block 10\n0x763744\n0x763757"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7636b4 | 0x7636df | 11 |
| 1 | 0x7636e0 | 0x7636e7 | 2 |
| 2 | 0x7636e8 | 0x7636ef | 2 |
| 3 | 0x7636f0 | 0x763707 | 6 |
| 4 | 0x763708 | 0x76370f | 2 |
| 5 | 0x763710 | 0x763717 | 2 |
| 6 | 0x763718 | 0x763727 | 4 |
| 7 | 0x763728 | 0x76372f | 2 |
| 8 | 0x763730 | 0x76373f | 4 |
| 9 | 0x763740 | 0x763743 | 1 |
| 10 | 0x763744 | 0x763757 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 0 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x763758, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7636d4` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexFollowLeaderAnyMeans` | `0x763758` | `0x763754` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884238` | — | — | INDIRECTION | No | Yes |
| `0x900b70` | — | — | DATA | No | Yes |
| `0x93b4c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowLeaderAnyMeans::CreateNextSubTask | CTaskComplexFollowLeaderAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
