# Function: `AddTaskPrimaryMaybeInGroup`

> **Qualified Name:** `CPedIntelligence::AddTaskPrimaryMaybeInGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bca70` |
| **Signature** | `void AddTaskPrimaryMaybeInGroup(CPedIntelligence * this, CTask * pTask, bool bAcceptWhenDead)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6bca70` .. `0x6bcb1f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4237
DWARF DIE: de61aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddTaskPrimaryMaybeInGroup(CPedIntelligence * this, CTask * pTask, bool bAcceptWhenDead)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bca70
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void AddTaskPrimaryMaybeInGroup(CPedIntelligence * this, CTask * pTask, bool bAcceptWhenDead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetScriptCommandTask @ 0x3298d0 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4237
   DWARF DIE: de61aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddTaskPrimaryMaybeInGroup(CPedIntelligence * this, CTask * pTask,
   bool bAcceptWhenDead) */

void __thiscall
CPedIntelligence::AddTaskPrimaryMaybeInGroup
          (CPedIntelligence *this,CTask *pTask,bool bAcceptWhenDead)

{
  bool bVar1;
  CPedGroup *pCVar2;
  CEventScriptCommand CStack_58;
  
                    /* Unresolved local var: CPedGroup * pPedGroup@[???] */
  pCVar2 = CPedGroups::GetPedsGroup(this->m_pPed);
  bVar1 = CPed::IsPlayer(this->m_pPed);
  if ((pCVar2 != (CPedGroup *)0x0) && (!bVar1)) {
    CPedGroupIntelligence::SetScriptCommandTask(&pCVar2->m_intelligence,this->m_pPed,pTask);
                    /* WARNING: Could not recover jumptable at 0x006bcadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pTask->_vptr_CTask[1])(pTask);
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventScriptCommand event@[???] */
  CEventScriptCommand::CEventScriptCommand(&CStack_58,3,pTask,bAcceptWhenDead);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&this->m_eventGroup,&CStack_58.super_CEvent,false);
  CEventScriptCommand::~CEventScriptCommand(&CStack_58);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bca88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 1 | `0x6bca88` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bca94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6bca98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 4 | `0x6bca98` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bcaa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x6bcaa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6bcaa8` | **CBRANCH** | `` | `(ram, 0x6bcae0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6bcaac` | **CBRANCH** | `` | `(ram, 0x6bcae0, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6bcaac` | **BOOL_NEGATE** | `(unique, 0x10000048, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 10 | `0x6bcab0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 11 | `0x6bcab0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bcab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bcabc` | **CALL** | `` | `(ram, 0x3298d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 14 | `0x6bcac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 15 | `0x6bcac0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bcad0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6bcad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6bcadc` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x6bcadc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 20 | `0x6bcae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bcaf0` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 22 | `0x6bcaf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bcaf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bcb00` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000099, 8), (c...` | Direct function call |
| 25 | `0x6bcb00` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bcb04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bcb08` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x6bcb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 32 | 318 | 286 |
| this | (register, 0x4000, 8) | ? | — | 315 | 321 | 6 |
| bAcceptWhenDead | (register, 0x4010, 1) | ? | — | 104 | 104 | 0 |
| pTask | (register, 0x4008, 8) | ? | — | 57 | 319 | 262 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 314 | 276 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| bAcceptWhenDead | bool | 1 |
| pTask | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bca70 | — |
| block_1 | BlockNode | B1 | 0x6bcaac | — |
| block_2 | BlockNode | B2 | 0x6bcae0 | — |
| block_3 | BlockNode | B3 | 0x6bcab0 | — |
| stmt_0 | StmtNode | load | 0x6bca88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bca88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6bca94 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6bca98 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bca98 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6bcaa4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bcaa8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6bcaa8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6bcae0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6bcaac | 8 |
| expr_17 | ExprNode | None (ram, 0x6bcae0, 1), (unique, 0x10000048, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bcaac | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6bcab0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bcab0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bcab4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6bcabc | 13 |
| expr_27 | ExprNode | None (ram, 0x3298d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_28 | StmtNode | load | 0x6bcac0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bcac0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6bcad0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bcad0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6bcadc | 18 |
| expr_37 | ExprNode | None (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6bcadc | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bcae4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6bcaf0 | 21 |
| expr_43 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x6bcaf4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bcaf8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6bcb00 | 24 |
| expr_49 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000099, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x6bcb00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bcb04 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6bcb08 | 27 |
| expr_55 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | return | 0x6bcb1c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bca88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 1 | 0x6bca88 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bca94 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6bca98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 4 | 0x6bca98 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bcaa4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x6bcaa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bcaa8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcae0, 1) |  | (ram, 0x6bcae0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6bcaac | if ((unique, 0x10000048, 1)) goto (ram, 0x6bcae0, 1) |  | (ram, 0x6bcae0, 1), (unique, 0x10000048, 1) | inferred |
| 9 | 0x6bcaac | (unique, 0x10000048, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000048, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x6bcab0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 11 | 0x6bcab0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6bcab4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 13 | 0x6bcabc | (ram, 0x3298d0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x3298d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 14 | 0x6bcac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 15 | 0x6bcac0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bcad0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6bcad0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6bcadc | (register, 0x4008, 8)((register, 0x4008, 8)) |  | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6bcadc | return  |  | (const, 0x1, 4) | inferred |
| 20 | 0x6bcae4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 21 | 0x6bcaf0 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (registe... | inferred |
| 22 | 0x6bcaf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 23 | 0x6bcaf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 24 | 0x6bcb00 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000099, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000099, 8), ... | inferred |
| 25 | 0x6bcb00 | (unique, 0x10000099, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x6bcb04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 27 | 0x6bcb08 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x6bcb1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca70\n0x6bcaa8"]
    BB1["Block 1\n0x6bcaac\n0x6bcaac"]
    BB2["Block 2\n0x6bcae0\n0x6bcb1c"]
    BB3["Block 3\n0x6bcab0\n0x6bcadc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bca70 | 0x6bcaa8 | 0 | 2 |
| 1 | 0x6bcaac | 0x6bcaac | 1 | 2 |
| 2 | 0x6bcae0 | 0x6bcb1c | 2 | 0 |
| 3 | 0x6bcab0 | 0x6bcadc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6bca70\n0x6bcaab"]
    BB1["Block 1\n0x6bcaac\n0x6bcaaf"]
    BB2["Block 2\n0x6bcab0\n0x6bcadf"]
    BB3["Block 3\n0x6bcae0\n0x6bcb1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bca70 | 0x6bcaab | 15 |
| 1 | 0x6bcaac | 0x6bcaaf | 1 |
| 2 | 0x6bcab0 | 0x6bcadf | 12 |
| 3 | 0x6bcae0 | 0x6bcb1f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | bAcceptWhenDead | bool |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3298d0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTaskPrimaryMaybeInGroup["AddTaskPrimaryMaybeInGroup"]
    AddTaskPrimaryMaybeInGroup_caller["AddTaskPrimaryMaybeInGroup"]
    AddTaskPrimaryMaybeInGroup_caller --> AddTaskPrimaryMaybeInGroup
    GetPedsGroup_callee["GetPedsGroup"]
    AddTaskPrimaryMaybeInGroup -->|"call"| GetPedsGroup_callee
    IsPlayer_callee["IsPlayer"]
    AddTaskPrimaryMaybeInGroup -->|"call"| IsPlayer_callee
    SetScriptCommandTask_callee["SetScriptCommandTask"]
    AddTaskPrimaryMaybeInGroup -->|"call"| SetScriptCommandTask_callee
    None_callee[""]
    AddTaskPrimaryMaybeInGroup --->|"indirect"| None_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    AddTaskPrimaryMaybeInGroup -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    AddTaskPrimaryMaybeInGroup -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    AddTaskPrimaryMaybeInGroup -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6bca94` | No | Yes | GetPedsGroup |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bcaa4` | No | Yes | IsPlayer |
| `SetScriptCommandTask` | `CPedGroupIntelligence` | `0x3298d0` | `0x6bcabc` | No | Yes | SetScriptCommandTask |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6bcadc` | Yes | No |  |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x6bcaf0` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bcb00` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x6bcb08` | No | Yes | ~CEventScriptCommand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403e8` | — | — | DATA | No | Yes |
| `0x31e67c` | CPedIntelligence::AddTaskPrimaryMaybeInGroup | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db60` | — | — | INDIRECTION | No | Yes |
| `0x8e6588` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

