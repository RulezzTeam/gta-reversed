# Function: `ComputeKillPlayerBasicResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeKillPlayerBasicResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b16f8` |
| **Signature** | `CTaskAllocator * ComputeKillPlayerBasicResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6b16f8` .. `0x6b17d7` |

## Function Metadata

**Comment:**

PedGroup.cpp:2781
DWARF DIE: db6335
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b16f8
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeKillPlayerBasicResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexKillPedOnFoot @ 0x329510 | CTaskComplexKillPedOnFoot
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: bool | bool
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2781
   DWARF DIE: db6335
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeKillPlayerBasicResponse
          (CPedGroup *pPedGroup,CPed *pThreatPed,CPed *pOriginatorPed,bool8 bDamageOriginator)

{
  bool bVar1;
  CPedGroupIntelligence *this;
  CPed *pPed;
  long lVar2;
  CTask local_a0;
  CTaskComplexKillPedOnFoot CStack_90;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if (pThreatPed != (CPed *)0x0) {
    bVar1 = IsKillTaskAppropriate(pPedGroup,pThreatPed);
    if (bVar1) {
      lVar2 = 0;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
        pPed = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar2);
        if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTaskComplexKillPedOnFoot task@[???] */
          CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(&CStack_90,pThreatPed,-1,0,0,0,1);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_a0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
          local_a0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetTask
                    (this,pPed,(CTask *)&CStack_90,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,
                     false);
          CTask::~CTask(&local_a0);
          CTaskComplexKillPedOnFoot::~CTaskComplexKillPedOnFoot(&CStack_90);
        }
        lVar2 = lVar2 + 8;
      } while (lVar2 != 0x40);
    }
    else {
      ComputeFleePedResponse(pPedGroup,pThreatPed,pOriginatorPed,bDamageOriginator);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b16f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b16f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b1718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b1718` | **CBRANCH** | `` | `(ram, 0x6b17bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b1724` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x6b1724` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6b1724` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6b1724` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b1728` | **CBRANCH** | `` | `(ram, 0x6b17b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b1734` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6b1738` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b1738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b1740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b1744` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x6b1744` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b1744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b1744` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b1744` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b1744` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (register, 0x40b0, 8)` | Integer addition |
| 19 | `0x6b1744` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 20 | `0x6b1744` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 21 | `0x6b1748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6b1748` | **CBRANCH** | `` | `(ram, 0x6b17a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b174c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b1768` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 25 | `0x6b1768` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b1770` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 27 | `0x6b1770` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b1770` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b1770` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 30 | `0x6b1774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b178c` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 32 | `0x6b178c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100000c9, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b178c` | **COPY** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000e9, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b178c` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6b178c` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x6b1794` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 37 | `0x6b1794` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6b1798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b179c` | **CALL** | `` | `(ram, 0x329510, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x6b179c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b17a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x6b17a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6b17a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6b17a8` | **CBRANCH** | `` | `(ram, 0x6b1744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b17b8` | **CALL** | `` | `(ram, 0x6b0978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 46 | `0x6b17cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b17d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 129 | 416 | 287 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 129 | 539 | 410 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 48 | 416 | 368 |
| pPed | (register, 0x40a8, 8) | ? | — | 74 | 113 | 39 |
| this | (register, 0x4000, 8) | ? | — | 113 | 327 | 214 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| local_a0 | (unique, 0x100000c9, 8) | ? | — | 435 | 540 | 105 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 431 | 431 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 431 | 439 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 433 | 439 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 433 | 434 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 434 | 434 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 435 | 436 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 436 | 437 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 437 | 438 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 438 | 439 | 1 |
| pThreatPed | (register, 0x4008, 8) | ? | — | 34 | 183 | 149 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 39 | 531 | 492 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 183 | 430 | 247 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 430 | 430 | 0 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 183 | 345 | 162 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 345 | 345 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pThreatPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| bDamageOriginator | typedef bool8 uchar | 2 |
| pOriginatorPed | CPed * | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x6b1744 | INT_ADD@0x6b1744, INT_ADD@0x6b17a0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b1744 | INDIRECT@0x6b1768, MULTIEQUAL@0x6b17a0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b17a0 | MULTIEQUAL@0x6b1744 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 48

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b16f8 | — |
| block_1 | BlockNode | B1 | 0x6b171c | — |
| block_2 | BlockNode | B2 | 0x6b17b0 | — |
| block_3 | BlockNode | B3 | 0x6b172c | — |
| block_4 | BlockNode | B4 | 0x6b1744 | — |
| block_5 | BlockNode | B5 | 0x6b174c | — |
| block_6 | BlockNode | B6 | 0x6b17a0 | — |
| block_7 | BlockNode | B7 | 0x6b17bc | — |
| stmt_0 | StmtNode | assignment | 0x6b16f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b16f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1718 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b1718 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b17bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6b1724 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6b1724 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b1724 | 6 |
| expr_13 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1724 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6b1728 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b17b0, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1734 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1738 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1738 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1740 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6b1744 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1744 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1744 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1744 | 16 |
| expr_33 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1744 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b1744 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1744 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1744 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1748 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6b1748 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b17a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b174c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6b1768 | 24 |
| expr_49 | ExprNode | None (ram, 0x328040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b1768 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6b1770 | 26 |
| expr_53 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1770 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1770 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1770 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e1, 8) (register, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b1774 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6b178c | 31 |
| expr_63 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_64 | StmtNode | assignment | 0x6b178c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x100000c9, 8), (const, 0x71, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b178c | 33 |
| expr_67 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b178c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b178c | 35 |
| expr_71 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6b1794 | 36 |
| expr_73 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b1794 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x74, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b1798 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6b179c | 39 |
| expr_79 | ExprNode | None (ram, 0x329510, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b179c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b17a0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b17a0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x6b17a4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6b17a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b1744, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6b17b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x6b0978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_92 | StmtNode | assignment | 0x6b17cc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6b17d4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b16f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6b16f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x6b1718 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b1718 | if ((unique, 0x31600, 1)) goto (ram, 0x6b17bc, 1) |  | (ram, 0x6b17bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b1724 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6b1724 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x27, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x27, 4) | inferred |
| 6 | 0x6b1724 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x27, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x27, 4) | inferred |
| 7 | 0x6b1724 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x27, 4) | inferred |
| 8 | 0x6b1728 | if ((register, 0x4000, 1)) goto (ram, 0x6b17b0, 1) |  | (ram, 0x6b17b0, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x6b1734 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6b1738 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x6b1738 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6b1740 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 13 | 0x6b1744 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x6b1744 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6b1744 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 16 | 0x6b1744 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6b1744 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6b1744 | (unique, 0x100000d9, 8) = (unique, 0x100000d1, 8) + (register, 0x40b0, 8) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (register, 0x40b0, 8) | exact |
| 19 | 0x6b1744 | (unique, 0x100000d1, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000b9, 8) | inferred |
| 20 | 0x6b1744 | (unique, 0xe300, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8) | inferred |
| 21 | 0x6b1748 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b1748 | if ((unique, 0x31600, 1)) goto (ram, 0x6b17a0, 1) |  | (ram, 0x6b17a0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6b174c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 24 | 0x6b1768 | (ram, 0x328040, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 25 | 0x6b1768 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x5e, 4) | inferred |
| 26 | 0x6b1770 | (ram, 0x32b7f0, 8)((unique, 0x100000e1, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e1, 8) | inferred |
| 27 | 0x6b1770 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x61, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x61, 4) | inferred |
| 28 | 0x6b1770 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x61, 4) | inferred |
| 29 | 0x6b1770 | (unique, 0x100000e1, 8) = cast((register, 0x8, 8)) | (unique, 0x100000e1, 8) | (register, 0x8, 8) | inferred |
| 30 | 0x6b1774 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 31 | 0x6b178c | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100000f1, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 32 | 0x6b178c | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100000c9, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100000c9, 8), (const, 0x71, 4) | inferred |
| 33 | 0x6b178c | (unique, 0x100000c9, 8) = copy((unique, 0x100000e9, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000e9, 8) | inferred |
| 34 | 0x6b178c | (unique, 0x100000e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6b178c | (unique, 0x100000f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6b1794 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 37 | 0x6b1794 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x74, 4) | inferred |
| 38 | 0x6b1798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 39 | 0x6b179c | (ram, 0x329510, 8)((unique, 0x23700, 8)) |  | (ram, 0x329510, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x6b179c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7d, 4) | inferred |
| 41 | 0x6b17a0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 42 | 0x6b17a0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 43 | 0x6b17a4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 44 | 0x6b17a8 | if ((register, 0x108, 1)) goto (ram, 0x6b1744, 1) |  | (ram, 0x6b1744, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6b17b8 | (ram, 0x6b0978, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 46 | 0x6b17cc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x6b17d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6b16f8\n0x6b1718"]
    BB1["Block 1\n0x6b171c\n0x6b1728"]
    BB2["Block 2\n0x6b17b0\n0x6b17b8"]
    BB3["Block 3\n0x6b172c\n0x6b1740"]
    BB4["Block 4\n0x6b1744\n0x6b1748"]
    BB5["Block 5\n0x6b174c\n0x6b179c"]
    BB6["Block 6\n0x6b17a0\n0x6b17a8"]
    BB7["Block 7\n0x6b17bc\n0x6b17d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b16f8 | 0x6b1718 | 0 | 2 |
| 1 | 0x6b171c | 0x6b1728 | 1 | 2 |
| 2 | 0x6b17b0 | 0x6b17b8 | 1 | 1 |
| 3 | 0x6b172c | 0x6b1740 | 1 | 1 |
| 4 | 0x6b1744 | 0x6b1748 | 2 | 2 |
| 5 | 0x6b174c | 0x6b179c | 1 | 1 |
| 6 | 0x6b17a0 | 0x6b17a8 | 2 | 2 |
| 7 | 0x6b17bc | 0x6b17d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6b16f8\n0x6b171b"]
    BB1["Block 1\n0x6b171c\n0x6b172b"]
    BB2["Block 2\n0x6b172c\n0x6b1743"]
    BB3["Block 3\n0x6b1744\n0x6b174b"]
    BB4["Block 4\n0x6b174c\n0x6b179f"]
    BB5["Block 5\n0x6b17a0\n0x6b17ab"]
    BB6["Block 6\n0x6b17ac\n0x6b17af"]
    BB7["Block 7\n0x6b17b0\n0x6b17bb"]
    BB8["Block 8\n0x6b17bc\n0x6b17d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b16f8 | 0x6b171b | 9 |
| 1 | 0x6b171c | 0x6b172b | 4 |
| 2 | 0x6b172c | 0x6b1743 | 6 |
| 3 | 0x6b1744 | 0x6b174b | 2 |
| 4 | 0x6b174c | 0x6b179f | 21 |
| 5 | 0x6b17a0 | 0x6b17ab | 3 |
| 6 | 0x6b17ac | 0x6b17af | 1 |
| 7 | 0x6b17b0 | 0x6b17bb | 3 |
| 8 | 0x6b17bc | 0x6b17d7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pThreatPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | bDamageOriginator | typedef bool8 uchar |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x329510, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeKillPlayerBasicResponse["ComputeKillPlayerBasicResponse"]
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> ComputeKillPlayerBasicResponse
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> ComputeKillPlayerBasicResponse
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeKillPlayerBasicResponse -->|"call"| IsKillTaskAppropriate_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeKillPlayerBasicResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeKillPlayerBasicResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeKillPlayerBasicResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeKillPlayerBasicResponse -->|"call"| _CTask_callee
    _CTaskComplexKillPedOnFoot_callee["~CTaskComplexKillPedOnFoot"]
    ComputeKillPlayerBasicResponse -->|"call"| _CTaskComplexKillPedOnFoot_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeKillPlayerBasicResponse -->|"call"| ComputeFleePedResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6b1724` | No | No |  |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x6b1768` | No | Yes | CTaskComplexKillPedOnFoot |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b1770` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b178c` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b1794` | No | Yes | ~CTask |
| `~CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x329510` | `0x6b179c` | No | Yes | ~CTaskComplexKillPedOnFoot |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b17b8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d6a0` | — | — | INDIRECTION | No | Yes |
| `0x8e5108` | — | — | DATA | No | Yes |
| `0x6aff70` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0520` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

