# Function: `DropEntityThatThisPedIsHolding`

> **Qualified Name:** `CPed::DropEntityThatThisPedIsHolding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b6bc` |
| **Signature** | `void DropEntityThatThisPedIsHolding(CPed * this, bool8 deleteObj)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x69b6bc` .. `0x69b78b` |

## Function Metadata

**Comment:**

Ped.cpp:9176
DWARF DIE: d56572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DropEntityThatThisPedIsHolding(CPed * this, bool8 deleteObj)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b6bc
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DropEntityThatThisPedIsHolding(CPed * this, bool8 deleteObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: DropEntity @ 0x31cf60 | CTaskSimpleHoldEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9176
   DWARF DIE: d56572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DropEntityThatThisPedIsHolding(CPed * this, bool8 deleteObj) */

void __thiscall CPed::DropEntityThatThisPedIsHolding(CPed *this,bool8 deleteObj)

{
  CTaskSimpleHoldEntity *this_00;
  CEntity *pEntity;
  
                    /* Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???]
                       Unresolved local var: CEntity * pEntityBeingHeld@[???] */
                    /* Begin: inline CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???]
                       Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  this_00 = (CTaskSimpleHoldEntity *)
            CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x133);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if (((this_00 != (CTaskSimpleHoldEntity *)0x0) ||
      (this_00 = (CTaskSimpleHoldEntity *)
                 CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x134),
      this_00 != (CTaskSimpleHoldEntity *)0x0)) ||
     (this_00 = (CTaskSimpleHoldEntity *)
                CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x135),
     this_00 != (CTaskSimpleHoldEntity *)0x0)) {
    pEntity = this_00->m_pHoldEntity;
    CTaskSimpleHoldEntity::DropEntity(this_00,this,true);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((deleteObj != '\0') && (pEntity != (CEntity *)0x0)) &&
       ((((byte)pEntity->m_info & 7) != 4 || (*(char *)&pEntity[4].m_pRwObject != '\x02')))) {
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[9])(pEntity);
      CWorld::Remove(pEntity);
                    /* WARNING: Could not recover jumptable at 0x0069b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69b6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69b6e0` | **CALL** | `(unique, 0x100000ca, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 4 | `0x69b6e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 5 | `0x69b6e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x69b6e4` | **CBRANCH** | `` | `(ram, 0x69b710, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69b6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69b6e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69b6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69b6f4` | **CALL** | `(unique, 0x100000d2, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4)` | Direct function call |
| 11 | `0x69b6f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 12 | `0x69b6f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x69b6f8` | **CBRANCH** | `` | `(ram, 0x69b710, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69b6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69b6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69b708` | **CALL** | `(unique, 0x100000da, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4)` | Direct function call |
| 18 | `0x69b708` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 19 | `0x69b70c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x69b70c` | **CBRANCH** | `` | `(ram, 0x69b748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69b710` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x69b710` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x69b710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69b71c` | **CALL** | `` | `(ram, 0x31cf60, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 25 | `0x69b724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x69b724` | **CBRANCH** | `` | `(ram, 0x69b748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69b728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x69b728` | **CBRANCH** | `` | `(ram, 0x69b748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x69b72c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x69b72c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69b730` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000e2, 1), (const, 0x7, 1)` | Bitwise AND |
| 32 | `0x69b730` | **CAST** | `(unique, 0x100000e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x69b734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 34 | `0x69b738` | **CBRANCH** | `` | `(ram, 0x69b758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x69b73c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 36 | `0x69b73c` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x69b73c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69b73c` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 39 | `0x69b740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 40 | `0x69b744` | **CBRANCH** | `` | `(ram, 0x69b758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x69b754` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x69b758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 43 | `0x69b758` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x69b758` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69b760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x69b760` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x69b764` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x69b76c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 49 | `0x69b770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 50 | `0x69b770` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69b770` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69b780` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x69b780` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x69b788` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x69b788` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deleteObj | (register, 0x4008, 1) | ? | — | 74 | 74 | 0 |
| pEntity | (register, 0x40a8, 8) | ? | — | 67 | 411 | 344 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 406 | 335 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 416 | 380 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 417 | 367 |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 418 | 354 |
| this | (register, 0x4000, 8) | ? | — | 71 | 404 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deleteObj | typedef bool8 uchar | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x69b710 | PTRSUB@0x69b710, CALL@0x69b71c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b6bc | — |
| block_1 | BlockNode | B1 | 0x69b6e8 | — |
| block_2 | BlockNode | B2 | 0x69b6fc | — |
| block_3 | BlockNode | B3 | 0x69b710 | — |
| block_4 | BlockNode | B4 | 0x69b728 | — |
| block_5 | BlockNode | B5 | 0x69b72c | — |
| block_6 | BlockNode | B6 | 0x69b73c | — |
| block_7 | BlockNode | B7 | 0x69b758 | — |
| block_8 | BlockNode | B8 | 0x69b748 | — |
| stmt_0 | StmtNode | load | 0x69b6d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b6d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b6dc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x69b6e0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ca, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x69b6e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b6e4 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x69b6e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x69b710, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x69b6e8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b6e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b6f0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x69b6f4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d2, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x69b6f4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b6f8 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x69b6f8 | 13 |
| expr_27 | ExprNode | None (ram, 0x69b710, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69b6fc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b6fc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b704 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x69b708 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x69b708 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100000da, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b70c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x69b70c | 20 |
| expr_41 | ExprNode | None (ram, 0x69b748, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x69b710 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b710 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x69b710 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x69b71c | 24 |
| expr_49 | ExprNode | None (ram, 0x31cf60, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_50 | StmtNode | assignment | 0x69b724 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x69b724 | 26 |
| expr_53 | ExprNode | None (ram, 0x69b748, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b728 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x69b728 | 28 |
| expr_57 | ExprNode | None (ram, 0x69b748, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x69b72c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69b72c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69b730 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000e2, 1), (const, 0x7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b730 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x69b734 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x69b738 | 34 |
| expr_69 | ExprNode | None (ram, 0x69b758, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x69b73c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69b73c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69b73c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008a, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69b73c | 38 |
| expr_77 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69b740 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x69b744 | 40 |
| expr_81 | ExprNode | None (ram, 0x69b758, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x69b754 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x69b758 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69b758 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69b758 | 44 |
| expr_89 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x69b760 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69b760 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x69b764 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x69b76c | 48 |
| expr_97 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x69b770 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69b770 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69b770 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x69b780 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69b780 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x69b788 | 54 |
| expr_109 | ExprNode | None (register, 0x4008, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | return | 0x69b788 | 55 |
| expr_111 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69b6d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x69b6dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x69b6e0 | (unique, 0x100000ca, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (unique, 0x100000ca, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 4 | 0x69b6e0 | (register, 0x4000, 8) = cast((unique, 0x100000ca, 8)) | (register, 0x4000, 8) | (unique, 0x100000ca, 8) | inferred |
| 5 | 0x69b6e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69b6e4 | if ((unique, 0x31400, 1)) goto (ram, 0x69b710, 1) |  | (ram, 0x69b710, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x69b6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69b6e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 9 | 0x69b6f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x69b6f4 | (unique, 0x100000d2, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x134, 4)) | (unique, 0x100000d2, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4) | inferred |
| 11 | 0x69b6f4 | (register, 0x4000, 8) = cast((unique, 0x100000d2, 8)) | (register, 0x4000, 8) | (unique, 0x100000d2, 8) | inferred |
| 12 | 0x69b6f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69b6f8 | if ((unique, 0x31400, 1)) goto (ram, 0x69b710, 1) |  | (ram, 0x69b710, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x69b6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69b6fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 16 | 0x69b704 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x69b708 | (unique, 0x100000da, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x135, 4)) | (unique, 0x100000da, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4) | inferred |
| 18 | 0x69b708 | (register, 0x4000, 8) = cast((unique, 0x100000da, 8)) | (register, 0x4000, 8) | (unique, 0x100000da, 8) | inferred |
| 19 | 0x69b70c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69b70c | if ((unique, 0x31600, 1)) goto (ram, 0x69b748, 1) |  | (ram, 0x69b748, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x69b710 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x69b710 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x69b710 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x69b71c | (ram, 0x31cf60, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31cf60, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 25 | 0x69b724 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 26 | 0x69b724 | if ((unique, 0x31500, 1)) goto (ram, 0x69b748, 1) |  | (ram, 0x69b748, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x69b728 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x69b728 | if ((unique, 0x31600, 1)) goto (ram, 0x69b748, 1) |  | (ram, 0x69b748, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x69b72c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x69b72c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 31 | 0x69b730 | (unique, 0x24300, 1) = int_and((unique, 0x100000e2, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000e2, 1), (const, 0x7, 1) | inferred |
| 32 | 0x69b730 | (unique, 0x100000e2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000e2, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x69b734 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 34 | 0x69b738 | if ((register, 0x108, 1)) goto (ram, 0x69b758, 1) |  | (ram, 0x69b758, 1), (register, 0x108, 1) | inferred |
| 35 | 0x69b73c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 36 | 0x69b73c | (unique, 0x1000008a, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000008a, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 37 | 0x69b73c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008a, 8), (const, 0x20, 8) | inferred |
| 38 | 0x69b73c | (unique, 0x100000e3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000e3, 8) | (unique, 0xbc00, 8) | inferred |
| 39 | 0x69b740 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 40 | 0x69b744 | if ((register, 0x108, 1)) goto (ram, 0x69b758, 1) |  | (ram, 0x69b758, 1), (register, 0x108, 1) | inferred |
| 41 | 0x69b754 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x69b758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 43 | 0x69b758 | (unique, 0x1000009a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x69b758 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69b760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x69b760 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x69b764 | (register, 0x4040, 8)((register, 0x40a8, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 48 | 0x69b76c | (ram, 0x32e6a0, 8)((register, 0x40a8, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x40a8, 8) | inferred |
| 49 | 0x69b770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 50 | 0x69b770 | (unique, 0x100000a2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x69b770 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 52 | 0x69b780 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x69b780 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x69b788 | (register, 0x4008, 8)((register, 0x40a8, 8)) |  | (register, 0x4008, 8), (register, 0x40a8, 8) | inferred |
| 55 | 0x69b788 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69b6bc\n0x69b6e4"]
    BB1["Block 1\n0x69b6e8\n0x69b6f8"]
    BB2["Block 2\n0x69b6fc\n0x69b70c"]
    BB3["Block 3\n0x69b710\n0x69b724"]
    BB4["Block 4\n0x69b728\n0x69b728"]
    BB5["Block 5\n0x69b72c\n0x69b738"]
    BB6["Block 6\n0x69b73c\n0x69b744"]
    BB7["Block 7\n0x69b758\n0x69b788"]
    BB8["Block 8\n0x69b748\n0x69b754"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b6bc | 0x69b6e4 | 0 | 2 |
| 1 | 0x69b6e8 | 0x69b6f8 | 1 | 2 |
| 2 | 0x69b6fc | 0x69b70c | 1 | 2 |
| 3 | 0x69b710 | 0x69b724 | 3 | 2 |
| 4 | 0x69b728 | 0x69b728 | 1 | 2 |
| 5 | 0x69b72c | 0x69b738 | 1 | 2 |
| 6 | 0x69b73c | 0x69b744 | 1 | 2 |
| 7 | 0x69b758 | 0x69b788 | 2 | 0 |
| 8 | 0x69b748 | 0x69b754 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69b6bc\n0x69b6e7"]
    BB1["Block 1\n0x69b6e8\n0x69b6fb"]
    BB2["Block 2\n0x69b6fc\n0x69b70f"]
    BB3["Block 3\n0x69b710\n0x69b727"]
    BB4["Block 4\n0x69b728\n0x69b72b"]
    BB5["Block 5\n0x69b72c\n0x69b73b"]
    BB6["Block 6\n0x69b73c\n0x69b747"]
    BB7["Block 7\n0x69b748\n0x69b757"]
    BB8["Block 8\n0x69b758\n0x69b78b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b6bc | 0x69b6e7 | 11 |
| 1 | 0x69b6e8 | 0x69b6fb | 5 |
| 2 | 0x69b6fc | 0x69b70f | 5 |
| 3 | 0x69b710 | 0x69b727 | 6 |
| 4 | 0x69b728 | 0x69b72b | 1 |
| 5 | 0x69b72c | 0x69b73b | 4 |
| 6 | 0x69b73c | 0x69b747 | 3 |
| 7 | 0x69b748 | 0x69b757 | 4 |
| 8 | 0x69b758 | 0x69b78b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deleteObj | typedef bool8 uchar |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31cf60, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DropEntityThatThisPedIsHolding["DropEntityThatThisPedIsHolding"]
    GiveWeaponWhenJoiningGang_caller["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller --> DropEntityThatThisPedIsHolding
    GiveObjectToPedToHold_caller["GiveObjectToPedToHold"]
    GiveObjectToPedToHold_caller --> DropEntityThatThisPedIsHolding
    DropEntityThatThisPedIsHolding_caller["DropEntityThatThisPedIsHolding"]
    DropEntityThatThisPedIsHolding_caller --> DropEntityThatThisPedIsHolding
    GiveWeaponAtStartOfFight_caller["GiveWeaponAtStartOfFight"]
    GiveWeaponAtStartOfFight_caller --> DropEntityThatThisPedIsHolding
    GiveDelayedWeapon_caller["GiveDelayedWeapon"]
    GiveDelayedWeapon_caller --> DropEntityThatThisPedIsHolding
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    DropEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    DropEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    DropEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    DropEntity_callee["DropEntity"]
    DropEntityThatThisPedIsHolding -->|"call"| DropEntity_callee
    None_callee[""]
    DropEntityThatThisPedIsHolding --->|"indirect"| None_callee
    Remove_callee["Remove"]
    DropEntityThatThisPedIsHolding -->|"call"| Remove_callee
    None_callee[""]
    DropEntityThatThisPedIsHolding --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x69f158` |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x322c50` |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x69efb4` |
| `GiveDelayedWeapon` | `CPed` | `0x69b62c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69b6e0` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69b6f4` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69b708` | No | Yes | FindActiveTaskByType |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x31cf60` | `0x69b71c` | No | Yes | DropEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69b764` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x69b76c` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x69b788` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426d8` | — | — | DATA | No | Yes |
| `0x322c5c` | CPed::DropEntityThatThisPedIsHolding | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccb8` | — | — | INDIRECTION | No | Yes |
| `0x8e2858` | — | — | DATA | No | Yes |
| `0x69b680` | CPed::GiveDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69eebc` | CPed::GiveObjectToPedToHold | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f050` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f0b8` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f1cc` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f248` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f2a8` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::DropEntityThatThisPedIsHolding | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
