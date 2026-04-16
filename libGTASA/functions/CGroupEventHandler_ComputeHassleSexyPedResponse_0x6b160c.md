# Function: `ComputeHassleSexyPedResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeHassleSexyPedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b160c` |
| **Signature** | `CTaskAllocator * ComputeHassleSexyPedResponse(CPedGroup * pPedGroup, CPed * pSexyPed, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6b160c` .. `0x6b16f7` |

## Function Metadata

**Comment:**

PedGroup.cpp:2911
DWARF DIE: db61df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b160c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeHassleSexyPedResponse(CPedGroup * pPedGroup, CPed * pSexyPed, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskGangHasslePed @ 0x3286a0 | CTaskGangHasslePed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskGangHasslePed @ 0x31bbb0 | CTaskGangHasslePed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: uint | uint
 * TYPE: long | long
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2911
   DWARF DIE: db61df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeHassleSexyPedResponse
          (CPedGroup *pPedGroup,CPed *pSexyPed,CPed *pOriginatorPed)

{
  uint uVar1;
  CPedGroupIntelligence *this;
  CPed *pPed;
  long lVar2;
  CTask local_a0;
  CTaskGangHasslePed CStack_90;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if (pSexyPed != (CPed *)0x0) {
    lVar2 = 0;
    do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar1 = rand();
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pMember@[???] */
      if ((0x4b < (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 100.0)) &&
         (pPed = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar2), pPed != (CPed *)0x0
         )) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CTaskGangHasslePed task@[???] */
        CTaskGangHasslePed::CTaskGangHasslePed(&CStack_90,pSexyPed,0,8000,12000);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_a0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
        local_a0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
        CPedGroupIntelligence::SetTask
                  (this,pPed,(CTask *)&CStack_90,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false
                  );
        CTask::~CTask(&local_a0);
        CTaskGangHasslePed::~CTaskGangHasslePed(&CStack_90);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x38);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b160c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b160c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b162c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6b162c` | **CBRANCH** | `` | `(ram, 0x6b16d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b1648` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6b164c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b164c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b1654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b1658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 9 | `0x6b1658` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6b1658` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b1658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6b165c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 13 | `0x6b1660` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 14 | `0x6b1664` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 15 | `0x6b1668` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 16 | `0x6b166c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 17 | `0x6b1674` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4b, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 18 | `0x6b1674` | **CBRANCH** | `` | `(ram, 0x6b16cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b1678` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6b1678` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b1678` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b1678` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (register, 0x40b0, 8)` | Integer addition |
| 23 | `0x6b1678` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 24 | `0x6b1678` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 25 | `0x6b167c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6b167c` | **CBRANCH** | `` | `(ram, 0x6b16cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b1680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b1694` | **CALL** | `` | `(ram, 0x3286a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 29 | `0x6b1694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6b169c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 31 | `0x6b169c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6b169c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b169c` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 34 | `0x6b16a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b16b8` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 36 | `0x6b16b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100000c5, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b16b8` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000e5, 8)` | Direct copy/assignment of a value |
| 38 | `0x6b16b8` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x6b16b8` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x6b16c0` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x6b16c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6b16c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b16c8` | **CALL** | `` | `(ram, 0x31bbb0, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x6b16c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6b16cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x6b16cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b16d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6b16d4` | **CBRANCH** | `` | `(ram, 0x6b1658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b16ec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6b16f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4000, 8) | ? | — | 691 | 695 | 4 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pSexyPed | (register, 0x4008, 8) | ? | — | 37 | 131 | 94 |
| this | (register, 0x4000, 8) | ? | — | 150 | 366 | 216 |
| uVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 166 | 454 | 288 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 166 | 703 | 537 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 56 | 454 | 398 |
| local_a0 | (unique, 0x100000c5, 8) | ? | — | 588 | 704 | 116 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 593 | 593 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 585 | 591 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 585 | 593 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 586 | 587 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 587 | 587 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 588 | 589 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 589 | 590 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 590 | 591 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 591 | 593 | 2 |
| pPed | (register, 0x40a8, 8) | ? | — | 115 | 150 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |
| pSexyPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x6b1658 | INT_ADD@0x6b1678, INT_ADD@0x6b16cc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b1658 | INDIRECT@0x6b1658 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b16cc | MULTIEQUAL@0x6b1658 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 39

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b160c | — |
| block_1 | BlockNode | B1 | 0x6b1630 | — |
| block_2 | BlockNode | B2 | 0x6b1658 | — |
| block_3 | BlockNode | B3 | 0x6b1678 | — |
| block_4 | BlockNode | B4 | 0x6b1680 | — |
| block_5 | BlockNode | B5 | 0x6b16cc | — |
| block_6 | BlockNode | B6 | 0x6b16d8 | — |
| stmt_0 | StmtNode | assignment | 0x6b160c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b160c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b162c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b162c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b16d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b1648 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b164c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b164c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005d, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1654 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6b1658 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1658 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1658 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1658 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6b165c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1660 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1664 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1668 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b166c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1674 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x4b, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6b1674 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b16cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b1678 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1678 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1678 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b1678 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (register, 0x40b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b1678 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1678 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b167c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6b167c | 26 |
| expr_53 | ExprNode | None (ram, 0x6b16cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1680 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6b1694 | 28 |
| expr_57 | ExprNode | None (ram, 0x3286a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1694 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x83, 4) | — | — |
| stmt_60 | StmtNode | call | 0x6b169c | 30 |
| expr_61 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b169c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x86, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b169c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x86, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b169c | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (register, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b16a0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6b16b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_72 | StmtNode | assignment | 0x6b16b8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x100000c5, 8), (const, 0x96, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b16b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b16b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b16b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6b16c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b16c0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x99, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b16c4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6b16c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x31bbb0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b16c8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xa2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b16cc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b16cc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6b16d0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6b16d4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6b1658, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b16ec | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6b16f4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b160c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6b160c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x6b162c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b162c | if ((unique, 0x31600, 1)) goto (ram, 0x6b16d8, 1) |  | (ram, 0x6b16d8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b1648 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6b164c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 6 | 0x6b164c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005d, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6b1654 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 8 | 0x6b1658 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 9 | 0x6b1658 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6b1658 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4f, 4) | inferred |
| 11 | 0x6b1658 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 12 | 0x6b165c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 13 | 0x6b1660 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 14 | 0x6b1664 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 15 | 0x6b1668 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 16 | 0x6b166c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x6b1674 | (unique, 0x2400, 1) = int_sless((const, 0x4b, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x4b, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x6b1674 | if ((unique, 0x2400, 1)) goto (ram, 0x6b16cc, 1) |  | (ram, 0x6b16cc, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x6b1678 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6b1678 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6b1678 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b1678 | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (register, 0x40b0, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (register, 0x40b0, 8) | exact |
| 23 | 0x6b1678 | (unique, 0x100000cd, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000b5, 8) | inferred |
| 24 | 0x6b1678 | (unique, 0xe300, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8) | inferred |
| 25 | 0x6b167c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b167c | if ((unique, 0x31600, 1)) goto (ram, 0x6b16cc, 1) |  | (ram, 0x6b16cc, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6b1680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 28 | 0x6b1694 | (ram, 0x3286a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x1f40, 4), (const, 0x2ee0, 4)) |  | (ram, 0x3286a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 29 | 0x6b1694 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x83, 4) | inferred |
| 30 | 0x6b169c | (ram, 0x32b7f0, 8)((unique, 0x100000dd, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000dd, 8) | inferred |
| 31 | 0x6b169c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x86, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x86, 4) | inferred |
| 32 | 0x6b169c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x86, 4) | inferred |
| 33 | 0x6b169c | (unique, 0x100000dd, 8) = cast((register, 0x8, 8)) | (unique, 0x100000dd, 8) | (register, 0x8, 8) | inferred |
| 34 | 0x6b16a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 35 | 0x6b16b8 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100000ed, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 36 | 0x6b16b8 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100000c5, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100000c5, 8), (const, 0x96, 4) | inferred |
| 37 | 0x6b16b8 | (unique, 0x100000c5, 8) = copy((unique, 0x100000e5, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000e5, 8) | inferred |
| 38 | 0x6b16b8 | (unique, 0x100000e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e5, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x6b16b8 | (unique, 0x100000ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ed, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6b16c0 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 41 | 0x6b16c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x99, 4) | inferred |
| 42 | 0x6b16c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 43 | 0x6b16c8 | (ram, 0x31bbb0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31bbb0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x6b16c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa2, 4) | inferred |
| 45 | 0x6b16cc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 46 | 0x6b16cc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 47 | 0x6b16d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 48 | 0x6b16d4 | if ((register, 0x108, 1)) goto (ram, 0x6b1658, 1) |  | (ram, 0x6b1658, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6b16ec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6b16f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b160c\n0x6b162c"]
    BB1["Block 1\n0x6b1630\n0x6b1654"]
    BB2["Block 2\n0x6b1658\n0x6b1674"]
    BB3["Block 3\n0x6b1678\n0x6b167c"]
    BB4["Block 4\n0x6b1680\n0x6b16c8"]
    BB5["Block 5\n0x6b16cc\n0x6b16d4"]
    BB6["Block 6\n0x6b16d8\n0x6b16f4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b160c | 0x6b162c | 0 | 2 |
| 1 | 0x6b1630 | 0x6b1654 | 1 | 1 |
| 2 | 0x6b1658 | 0x6b1674 | 2 | 2 |
| 3 | 0x6b1678 | 0x6b167c | 1 | 2 |
| 4 | 0x6b1680 | 0x6b16c8 | 1 | 1 |
| 5 | 0x6b16cc | 0x6b16d4 | 3 | 2 |
| 6 | 0x6b16d8 | 0x6b16f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b160c\n0x6b162f"]
    BB1["Block 1\n0x6b1630\n0x6b1657"]
    BB2["Block 2\n0x6b1658\n0x6b1677"]
    BB3["Block 3\n0x6b1678\n0x6b167f"]
    BB4["Block 4\n0x6b1680\n0x6b16cb"]
    BB5["Block 5\n0x6b16cc\n0x6b16d7"]
    BB6["Block 6\n0x6b16d8\n0x6b16f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b160c | 0x6b162f | 9 |
| 1 | 0x6b1630 | 0x6b1657 | 10 |
| 2 | 0x6b1658 | 0x6b1677 | 8 |
| 3 | 0x6b1678 | 0x6b167f | 2 |
| 4 | 0x6b1680 | 0x6b16cb | 19 |
| 5 | 0x6b16cc | 0x6b16d7 | 3 |
| 6 | 0x6b16d8 | 0x6b16f7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |
| parameter | pSexyPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3286a0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31bbb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeHassleSexyPedResponse["ComputeHassleSexyPedResponse"]
    ComputeResponseSexyPed_caller["ComputeResponseSexyPed"]
    ComputeResponseSexyPed_caller --> ComputeHassleSexyPedResponse
    rand_callee["rand"]
    ComputeHassleSexyPedResponse -->|"call"| rand_callee
    CTaskGangHasslePed_callee["CTaskGangHasslePed"]
    ComputeHassleSexyPedResponse -->|"call"| CTaskGangHasslePed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeHassleSexyPedResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeHassleSexyPedResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeHassleSexyPedResponse -->|"call"| _CTask_callee
    _CTaskGangHasslePed_callee["~CTaskGangHasslePed"]
    ComputeHassleSexyPedResponse -->|"call"| _CTaskGangHasslePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseSexyPed` | `CGroupEventHandler` | `0x6affb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b1658` | No | Yes | rand |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x3286a0` | `0x6b1694` | No | Yes | CTaskGangHasslePed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b169c` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b16b8` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b16c0` | No | Yes | ~CTask |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x31bbb0` | `0x6b16c8` | No | Yes | ~CTaskGangHasslePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d698` | — | — | INDIRECTION | No | Yes |
| `0x8e50d8` | — | — | DATA | No | Yes |
| `0x6b0170` | CGroupEventHandler::ComputeResponseSexyPed | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

