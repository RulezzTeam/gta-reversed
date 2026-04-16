# Function: `ComputeHandSignalResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeHandSignalResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1550` |
| **Signature** | `CTaskAllocator * ComputeHandSignalResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x6b1550` .. `0x6b160b` |

## Function Metadata

**Comment:**

PedGroup.cpp:3174
DWARF DIE: db60ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1550
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeHandSignalResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexSignalAtPed @ 0x31aa90 | CTaskComplexSignalAtPed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexSignalAtPed @ 0x31d740 | CTaskComplexSignalAtPed
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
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
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3174
   DWARF DIE: db60ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeHandSignalResponse
          (CPedGroup *pPedGroup,CPed *pThreatPed,CPed *pOriginatorPed)

{
  bool bVar1;
  CPedGroupIntelligence *this;
  CPed *this_00;
  long lVar2;
  CTask local_78;
  CTaskComplexSignalAtPed CStack_68;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if (pThreatPed != (CPed *)0x0) {
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
      this_00 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar2);
      if ((this_00 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(this_00), !bVar1)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTaskComplexSignalAtPed task@[???] */
        CTaskComplexSignalAtPed::CTaskComplexSignalAtPed(&CStack_68,pThreatPed,-1,'\0');
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_78);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
        local_78._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
        CPedGroupIntelligence::SetTask
                  (this,this_00,(CTask *)&CStack_68,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,
                   false);
        CTask::~CTask(&local_78);
        CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed(&CStack_68);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x40);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b156c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6b156c` | **CBRANCH** | `` | `(ram, 0x6b15f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6b1578` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6b157c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b157c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000049, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b1584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b1588` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x6b1588` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6b1588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6b1588` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b1588` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b1588` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (register, 0x40b0, 8)` | Integer addition |
| 12 | `0x6b1588` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 13 | `0x6b1588` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 14 | `0x6b158c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6b158c` | **CBRANCH** | `` | `(ram, 0x6b15e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b1594` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 17 | `0x6b1594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b1598` | **CBRANCH** | `` | `(ram, 0x6b15e4, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b1598` | **BOOL_NEGATE** | `(unique, 0x10000048, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x6b159c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b15ac` | **CALL** | `` | `(ram, 0x31aa90, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 22 | `0x6b15ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b15b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b15b4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 25 | `0x6b15b4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b15b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6b15b4` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x6b15b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b15d0` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 30 | `0x6b15d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100000c1, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b15d0` | **COPY** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000e1, 8)` | Direct copy/assignment of a value |
| 32 | `0x6b15d0` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x6b15d0` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x6b15d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b15d8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x6b15d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b15dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6b15e0` | **CALL** | `` | `(ram, 0x31d740, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x6b15e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6b15e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x6b15e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6b15e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6b15ec` | **CBRANCH** | `` | `(ram, 0x6b1588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b1600` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b1608` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pThreatPed | (register, 0x4008, 8) | ? | — | 33 | 87 | 54 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 485 | 489 | 4 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| this_00 | (register, 0x40a8, 8) | ? | — | 64 | 112 | 48 |
| this | (register, 0x4000, 8) | ? | — | 112 | 322 | 210 |
| bVar1 | (register, 0x4000, 1) | ? | — | 69 | 484 | 415 |
| local_78 | (unique, 0x100000c1, 8) | ? | — | 404 | 500 | 96 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 409 | 409 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 401 | 409 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 401 | 407 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 402 | 403 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 403 | 403 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 404 | 405 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 405 | 406 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 406 | 407 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 407 | 409 | 2 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 134 | 391 | 257 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 134 | 499 | 365 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 38 | 391 | 353 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pThreatPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6b1588 | INDIRECT@0x6b1594, MULTIEQUAL@0x6b15e4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x6b15e4 | MULTIEQUAL@0x6b1588 |
| lVar2 | (register, 0x40b0, 8) | 0x6b1588 | INT_ADD@0x6b1588, INT_ADD@0x6b15e4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 40

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1550 | — |
| block_1 | BlockNode | B1 | 0x6b1570 | — |
| block_2 | BlockNode | B2 | 0x6b1588 | — |
| block_3 | BlockNode | B3 | 0x6b1590 | — |
| block_4 | BlockNode | B4 | 0x6b159c | — |
| block_5 | BlockNode | B5 | 0x6b15e4 | — |
| block_6 | BlockNode | B6 | 0x6b15f0 | — |
| stmt_0 | StmtNode | assignment | 0x6b156c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6b156c | 1 |
| expr_3 | ExprNode | None (ram, 0x6b15f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1578 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b157c | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b157c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000049, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b1584 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6b1588 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1588 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b1588 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1588 | 9 |
| expr_19 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1588 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1588 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1588 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1588 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b158c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6b158c | 15 |
| expr_31 | ExprNode | None (ram, 0x6b15e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6b1594 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1594 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6b1598 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b15e4, 1), (unique, 0x10000048, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1598 | 19 |
| expr_39 | ExprNode | (unique, 0x10000048, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b159c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6b15ac | 21 |
| expr_43 | ExprNode | None (ram, 0x31aa90, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b15ac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b15b0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6b15b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b15b4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x60, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b15b4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b15b4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b15b8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6b15d0 | 29 |
| expr_59 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_60 | StmtNode | assignment | 0x6b15d0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x100000c1, 8), (const, 0x70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b15d0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b15d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b15d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b15d4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6b15d8 | 35 |
| expr_71 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b15d8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b15dc | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6b15e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x31d740, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b15e0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x82, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b15e4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b15e4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x6b15e8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b15ec | 43 |
| expr_87 | ExprNode | None (ram, 0x6b1588, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b1600 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6b1608 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b156c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6b156c | if ((unique, 0x31600, 1)) goto (ram, 0x6b15f0, 1) |  | (ram, 0x6b15f0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6b1578 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6b157c | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 4 | 0x6b157c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000049, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6b1584 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 6 | 0x6b1588 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x6b1588 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6b1588 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 9 | 0x6b1588 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6b1588 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b1588 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (register, 0x40b0, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (register, 0x40b0, 8) | exact |
| 12 | 0x6b1588 | (unique, 0x100000c9, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000b1, 8) | inferred |
| 13 | 0x6b1588 | (unique, 0xe300, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8) | inferred |
| 14 | 0x6b158c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b158c | if ((unique, 0x31600, 1)) goto (ram, 0x6b15e4, 1) |  | (ram, 0x6b15e4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6b1594 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x6b1594 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | inferred |
| 18 | 0x6b1598 | if ((unique, 0x10000048, 1)) goto (ram, 0x6b15e4, 1) |  | (ram, 0x6b15e4, 1), (unique, 0x10000048, 1) | inferred |
| 19 | 0x6b1598 | (unique, 0x10000048, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000048, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x6b159c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 21 | 0x6b15ac | (ram, 0x31aa90, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x31aa90, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 22 | 0x6b15ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x57, 4) | inferred |
| 23 | 0x6b15b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 24 | 0x6b15b4 | (ram, 0x32b7f0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d9, 8) | inferred |
| 25 | 0x6b15b4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x60, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x60, 4) | inferred |
| 26 | 0x6b15b4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x60, 4) | inferred |
| 27 | 0x6b15b4 | (unique, 0x100000d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x6b15b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 29 | 0x6b15d0 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100000e9, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 30 | 0x6b15d0 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100000c1, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100000c1, 8), (const, 0x70, 4) | inferred |
| 31 | 0x6b15d0 | (unique, 0x100000c1, 8) = copy((unique, 0x100000e1, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000e1, 8) | inferred |
| 32 | 0x6b15d0 | (unique, 0x100000e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6b15d0 | (unique, 0x100000e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6b15d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 35 | 0x6b15d8 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6b15d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | inferred |
| 37 | 0x6b15dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 38 | 0x6b15e0 | (ram, 0x31d740, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d740, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x6b15e0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x82, 4) | inferred |
| 40 | 0x6b15e4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 41 | 0x6b15e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 42 | 0x6b15e8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 43 | 0x6b15ec | if ((register, 0x108, 1)) goto (ram, 0x6b1588, 1) |  | (ram, 0x6b1588, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6b1600 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6b1608 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1550\n0x6b156c"]
    BB1["Block 1\n0x6b1570\n0x6b1584"]
    BB2["Block 2\n0x6b1588\n0x6b158c"]
    BB3["Block 3\n0x6b1590\n0x6b1598"]
    BB4["Block 4\n0x6b159c\n0x6b15e0"]
    BB5["Block 5\n0x6b15e4\n0x6b15ec"]
    BB6["Block 6\n0x6b15f0\n0x6b1608"]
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
| 0 | 0x6b1550 | 0x6b156c | 0 | 2 |
| 1 | 0x6b1570 | 0x6b1584 | 1 | 1 |
| 2 | 0x6b1588 | 0x6b158c | 2 | 2 |
| 3 | 0x6b1590 | 0x6b1598 | 1 | 2 |
| 4 | 0x6b159c | 0x6b15e0 | 1 | 1 |
| 5 | 0x6b15e4 | 0x6b15ec | 3 | 2 |
| 6 | 0x6b15f0 | 0x6b1608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1550\n0x6b156f"]
    BB1["Block 1\n0x6b1570\n0x6b1587"]
    BB2["Block 2\n0x6b1588\n0x6b158f"]
    BB3["Block 3\n0x6b1590\n0x6b159b"]
    BB4["Block 4\n0x6b159c\n0x6b15e3"]
    BB5["Block 5\n0x6b15e4\n0x6b15ef"]
    BB6["Block 6\n0x6b15f0\n0x6b160b"]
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
| 0 | 0x6b1550 | 0x6b156f | 8 |
| 1 | 0x6b1570 | 0x6b1587 | 6 |
| 2 | 0x6b1588 | 0x6b158f | 2 |
| 3 | 0x6b1590 | 0x6b159b | 3 |
| 4 | 0x6b159c | 0x6b15e3 | 18 |
| 5 | 0x6b15e4 | 0x6b15ef | 3 |
| 6 | 0x6b15f0 | 0x6b160b | 7 |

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
| parameter | pThreatPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aa90, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31d740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeHandSignalResponse["ComputeHandSignalResponse"]
    ComputeResponseSeenCop_caller["ComputeResponseSeenCop"]
    ComputeResponseSeenCop_caller --> ComputeHandSignalResponse
    IsPlayer_callee["IsPlayer"]
    ComputeHandSignalResponse -->|"call"| IsPlayer_callee
    CTaskComplexSignalAtPed_callee["CTaskComplexSignalAtPed"]
    ComputeHandSignalResponse -->|"call"| CTaskComplexSignalAtPed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeHandSignalResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeHandSignalResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeHandSignalResponse -->|"call"| _CTask_callee
    _CTaskComplexSignalAtPed_callee["~CTaskComplexSignalAtPed"]
    ComputeHandSignalResponse -->|"call"| _CTaskComplexSignalAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseSeenCop` | `CGroupEventHandler` | `0x6afdd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b1594` | No | Yes | IsPlayer |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x31aa90` | `0x6b15ac` | No | Yes | CTaskComplexSignalAtPed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b15b4` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b15d0` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b15d8` | No | Yes | ~CTask |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x31d740` | `0x6b15e0` | No | Yes | ~CTaskComplexSignalAtPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d690` | — | — | INDIRECTION | No | Yes |
| `0x8e50b0` | — | — | DATA | No | Yes |
| `0x6afe50` | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

