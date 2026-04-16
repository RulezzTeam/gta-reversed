# Function: `ComputeLeanOnVehicleResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeLeanOnVehicleResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b087c` |
| **Signature** | `CTaskAllocator * ComputeLeanOnVehicleResponse(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6b087c` .. `0x6b08fb` |

## Function Metadata

**Comment:**

PedGroup.cpp:2668
DWARF DIE: db4c36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b087c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeLeanOnVehicleResponse(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskGoToVehicleAndLean @ 0x327220 | CTaskGoToVehicleAndLean
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskGoToVehicleAndLean @ 0x327b80 | CTaskGoToVehicleAndLean
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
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
/* PedGroup.cpp:2668
   DWARF DIE: db4c36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeLeanOnVehicleResponse
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  CPedGroupIntelligence *this;
  CPed *pPed;
  CTask local_68;
  CTaskGoToVehicleAndLean CStack_58;
  
                    /* Unresolved local var: CPedGroupMembership * pMembership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: CPed * pLeader@[???] */
  pPed = (pPedGroup->m_membership).m_pMembers[7];
  if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskGoToVehicleAndLean task@[???] */
    CTaskGoToVehicleAndLean::CTaskGoToVehicleAndLean
              (&CStack_58,(CVehicle *)rEvent[1]._vptr_CEvent,rEvent[1].m_iAccumulatedTime);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)&local_68);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
    local_68._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
    CPedGroupIntelligence::SetTask
              (this,pPed,(CTask *)&CStack_58,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false);
    CTask::~CTask(&local_68);
    CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean(&CStack_58);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0890` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b0890` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b0890` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b0890` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b0894` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b0894` | **CBRANCH** | `` | `(ram, 0x6b08e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b0898` | **LOAD** | `(unique, 0x100000be, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 7 | `0x6b0898` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6b0898` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b0898` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 10 | `0x6b089c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6b089c` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6b089c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b08a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b08a4` | **CALL** | `` | `(ram, 0x327220, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 15 | `0x6b08a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b08ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000c6, 8)` | Direct function call |
| 17 | `0x6b08ac` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b08ac` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x6b08b8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b08b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000076, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b08bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b08c4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b08c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 24 | `0x6b08d4` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4098, 8), (un...` | Direct function call |
| 25 | `0x6b08d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b08d4` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6b08d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b08dc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x6b08dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6b08e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b08e4` | **CALL** | `` | `(ram, 0x327b80, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x6b08e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b08f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b08f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 246 | 254 | 8 |
| this | (register, 0x4000, 8) | ? | — | 79 | 167 | 88 |
| rEvent | (register, 0x4000, 8) | ? | — | 248 | 250 | 2 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pPed | (register, 0x4098, 8) | ? | — | 22 | 79 | 57 |
| local_68 | (unique, 0x23700, 8) | ? | — | 217 | 265 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 217 | 218 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 218 | 219 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 219 | 219 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b087c | — |
| block_1 | BlockNode | B1 | 0x6b0898 | — |
| block_2 | BlockNode | B2 | 0x6b08e8 | — |
| stmt_0 | StmtNode | load | 0x6b0890 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0890 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b0890 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0890 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0894 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b0894 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b08e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b0898 | 6 |
| expr_13 | ExprNode | (unique, 0x100000be, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0898 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0898 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b0898 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x100000be, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6b089c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b089c | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b089c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b08a0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6b08a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x327220, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_30 | StmtNode | assignment | 0x6b08a8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6b08ac | 16 |
| expr_33 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b08ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b08ac | 18 |
| expr_37 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b08b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b08b8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000076, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b08bc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b08c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b08c4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6b08d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4098, 8), (uniqu... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b08d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (const, 0x4f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b08d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b08d8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6b08dc | 28 |
| expr_57 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b08dc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b08e0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6b08e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x327b80, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b08e4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b08f0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6b08f8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0890 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b0890 | (unique, 0x10000036, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6b0890 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b0890 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b0894 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b0894 | if ((unique, 0x31600, 1)) goto (ram, 0x6b08e8, 1) |  | (ram, 0x6b08e8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b0898 | (unique, 0x100000be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000be, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 7 | 0x6b0898 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6b0898 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b0898 | (register, 0x4008, 8) = cast((unique, 0x100000be, 8)) | (register, 0x4008, 8) | (unique, 0x100000be, 8) | inferred |
| 10 | 0x6b089c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6b089c | (unique, 0x10000056, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x6b089c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6b08a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 14 | 0x6b08a4 | (ram, 0x327220, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327220, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 15 | 0x6b08a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 16 | 0x6b08ac | (ram, 0x32b7f0, 8)((unique, 0x100000c6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000c6, 8) | inferred |
| 17 | 0x6b08ac | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x2f, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x6b08ac | (unique, 0x100000c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c6, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x6b08b8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 20 | 0x6b08b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000076, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6b08bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 22 | 0x6b08c4 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 23 | 0x6b08c4 | (unique, 0x23700, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8) | inferred |
| 24 | 0x6b08d4 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x4098, 8), (unique, 0x100000d6, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 25 | 0x6b08d4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x23700, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (const, 0x4f, 4) | inferred |
| 26 | 0x6b08d4 | (unique, 0x100000d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d6, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6b08d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 28 | 0x6b08dc | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6b08dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x58, 4) | inferred |
| 30 | 0x6b08e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 31 | 0x6b08e4 | (ram, 0x327b80, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b80, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x6b08e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x61, 4) | inferred |
| 33 | 0x6b08f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x6b08f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b087c\n0x6b0894"]
    BB1["Block 1\n0x6b0898\n0x6b08e4"]
    BB2["Block 2\n0x6b08e8\n0x6b08f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b087c | 0x6b0894 | 0 | 2 |
| 1 | 0x6b0898 | 0x6b08e4 | 1 | 1 |
| 2 | 0x6b08e8 | 0x6b08f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6b087c\n0x6b0897"]
    BB1["Block 1\n0x6b0898\n0x6b08e7"]
    BB2["Block 2\n0x6b08e8\n0x6b08fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b087c | 0x6b0897 | 7 |
| 1 | 0x6b0898 | 0x6b08e7 | 20 |
| 2 | 0x6b08e8 | 0x6b08fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327220, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x327b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeLeanOnVehicleResponse["ComputeLeanOnVehicleResponse"]
    CTaskGoToVehicleAndLean_callee["CTaskGoToVehicleAndLean"]
    ComputeLeanOnVehicleResponse -->|"call"| CTaskGoToVehicleAndLean_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeLeanOnVehicleResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeLeanOnVehicleResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeLeanOnVehicleResponse -->|"call"| _CTask_callee
    _CTaskGoToVehicleAndLean_callee["~CTaskGoToVehicleAndLean"]
    ComputeLeanOnVehicleResponse -->|"call"| _CTaskGoToVehicleAndLean_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x327220` | `0x6b08a4` | No | Yes | CTaskGoToVehicleAndLean |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b08ac` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b08d4` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b08dc` | No | Yes | ~CTask |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x327b80` | `0x6b08e4` | No | Yes | ~CTaskGoToVehicleAndLean |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d648` | — | — | INDIRECTION | No | Yes |
| `0x8e4f20` | — | — | DATA | No | Yes |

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

