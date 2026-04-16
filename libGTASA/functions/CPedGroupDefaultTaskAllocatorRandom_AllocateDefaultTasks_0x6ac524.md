# Function: `AllocateDefaultTasks`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorRandom::AllocateDefaultTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ac524` |
| **Signature** | `void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorRandom * this, CPedGroup * pPedGroup, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorRandom` |
| **Class** | `CPedGroupDefaultTaskAllocatorRandom` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x6ac524` .. `0x6ac62b` |

## Function Metadata

**Comment:**

PedGroup.cpp:606
DWARF DIE: db04d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorRandom * this, CPedGroup * pPedGroup, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ac524
 * Qualified namespace: CPedGroupDefaultTaskAllocatorRandom
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorRandom
 * Signature: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorRandom * this, CPedGroup * pPedGroup, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGangFollower @ 0x31a6f0 | CTaskComplexGangFollower
 * CALLEE: SetFollowLeader @ 0x326880 | CTaskComplexGangFollower
 * CALLEE: CTaskComplexGangLeader @ 0x31f7a0 | CTaskComplexGangLeader
 * TYPE: long | long
 * TYPE: CTask * * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPedGroupDefaultTaskAllocatorRandom * | CPedGroupDefaultTaskAllocatorRandom
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:606
   DWARF DIE: db04d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorRandom * this,
   CPedGroup * pPedGroup, CPed * pPed) */

void __thiscall
CPedGroupDefaultTaskAllocatorRandom::AllocateDefaultTasks
          (CPedGroupDefaultTaskAllocatorRandom *this,CPedGroup *pPedGroup,CPed *pPed)

{
  CTaskComplexGangFollower *this_00;
  CTaskComplexGangLeader *this_01;
  CPed *pCVar1;
  long lVar2;
  CTask **ppCVar3;
  long lVar4;
  CVector offsetPos;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: int i@[???] */
  lVar2 = 0;
  ppCVar3 = &(pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pTask;
  lVar4 = 0xd9f598;
  do {
    if ((((CPedTaskPair *)(ppCVar3 + -1))->m_pPed != (CPed *)0x0) &&
       (pPed == (CPed *)0x0 || ((CPedTaskPair *)(ppCVar3 + -1))->m_pPed == pPed)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexGangFollower * pFollowTask@[???]
                       Unresolved local var: CVector2D * vOffset@[???] */
      this_00 = CTask::operator_new(0x60);
      offsetPos.super_RwV3d.z = 0.0;
      offsetPos.super_RwV3d._0_8_ = *(ulong *)(lVar4 + -4);
      CTaskComplexGangFollower::CTaskComplexGangFollower
                (this_00,pPedGroup,(pPedGroup->m_membership).m_pMembers[7],(uint8)lVar2,offsetPos,
                 10.0);
      *ppCVar3 = (CTask *)this_00;
      CTaskComplexGangFollower::SetFollowLeader(this_00,pPedGroup->m_followLeader != '\0');
    }
    lVar2 = lVar2 + 1;
    ppCVar3 = ppCVar3 + 4;
    lVar4 = lVar4 + 8;
  } while (lVar2 != 7);
  pCVar1 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pPed;
  if ((pCVar1 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar1 == pPed)) {
    this_01 = CTask::operator_new(0x48);
    CTaskComplexGangLeader::CTaskComplexGangLeader(this_01,pPedGroup);
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pTask = (CTask *)this_01;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ac54c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6ac550` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ac550` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000084, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ac550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ac554` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xd9f598, 8)` | Direct copy/assignment of a value |
| 5 | `0x6ac55c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 6 | `0x6ac55c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6ac55c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6ac55c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6ac55c` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6ac55c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ac55c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 12 | `0x6ac560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x6ac568` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 14 | `0x6ac570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6ac570` | **CBRANCH** | `` | `(ram, 0x6ac5c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ac578` | **CBRANCH** | `` | `(ram, 0x6ac5c8, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ac578` | **BOOL_OR** | `(unique, 0x1000007d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 18 | `0x6ac580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 19 | `0x6ac584` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6ac584` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ac584` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ac584` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6ac588` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 24 | `0x6ac588` | **LOAD** | `(unique, 0x1000004d, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x6ac588` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 26 | `0x6ac5a0` | **CALL** | `` | `(ram, 0x31a6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 27 | `0x6ac5a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 28 | `0x6ac5a0` | **SUBPIECE** | `(unique, 0x10000055, 1)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x6ac5a0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x6ac5a0` | **COPY** | `(VARIABLE, 0x10, 8)` | `(unique, 0x1000004d, 8)` | Direct copy/assignment of a value |
| 31 | `0x6ac5a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x10000164, 8)` | Store value to memory address |
| 32 | `0x6ac5a4` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x6ac5a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x6ac5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ac5ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x6ac5c4` | **CALL** | `` | `(ram, 0x326880, 8), (register, 0x4000, 8), (unique, 0x31500, 1)` | Direct function call |
| 37 | `0x6ac5c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x6ac5cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ac5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6ac5d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x6ac5d8` | **CBRANCH** | `` | `(ram, 0x6ac55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6ac5dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 43 | `0x6ac5dc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ac5dc` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ac5dc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000c4, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ac5dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ac5e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x6ac5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 49 | `0x6ac5f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6ac5f0` | **CBRANCH** | `` | `(ram, 0x6ac614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ac5f8` | **CBRANCH** | `` | `(ram, 0x6ac614, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6ac5f8` | **BOOL_OR** | `(unique, 0x10000081, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 53 | `0x6ac600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 54 | `0x6ac60c` | **CALL** | `` | `(ram, 0x31f7a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x6ac610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016c, 8)` | Store value to memory address |
| 56 | `0x6ac610` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ac610` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000dc, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ac610` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ac610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ac610` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x6ac628` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 49 | 433 | 384 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 159 | 433 | 274 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 94 | 433 | 339 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 432 | 747 | 315 |
| ppCVar3 | (unique, 0x23700, 8) | ? | — | 432 | 733 | 301 |
| ppCVar3 | (register, 0x40b8, 8) | ? | — | 121 | 733 | 612 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 135 | 429 | 294 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 135 | 624 | 489 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 38 | 429 | 391 |
| pCVar1 | (register, 0x4050, 8) | ? | — | 166 | 188 | 22 |
| this_01 | (register, 0x4000, 8) | ? | — | 196 | 757 | 561 |
| this_00 | (register, 0x4000, 8) | ? | — | 91 | 756 | 665 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 119 | 737 | 618 |
| pPed | (register, 0x4010, 8) | ? | — | 65 | 182 | 117 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 119 | 248 | 129 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pPed | CPed * | 1 |
| this | CPedGroupDefaultTaskAllocatorRandom * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40c0, 8) | 0x6ac55c | INT_ADD@0x6ac588, INT_ADD@0x6ac5d4 |
| ppCVar3 | (register, 0x40b8, 8) | 0x6ac55c | PTRADD@0x6ac55c, STORE@0x6ac5a4, PTRADD@0x6ac5cc |
| lVar2 | (register, 0x40a8, 8) | 0x6ac55c | SUBPIECE@0x6ac5a0, INT_ADD@0x6ac5c8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ac524 | — |
| block_1 | BlockNode | B1 | 0x6ac55c | — |
| block_2 | BlockNode | B2 | 0x6ac574 | — |
| block_3 | BlockNode | B3 | 0x6ac57c | — |
| block_4 | BlockNode | B4 | 0x6ac5c8 | — |
| block_5 | BlockNode | B5 | 0x6ac5dc | — |
| block_6 | BlockNode | B6 | 0x6ac5f4 | — |
| block_7 | BlockNode | B7 | 0x6ac5fc | — |
| block_8 | BlockNode | B8 | 0x6ac614 | — |
| stmt_0 | StmtNode | assignment | 0x6ac54c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ac550 | 1 |
| expr_3 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ac550 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000084, 8), (const, 0x318, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ac550 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ac554 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0xd9f598, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ac55c | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ac55c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ac55c | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ac55c | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ac55c | 9 |
| expr_19 | ExprNode | (unique, 0x10000154, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x6ac55c | 10 |
| expr_21 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ac55c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000154, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ac560 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ac568 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ac570 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6ac570 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ac5c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6ac578 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ac5c8, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ac578 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007d, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6ac580 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6ac584 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ac584 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ac584 | 21 |
| expr_43 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ac584 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ac588 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6ac588 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004d, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ac588 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6ac5a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x31a6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_54 | StmtNode | assignment | 0x6ac5a0 | 27 |
| expr_55 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ac5a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000055, 1) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ac5a0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ac5a0 | 30 |
| expr_61 | ExprNode | (VARIABLE, 0x10, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6ac5a4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x10000164, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ac5a4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6ac5a8 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ac5a8 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ac5ac | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6ac5c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x326880, 8), (register, 0x4000, 8), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ac5c8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ac5cc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ac5d0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ac5d4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6ac5d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6ac55c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6ac5dc | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ac5dc | 43 |
| expr_87 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ac5dc | 44 |
| expr_89 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ac5dc | 45 |
| expr_91 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000c4, 8), (const, 0x318, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ac5dc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ac5e0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ac5e8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ac5f0 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ac5f0 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ac614, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6ac5f8 | 51 |
| expr_103 | ExprNode | None (ram, 0x6ac614, 1), (unique, 0x10000081, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ac5f8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000081, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6ac600 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6ac60c | 54 |
| expr_109 | ExprNode | None (ram, 0x31f7a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6ac610 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ac610 | 56 |
| expr_113 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ac610 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000dc, 8), (const, 0x318, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ac610 | 58 |
| expr_117 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x6ac610 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ac610 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x6ac628 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ac54c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6ac550 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 2 | 0x6ac550 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x318, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000084, 8), (const, 0x318, 8) | inferred |
| 3 | 0x6ac550 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ac554 | (unique, 0x23700, 8) = copy((const, 0xd9f598, 8)) | (unique, 0x23700, 8) | (const, 0xd9f598, 8) | inferred |
| 5 | 0x6ac55c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 6 | 0x6ac55c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6ac55c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6ac55c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6ac55c | (unique, 0x10000154, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000154, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6ac55c | (unique, 0x1000009c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ac55c | (unique, 0xcb00, 8) = cast((unique, 0x10000154, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000154, 8) | inferred |
| 12 | 0x6ac560 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6ac568 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x6ac570 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ac570 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac5c8, 1) |  | (ram, 0x6ac5c8, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6ac578 | if ((unique, 0x1000007d, 1)) goto (ram, 0x6ac5c8, 1) |  | (ram, 0x6ac5c8, 1), (unique, 0x1000007d, 1) | inferred |
| 17 | 0x6ac578 | (unique, 0x1000007d, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000007d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6ac580 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 19 | 0x6ac584 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6ac584 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6ac584 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ac584 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ac588 | (unique, 0x1000015c, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000015c, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 24 | 0x6ac588 | (unique, 0x1000004d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004d, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x6ac588 | (unique, 0xef00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015c, 8) | inferred |
| 26 | 0x6ac5a0 | (ram, 0x31a6f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x10000055, 1), (VARIABLE, 0x0, 12), (const, 0x41200000, 4)) |  | (ram, 0x31a6f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 27 | 0x6ac5a0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 28 | 0x6ac5a0 | (unique, 0x10000055, 1) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000055, 1) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6ac5a0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x6ac5a0 | (VARIABLE, 0x10, 8) = copy((unique, 0x1000004d, 8)) | (VARIABLE, 0x10, 8) | (unique, 0x1000004d, 8) | inferred |
| 31 | 0x6ac5a4 | *((register, 0x40b8, 8)) = (unique, 0x10000164, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x10000164, 8) | exact |
| 32 | 0x6ac5a4 | (unique, 0x10000164, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6ac5a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x6ac5a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6ac5ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x6ac5c4 | (ram, 0x326880, 8)((register, 0x4000, 8), (unique, 0x31500, 1)) |  | (ram, 0x326880, 8), (register, 0x4000, 8), (unique, 0x31500, 1) | inferred |
| 37 | 0x6ac5c8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 38 | 0x6ac5cc | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ac5d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 40 | 0x6ac5d4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 41 | 0x6ac5d8 | if ((register, 0x108, 1)) goto (ram, 0x6ac55c, 1) |  | (ram, 0x6ac55c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6ac5dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 43 | 0x6ac5dc | (unique, 0x100000c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 44 | 0x6ac5dc | (unique, 0x100000d4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ac5dc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x318, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000c4, 8), (const, 0x318, 8) | inferred |
| 46 | 0x6ac5dc | (unique, 0xc200, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 47 | 0x6ac5e0 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ac5e8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 49 | 0x6ac5f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ac5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac614, 1) |  | (ram, 0x6ac614, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6ac5f8 | if ((unique, 0x10000081, 1)) goto (ram, 0x6ac614, 1) |  | (ram, 0x6ac614, 1), (unique, 0x10000081, 1) | inferred |
| 52 | 0x6ac5f8 | (unique, 0x10000081, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000081, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6ac600 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 54 | 0x6ac60c | (ram, 0x31f7a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31f7a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x6ac610 | *((unique, 0xc200, 8)) = (unique, 0x1000016c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016c, 8) | exact |
| 56 | 0x6ac610 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 57 | 0x6ac610 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x318, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000dc, 8), (const, 0x318, 8) | inferred |
| 58 | 0x6ac610 | (unique, 0x10000144, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6ac610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6ac610 | (unique, 0x1000016c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x6ac628 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac524\n0x6ac558"]
    BB1["Block 1\n0x6ac55c\n0x6ac570"]
    BB2["Block 2\n0x6ac574\n0x6ac578"]
    BB3["Block 3\n0x6ac57c\n0x6ac5c4"]
    BB4["Block 4\n0x6ac5c8\n0x6ac5d8"]
    BB5["Block 5\n0x6ac5dc\n0x6ac5f0"]
    BB6["Block 6\n0x6ac5f4\n0x6ac5f8"]
    BB7["Block 7\n0x6ac5fc\n0x6ac610"]
    BB8["Block 8\n0x6ac614\n0x6ac628"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ac524 | 0x6ac558 | 0 | 1 |
| 1 | 0x6ac55c | 0x6ac570 | 2 | 2 |
| 2 | 0x6ac574 | 0x6ac578 | 1 | 2 |
| 3 | 0x6ac57c | 0x6ac5c4 | 1 | 1 |
| 4 | 0x6ac5c8 | 0x6ac5d8 | 3 | 2 |
| 5 | 0x6ac5dc | 0x6ac5f0 | 1 | 2 |
| 6 | 0x6ac5f4 | 0x6ac5f8 | 1 | 2 |
| 7 | 0x6ac5fc | 0x6ac610 | 1 | 1 |
| 8 | 0x6ac614 | 0x6ac628 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac524\n0x6ac55b"]
    BB1["Block 1\n0x6ac55c\n0x6ac573"]
    BB2["Block 2\n0x6ac574\n0x6ac57b"]
    BB3["Block 3\n0x6ac57c\n0x6ac5af"]
    BB4["Block 4\n0x6ac5b0\n0x6ac5bb"]
    BB5["Block 5\n0x6ac5bc\n0x6ac5c3"]
    BB6["Block 6\n0x6ac5c4\n0x6ac5c7"]
    BB7["Block 7\n0x6ac5c8\n0x6ac5db"]
    BB8["Block 8\n0x6ac5dc\n0x6ac5f3"]
    BB9["Block 9\n0x6ac5f4\n0x6ac5fb"]
    BB10["Block 10\n0x6ac5fc\n0x6ac613"]
    BB11["Block 11\n0x6ac614\n0x6ac62b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ac524 | 0x6ac55b | 14 |
| 1 | 0x6ac55c | 0x6ac573 | 6 |
| 2 | 0x6ac574 | 0x6ac57b | 2 |
| 3 | 0x6ac57c | 0x6ac5af | 13 |
| 4 | 0x6ac5b0 | 0x6ac5bb | 3 |
| 5 | 0x6ac5bc | 0x6ac5c3 | 2 |
| 6 | 0x6ac5c4 | 0x6ac5c7 | 1 |
| 7 | 0x6ac5c8 | 0x6ac5db | 5 |
| 8 | 0x6ac5dc | 0x6ac5f3 | 6 |
| 9 | 0x6ac5f4 | 0x6ac5fb | 2 |
| 10 | 0x6ac5fc | 0x6ac613 | 6 |
| 11 | 0x6ac614 | 0x6ac62b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupDefaultTaskAllocatorRandom * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31a6f0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x326880, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f7a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateDefaultTasks["AllocateDefaultTasks"]
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexGangFollower_callee["CTaskComplexGangFollower"]
    AllocateDefaultTasks -->|"call"| CTaskComplexGangFollower_callee
    SetFollowLeader_callee["SetFollowLeader"]
    AllocateDefaultTasks -->|"call"| SetFollowLeader_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexGangLeader_callee["CTaskComplexGangLeader"]
    AllocateDefaultTasks -->|"call"| CTaskComplexGangLeader_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac580` | No | Yes | operator_new |
| `CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x31a6f0` | `0x6ac5a0` | No | Yes | CTaskComplexGangFollower |
| `SetFollowLeader` | `CTaskComplexGangFollower` | `0x326880` | `0x6ac5c4` | No | Yes | SetFollowLeader |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac600` | No | Yes | operator_new |
| `CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x31f7a0` | `0x6ac60c` | No | Yes | CTaskComplexGangLeader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d490` | — | — | INDIRECTION | No | Yes |
| `0x8e47d8` | — | — | DATA | No | Yes |
| `0x9327c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPedGroupDefaultTaskAllocatorRandom::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorRandom | WRITE | Yes | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorRandom`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorRandom {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual AllocateDefaultTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9327b0`
