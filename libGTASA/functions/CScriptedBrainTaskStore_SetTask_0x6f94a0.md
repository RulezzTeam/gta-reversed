# Function: `SetTask`

> **Qualified Name:** `CScriptedBrainTaskStore::SetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f94a0` |
| **Signature** | `CTask * SetTask(CPed * pPed, CTask * pTask)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CScriptedBrainTaskStore` |
| **Class** | `CScriptedBrainTaskStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6f94a0` .. `0x6f955b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6490
DWARF DIE: ee61b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f94a0
 * Qualified namespace: CScriptedBrainTaskStore
 * Class / struct (namespace): CScriptedBrainTaskStore
 * Signature: CTask * SetTask(CPed * pPed, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CTask * * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6490
   DWARF DIE: ee61b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CScriptedBrainTaskStore::SetTask(CPed *pPed,CTask *pTask)

{
  int iVar1;
  CTask *pCVar2;
  int iVar3;
  long lVar4;
  CTask **ppCVar5;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iFreeSlot@[???]
                       Unresolved local var: bool bFound@[???] */
  lVar4 = -1;
  ppCVar5 = &ms_entries[0].m_pTask;
  iVar3 = -1;
  do {
    if (((CScriptedBrainTaskStoreEntry *)(ppCVar5 + -2))->m_pPed == pPed) {
      pCVar2 = *ppCVar5;
      goto joined_r0x006f951c;
    }
    lVar4 = lVar4 + 1;
    iVar1 = (int)lVar4;
    if (((CScriptedBrainTaskStoreEntry *)(ppCVar5 + -2))->m_pPed != (CPed *)0x0 || iVar3 != -1) {
      iVar1 = iVar3;
    }
    ppCVar5 = ppCVar5 + 3;
    iVar3 = iVar1;
  } while (lVar4 < 0x2f);
  if (iVar1 == -1) {
    if (pTask != (CTask *)0x0) {
      (*pTask->_vptr_CTask[1])(pTask);
      pTask = (CTask *)0x0;
    }
  }
  else {
    ms_entries[iVar1].m_pPed = pPed;
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)(ms_entries + iVar1));
    ppCVar5 = &ms_entries[iVar1].m_pTask;
    pCVar2 = *ppCVar5;
joined_r0x006f951c:
    if (pCVar2 != (CTask *)0x0) {
      (*pCVar2->_vptr_CTask[1])();
    }
    *ppCVar5 = pTask;
  }
  return pTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f94bc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f94c0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f94c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000046, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f94c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x6f94c4` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 5 | `0x6f94c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 6 | `0x6f94c8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6f94c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6f94c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6f94c8` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6f94c8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f94c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 12 | `0x6f94cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x6f94d0` | **CBRANCH** | `` | `(ram, 0x6f9518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f94d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f94d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6f94dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6f94e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f94e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6f94e0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x6f94e0` | **BOOL_OR** | `(unique, 0x10000039, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 21 | `0x6f94e0` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 22 | `0x6f94e0` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 23 | `0x6f94e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f94ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 25 | `0x6f94ec` | **CBRANCH** | `` | `(ram, 0x6f94c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6f94ec` | **COPY** | `(unique, 0x100000f5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 27 | `0x6f94f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 28 | `0x6f94f4` | **CBRANCH** | `` | `(ram, 0x6f9540, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f94fc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f94fc` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000003e, 8), (unique, 0x100000d9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6f94fc` | **INT_SEXT** | `(unique, 0x100000d9, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6f94fc` | **INT_SEXT** | `(unique, 0x100000e1, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6f9504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x6f9504` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f9508` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000101, 8), (unique, 0x10000109, 8)` | Direct function call |
| 36 | `0x6f9508` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x6f9508` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 38 | `0x6f950c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 39 | `0x6f950c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f950c` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000004e, 8), (unique, 0x100000e1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6f950c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f9518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 43 | `0x6f951c` | **INT_NOTEQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6f951c` | **CBRANCH** | `` | `(ram, 0x6f952c, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6f951c` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6f951c` | **MULTIEQUAL** | `(unique, 0x100000d1, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6f9520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 48 | `0x6f9520` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f9524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6f9524` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6f9528` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x6f952c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (register, 0x4008, 8)` | Store value to memory address |
| 53 | `0x6f9530` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6f9534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 55 | `0x6f953c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x6f9540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6f9540` | **CBRANCH** | `` | `(ram, 0x6f9530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6f9544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 59 | `0x6f9544` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f954c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6f954c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6f9550` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x6f9554` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x6f9558` | **BRANCH** | `` | `(ram, 0x6f9530, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 58 | 401 | 343 |
| lVar4 | (register, 0x4058, 8) | ? | — | 58 | 401 | 343 |
| lVar4 | (register, 0x4058, 8) | ? | — | 24 | 401 | 377 |
| pPed | (register, 0x4000, 8) | ? | — | 39 | 488 | 449 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 412 | 463 | 51 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 412 | 465 | 53 |
| ppCVar5 | (unique, 0x100000d1, 8) | ? | — | 135 | 480 | 345 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 172 | 480 | 308 |
| ppCVar5 | (register, 0x40a0, 8) | ? | — | 130 | 480 | 350 |
| pTask | (register, 0x4008, 8) | ? | — | 135 | 468 | 333 |
| pTask | (register, 0x4098, 8) | ? | — | 142 | 409 | 267 |
| pTask | (register, 0x4098, 8) | ? | — | 169 | 409 | 240 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 111 | 486 | 375 |
| iVar1 | (unique, 0x100000e9, 4) | ? | — | 258 | 483 | 225 |
| iVar1 | (unique, 0x100000ed, 4) | ? | — | 258 | 484 | 226 |
| pCVar2 | (unique, 0x100000c8, 8) | ? | — | 173 | 478 | 305 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 172 | 478 | 306 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 130 | 478 | 348 |
| iVar3 | (unique, 0x100000f1, 4) | ? | — | 421 | 485 | 64 |
| iVar3 | (unique, 0x100000f5, 4) | ? | — | 421 | 486 | 65 |
| iVar3 | (register, 0x4050, 4) | ? | — | 421 | 484 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pTask | CTask * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4058, 8) | 0x6f94c8 | INT_ADD@0x6f94d8 |
| ppCVar5 | (unique, 0x100000d1, 8) | 0x6f951c | STORE@0x6f952c |
| ppCVar5 | (register, 0x40a0, 8) | 0x6f94c8 | PTRADD@0x6f94c8, LOAD@0x6f9518, PTRADD@0x6f94e8, MULTIEQUAL@0x6f951c |
| pTask | (register, 0x4098, 8) | 0x6f9530 | COPY@0x6f9534 |
| iVar1 | (unique, 0x3b200, 4) | 0x6f94e0 | COPY@0x6f94ec, INT_EQUAL@0x6f94f0, INT_SEXT@0x6f94fc, INT_SEXT@0x6f94fc |
| pCVar2 | (unique, 0x100000c8, 8) | 0x6f951c | INT_NOTEQUAL@0x6f951c, PTRSUB@0x6f9520 |
| iVar3 | (register, 0x4050, 4) | 0x6f94c8 | INT_NOTEQUAL@0x6f94dc, COPY@0x6f94e0 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 58

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f94a0 | — |
| block_1 | BlockNode | B1 | 0x6f94c8 | — |
| block_2 | BlockNode | B2 | 0x6f9518 | — |
| block_3 | BlockNode | B3 | 0x6f94d4 | — |
| block_4 | BlockNode | B4 | 0x6f94e0 | — |
| block_5 | BlockNode | B5 | 0x6f94e0 | — |
| block_6 | BlockNode | B6 | 0x6f94f0 | — |
| block_7 | BlockNode | B7 | 0x6f9540 | — |
| block_8 | BlockNode | B8 | 0x6f9544 | — |
| block_9 | BlockNode | B9 | 0x6f94f8 | — |
| block_10 | BlockNode | B10 | 0x6f951c | — |
| block_11 | BlockNode | B11 | 0x6f9520 | — |
| block_12 | BlockNode | B12 | 0x6f952c | — |
| block_13 | BlockNode | B13 | 0x6f9530 | — |
| stmt_0 | StmtNode | assignment | 0x6f94bc | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f94c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f94c0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000046, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f94c4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f94c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f1, 4) (register, 0x4050, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6f94c8 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f94c8 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f94c8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f94c8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (unique, 0x100000f1, 4), (unique, 0x100000f5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f94c8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f9, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f94c8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f94c8 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f94cc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f94d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f9518, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f94d4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f94d8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f94dc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6f94e0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x10000039, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f94e0 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e9, 4), (unique, 0x100000ed, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f94e0 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f94e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f94e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e9, 4) (register, 0x4058, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f94e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ed, 4) (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f94e8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f94ec | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6f94ec | 25 |
| expr_51 | ExprNode | None (ram, 0x6f94c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f94ec | 26 |
| expr_53 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f94f0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6f94f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f9540, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f94fc | 29 |
| expr_59 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f94fc | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000003e, 8), (unique, 0x100000d9, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x6f94fc | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f94fc | 32 |
| expr_65 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | store | 0x6f9504 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f9504 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6f9508 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000101, 8), (unique, 0x10000109, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f9508 | 36 |
| expr_73 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f9508 | 37 |
| expr_75 | ExprNode | (unique, 0x10000109, 8) (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6f950c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f950c | 39 |
| expr_79 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f950c | 40 |
| expr_81 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000004e, 8), (unique, 0x100000e1, 8), (co... | — | — |
| stmt_82 | StmtNode | assignment | 0x6f950c | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6f9518 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f951c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 1) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6f951c | 44 |
| expr_89 | ExprNode | None (ram, 0x6f952c, 1), (unique, 0x100000d0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f951c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f951c | 46 |
| expr_93 | ExprNode | (unique, 0x100000d1, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6f9520 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f9520 | 48 |
| expr_97 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6f9524 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f9524 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6f9528 | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6f952c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f9530 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x6f9534 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | return | 0x6f953c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f9540 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6f9540 | 57 |
| expr_115 | ExprNode | None (ram, 0x6f9530, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6f9544 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f9544 | 59 |
| expr_119 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6f954c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f954c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6f9550 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f9554 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6f9558 | 64 |
| expr_129 | ExprNode | None (ram, 0x6f9530, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f94bc | (register, 0x4058, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4058, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x6f94c0 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 2 | 0x6f94c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000046, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f94c4 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x6f94c4 | (unique, 0x100000f1, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000f1, 4) | (register, 0x4050, 4) | inferred |
| 5 | 0x6f94c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 6 | 0x6f94c8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6f94c8 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6f94c8 | (register, 0x4050, 4) = phi((unique, 0x100000f1, 4), (unique, 0x100000f5, 4)) | (register, 0x4050, 4) | (unique, 0x100000f1, 4), (unique, 0x100000f5, 4) | inferred |
| 9 | 0x6f94c8 | (unique, 0x100000f9, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x100000f9, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6f94c8 | (unique, 0x1000009f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f94c8 | (unique, 0xcb00, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f9, 8) | inferred |
| 12 | 0x6f94cc | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6f94d0 | if ((register, 0x108, 1)) goto (ram, 0x6f9518, 1) |  | (ram, 0x6f9518, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f94d4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f94d8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 16 | 0x6f94dc | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x6f94e0 | if ((unique, 0x10000039, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000039, 1) | inferred |
| 18 | 0x6f94e0 | (unique, 0x3b200, 4) = phi((unique, 0x100000e9, 4), (unique, 0x100000ed, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e9, 4), (unique, 0x100000ed, 4) | inferred |
| 19 | 0x6f94e0 | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6f94e0 | (unique, 0x10000039, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000039, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6f94e0 | (unique, 0x100000e9, 4) = copy((register, 0x4058, 4)) | (unique, 0x100000e9, 4) | (register, 0x4058, 4) | inferred |
| 22 | 0x6f94e0 | (unique, 0x100000ed, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000ed, 4) | (register, 0x4050, 4) | inferred |
| 23 | 0x6f94e8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6f94ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 25 | 0x6f94ec | if ((unique, 0x2400, 1)) goto (ram, 0x6f94c8, 1) |  | (ram, 0x6f94c8, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x6f94ec | (unique, 0x100000f5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000f5, 4) | (unique, 0x3b200, 4) | inferred |
| 27 | 0x6f94f0 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x6f94f4 | if ((register, 0x108, 1)) goto (ram, 0x6f9540, 1) |  | (ram, 0x6f9540, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6f94fc | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 30 | 0x6f94fc | (register, 0x40a0, 8) = ptradd((unique, 0x1000003e, 8), (unique, 0x100000d9, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x1000003e, 8), (unique, 0x100000d9, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6f94fc | (unique, 0x100000d9, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x100000d9, 8) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x6f94fc | (unique, 0x100000e1, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x100000e1, 8) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x6f9504 | *((unique, 0x100000a7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (register, 0x4000, 8) | exact |
| 34 | 0x6f9504 | (unique, 0x100000a7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f9508 | (ram, 0x325aa0, 8)((unique, 0x10000101, 8), (unique, 0x10000109, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000101, 8), (unique, 0x10000109, 8) | inferred |
| 36 | 0x6f9508 | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6f9508 | (unique, 0x10000109, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000109, 8) | (register, 0x40a0, 8) | inferred |
| 38 | 0x6f950c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 39 | 0x6f950c | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 40 | 0x6f950c | (unique, 0x1000008e, 8) = ptradd((unique, 0x1000004e, 8), (unique, 0x100000e1, 8), (const, 0x18, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000004e, 8), (unique, 0x100000e1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6f950c | (register, 0x40a0, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6f9518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 43 | 0x6f951c | (unique, 0x100000d0, 1) = int_notequal((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 1) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f951c | if ((unique, 0x100000d0, 1)) goto (ram, 0x6f952c, 1) |  | (ram, 0x6f952c, 1), (unique, 0x100000d0, 1) | inferred |
| 45 | 0x6f951c | (unique, 0x100000c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x6f951c | (unique, 0x100000d1, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000d1, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 47 | 0x6f9520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 48 | 0x6f9520 | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f9524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6f9524 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6f9528 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 52 | 0x6f952c | *((unique, 0x100000d1, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (register, 0x4008, 8) | exact |
| 53 | 0x6f9530 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 54 | 0x6f9534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 55 | 0x6f953c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6f9540 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f9540 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9530, 1) |  | (ram, 0x6f9530, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6f9544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 59 | 0x6f9544 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6f954c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6f954c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6f9550 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x6f9554 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x6f9558 | branch((ram, 0x6f9530, 1)) |  | (ram, 0x6f9530, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6f94a0\n0x6f94c4"]
    BB1["Block 1\n0x6f94c8\n0x6f94d0"]
    BB2["Block 2\n0x6f9518\n0x6f951c"]
    BB3["Block 3\n0x6f94d4\n0x6f94e0"]
    BB4["Block 4\n0x6f94e0\n0x6f94e0"]
    BB5["Block 5\n0x6f94e0\n0x6f94ec"]
    BB6["Block 6\n0x6f94f0\n0x6f94f4"]
    BB7["Block 7\n0x6f9540\n0x6f9540"]
    BB8["Block 8\n0x6f9544\n0x6f9558"]
    BB9["Block 9\n0x6f94f8\n0x6f9510"]
    BB10["Block 10\n0x6f951c\n0x6f951c"]
    BB11["Block 11\n0x6f9520\n0x6f9528"]
    BB12["Block 12\n0x6f952c\n0x6f952c"]
    BB13["Block 13\n0x6f9530\n0x6f953c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f94a0 | 0x6f94c4 | 0 | 1 |
| 1 | 0x6f94c8 | 0x6f94d0 | 2 | 2 |
| 2 | 0x6f9518 | 0x6f951c | 1 | 1 |
| 3 | 0x6f94d4 | 0x6f94e0 | 1 | 2 |
| 4 | 0x6f94e0 | 0x6f94e0 | 1 | 1 |
| 5 | 0x6f94e0 | 0x6f94ec | 2 | 2 |
| 6 | 0x6f94f0 | 0x6f94f4 | 1 | 2 |
| 7 | 0x6f9540 | 0x6f9540 | 1 | 2 |
| 8 | 0x6f9544 | 0x6f9558 | 1 | 1 |
| 9 | 0x6f94f8 | 0x6f9510 | 1 | 1 |
| 10 | 0x6f951c | 0x6f951c | 2 | 2 |
| 11 | 0x6f9520 | 0x6f9528 | 1 | 1 |
| 12 | 0x6f952c | 0x6f952c | 2 | 1 |
| 13 | 0x6f9530 | 0x6f953c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6f94a0\n0x6f94c7"]
    BB1["Block 1\n0x6f94c8\n0x6f94d3"]
    BB2["Block 2\n0x6f94d4\n0x6f94ef"]
    BB3["Block 3\n0x6f94f0\n0x6f94f7"]
    BB4["Block 4\n0x6f94f8\n0x6f9513"]
    BB5["Block 5\n0x6f9514\n0x6f9517"]
    BB6["Block 6\n0x6f9518\n0x6f951f"]
    BB7["Block 7\n0x6f9520\n0x6f952b"]
    BB8["Block 8\n0x6f952c\n0x6f952f"]
    BB9["Block 9\n0x6f9530\n0x6f953f"]
    BB10["Block 10\n0x6f9540\n0x6f9543"]
    BB11["Block 11\n0x6f9544\n0x6f955b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f94a0 | 0x6f94c7 | 10 |
| 1 | 0x6f94c8 | 0x6f94d3 | 3 |
| 2 | 0x6f94d4 | 0x6f94ef | 7 |
| 3 | 0x6f94f0 | 0x6f94f7 | 2 |
| 4 | 0x6f94f8 | 0x6f9513 | 7 |
| 5 | 0x6f9514 | 0x6f9517 | 1 |
| 6 | 0x6f9518 | 0x6f951f | 2 |
| 7 | 0x6f9520 | 0x6f952b | 3 |
| 8 | 0x6f952c | 0x6f952f | 1 |
| 9 | 0x6f9530 | 0x6f953f | 4 |
| 10 | 0x6f9540 | 0x6f9543 | 1 |
| 11 | 0x6f9544 | 0x6f955b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a7, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    SetTask["SetTask"]
    SetTask_caller["SetTask"]
    SetTask_caller --> SetTask
    RegisterReference_callee["RegisterReference"]
    SetTask -->|"call"| RegisterReference_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
    None_callee[""]
    SetTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTask` | `CScriptedBrainTaskStore` | `0x318fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f9508` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9528` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9550` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d890` | — | — | DATA | No | Yes |
| `0x318fcc` | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | COMPUTED_CALL | Yes | Yes |
| `0x87ff78` | — | — | INDIRECTION | No | Yes |
| `0x8ef8e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CScriptedBrainTaskStore::SetTask | CScriptedBrainTaskStore | WRITE | Yes | Yes |

## Class Context: `CScriptedBrainTaskStore`

```mermaid
classDiagram
    class CScriptedBrainTaskStore {
        undefined ?
        SetTask()
        GetTask()
        Clear()
        SetTask()
        GetTask()
    }
    note "No inheritance relations found"
```

