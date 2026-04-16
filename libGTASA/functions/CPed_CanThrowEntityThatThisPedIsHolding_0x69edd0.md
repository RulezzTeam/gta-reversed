# Function: `CanThrowEntityThatThisPedIsHolding`

> **Qualified Name:** `CPed::CanThrowEntityThatThisPedIsHolding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69edd0` |
| **Signature** | `bool8 CanThrowEntityThatThisPedIsHolding(CPed * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x69edd0` .. `0x69ee2f` |

## Function Metadata

**Comment:**

Ped.cpp:9205
DWARF DIE: d5a7ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CanThrowEntityThatThisPedIsHolding(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69edd0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool8 CanThrowEntityThatThisPedIsHolding(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: CanThrowEntity @ 0x319da0 | CTaskSimpleHoldEntity
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9205
   DWARF DIE: d5a7ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CanThrowEntityThatThisPedIsHolding(CPed * this) */

bool8 __thiscall CPed::CanThrowEntityThatThisPedIsHolding(CPed *this)

{
  bool bVar1;
  CTaskSimpleHoldEntity *this_00;
  
                    /* Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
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
     bVar1 = false, this_00 != (CTaskSimpleHoldEntity *)0x0)) {
    bVar1 = CTaskSimpleHoldEntity::CanThrowEntity(this_00);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ede0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69ede0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ede8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69edec` | **CALL** | `(unique, 0x1000005d, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 4 | `0x69edec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 5 | `0x69edf0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x69edf0` | **CBRANCH** | `` | `(ram, 0x69ee1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69edf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69edf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69edfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69ee00` | **CALL** | `(unique, 0x10000065, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4)` | Direct function call |
| 11 | `0x69ee00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 12 | `0x69ee04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x69ee04` | **CBRANCH** | `` | `(ram, 0x69ee1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69ee08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69ee08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69ee10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69ee14` | **CALL** | `(unique, 0x1000006d, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4)` | Direct function call |
| 18 | `0x69ee14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 19 | `0x69ee18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x69ee18` | **CBRANCH** | `` | `(ram, 0x69ee24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69ee18` | **COPY** | `(unique, 0x10000025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x69ee1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319da0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x69ee1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x69ee24` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000025, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x69ee2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x69ee2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 172 | 176 | 4 |
| bVar1 | (unique, 0x10000025, 1) | ? | — | 170 | 171 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 124 | 170 | 46 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 170 | 110 |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 130 | 70 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 178 | 149 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 179 | 136 |
| this_00 | (register, 0x4000, 8) | ? | — | 57 | 180 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x69ee24 | COPY@0x69ee2c |
| this_00 | (register, 0x4000, 8) | 0x69ee1c | CALL@0x69ee1c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69edd0 | — |
| block_1 | BlockNode | B1 | 0x69edf4 | — |
| block_2 | BlockNode | B2 | 0x69ee08 | — |
| block_3 | BlockNode | B3 | 0x69ee1c | — |
| block_4 | BlockNode | B4 | 0x69ee24 | — |
| stmt_0 | StmtNode | load | 0x69ede0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ede0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ede8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x69edec | 3 |
| expr_7 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x69edec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69edf0 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x69edf0 | 6 |
| expr_13 | ExprNode | None (ram, 0x69ee1c, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x69edf4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69edf4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69edfc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x69ee00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000065, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x69ee00 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000065, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69ee04 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x69ee04 | 13 |
| expr_27 | ExprNode | None (ram, 0x69ee1c, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69ee08 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69ee08 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69ee10 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x69ee14 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x69ee14 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69ee18 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x69ee18 | 20 |
| expr_41 | ExprNode | None (ram, 0x69ee24, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x69ee18 | 21 |
| expr_43 | ExprNode | (unique, 0x10000025, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | call | 0x69ee1c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x319da0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69ee1c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x69ee24 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (unique, 0x10000025, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | return | 0x69ee2c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x69ee2c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ede0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69ede0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x69ede8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x69edec | (unique, 0x1000005d, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (unique, 0x1000005d, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 4 | 0x69edec | (register, 0x4000, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8) | inferred |
| 5 | 0x69edf0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69edf0 | if ((unique, 0x31400, 1)) goto (ram, 0x69ee1c, 1) |  | (ram, 0x69ee1c, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x69edf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69edf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 9 | 0x69edfc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x69ee00 | (unique, 0x10000065, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x134, 4)) | (unique, 0x10000065, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4) | inferred |
| 11 | 0x69ee00 | (register, 0x4000, 8) = cast((unique, 0x10000065, 8)) | (register, 0x4000, 8) | (unique, 0x10000065, 8) | inferred |
| 12 | 0x69ee04 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69ee04 | if ((unique, 0x31400, 1)) goto (ram, 0x69ee1c, 1) |  | (ram, 0x69ee1c, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x69ee08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69ee08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 16 | 0x69ee10 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x69ee14 | (unique, 0x1000006d, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x135, 4)) | (unique, 0x1000006d, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4) | inferred |
| 18 | 0x69ee14 | (register, 0x4000, 8) = cast((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (unique, 0x1000006d, 8) | inferred |
| 19 | 0x69ee18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69ee18 | if ((unique, 0x31600, 1)) goto (ram, 0x69ee24, 1) |  | (ram, 0x69ee24, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x69ee18 | (unique, 0x10000025, 1) = copy((const, 0x0, 1)) | (unique, 0x10000025, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x69ee1c | (register, 0x4000, 1) = (ram, 0x319da0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319da0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x69ee1c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x69ee24 | (register, 0x4000, 1) = phi((unique, 0x10000025, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000025, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x69ee2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x69ee2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69edd0\n0x69edf0"]
    BB1["Block 1\n0x69edf4\n0x69ee04"]
    BB2["Block 2\n0x69ee08\n0x69ee18"]
    BB3["Block 3\n0x69ee1c\n0x69ee20"]
    BB4["Block 4\n0x69ee24\n0x69ee2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69edd0 | 0x69edf0 | 0 | 2 |
| 1 | 0x69edf4 | 0x69ee04 | 1 | 2 |
| 2 | 0x69ee08 | 0x69ee18 | 1 | 2 |
| 3 | 0x69ee1c | 0x69ee20 | 3 | 1 |
| 4 | 0x69ee24 | 0x69ee2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69edd0\n0x69edf3"]
    BB1["Block 1\n0x69edf4\n0x69ee07"]
    BB2["Block 2\n0x69ee08\n0x69ee1b"]
    BB3["Block 3\n0x69ee1c\n0x69ee23"]
    BB4["Block 4\n0x69ee24\n0x69ee2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69edd0 | 0x69edf3 | 9 |
| 1 | 0x69edf4 | 0x69ee07 | 5 |
| 2 | 0x69ee08 | 0x69ee1b | 5 |
| 3 | 0x69ee1c | 0x69ee23 | 2 |
| 4 | 0x69ee24 | 0x69ee2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x319da0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanThrowEntityThatThisPedIsHolding["CanThrowEntityThatThisPedIsHolding"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CanThrowEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CanThrowEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CanThrowEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    CanThrowEntity_callee["CanThrowEntity"]
    CanThrowEntityThatThisPedIsHolding -->|"call"| CanThrowEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69edec` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ee00` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ee14` | No | Yes | FindActiveTaskByType |
| `CanThrowEntity` | `CTaskSimpleHoldEntity` | `0x319da0` | `0x69ee1c` | No | Yes | CanThrowEntity |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ce48` | — | — | INDIRECTION | No | Yes |
| `0x8e2eb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::CanThrowEntityThatThisPedIsHolding | CPed | WRITE | Yes | Yes |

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
