# Function: `GetEntityThatThisPedIsHolding`

> **Qualified Name:** `CPed::GetEntityThatThisPedIsHolding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ed54` |
| **Signature** | `CEntity * GetEntityThatThisPedIsHolding(CPed * this)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x69ed54` .. `0x69edcf` |

## Function Metadata

**Comment:**

Ped.cpp:9149
DWARF DIE: d5a64b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * GetEntityThatThisPedIsHolding(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ed54
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * GetEntityThatThisPedIsHolding(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9149
   DWARF DIE: d5a64b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * GetEntityThatThisPedIsHolding(CPed * this) */

CEntity * __thiscall CPed::GetEntityThatThisPedIsHolding(CPed *this)

{
  CTask *pCVar1;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEntity * pEntityBeingHeld@[???] */
                    /* Begin: inline CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar1 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x133);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if (((pCVar1 == (CTask *)0x0) &&
      (pCVar1 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x134),
      pCVar1 == (CTask *)0x0)) &&
     (pCVar1 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x135),
     pCVar1 == (CTask *)0x0)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar1 = CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x136);
    if (pCVar1 == (CTask *)0x0) {
      return (CEntity *)0x0;
    }
                    /* Begin: inline CEntity * GetEntityBeingHeld(CTaskComplexGoPickUpEntity * this)
                        */
    pCVar1 = (CTask *)&pCVar1[1].m_pParent;
  }
  else {
    pCVar1 = pCVar1 + 1;
  }
  return (CEntity *)pCVar1->_vptr_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ed64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69ed64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ed6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69ed70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 4 | `0x69ed74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x69ed74` | **CBRANCH** | `` | `(ram, 0x69eda0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69ed78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x69ed78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69ed80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69ed84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4)` | Direct function call |
| 10 | `0x69ed88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x69ed88` | **CBRANCH** | `` | `(ram, 0x69eda0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69ed8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x69ed8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69ed94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69ed98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4)` | Direct function call |
| 16 | `0x69ed9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x69ed9c` | **CBRANCH** | `` | `(ram, 0x69edb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69eda0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x69eda0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x69eda4` | **LOAD** | `(unique, 0x10000095, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 21 | `0x69eda4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x69eda4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69eda4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 24 | `0x69eda8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x69eda8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x69edb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x69edb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x69edb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x69edb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69edbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69edc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x136, 4)` | Direct function call |
| 32 | `0x69edc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x69edc4` | **CBRANCH** | `` | `(ram, 0x69eda8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x69edc8` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x69edc8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69edc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 37 | `0x69edcc` | **BRANCH** | `` | `(ram, 0x69eda4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 209 | 217 | 8 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 178 | 215 | 37 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 178 | 221 | 43 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 162 | 215 | 53 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 28 | 162 | 134 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 42 | 162 | 120 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 56 | 162 | 106 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 90 | 219 | 129 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 178 | 216 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPed * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x69eda0 | PTRADD@0x69eda0 |
| pCVar1 | (register, 0x4040, 8) | 0x69eda4 | PTRSUB@0x69eda4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ed54 | — |
| block_1 | BlockNode | B1 | 0x69ed78 | — |
| block_2 | BlockNode | B2 | 0x69ed8c | — |
| block_3 | BlockNode | B3 | 0x69eda0 | — |
| block_4 | BlockNode | B4 | 0x69edb4 | — |
| block_5 | BlockNode | B5 | 0x69eda8 | — |
| block_6 | BlockNode | B6 | 0x69edc8 | — |
| block_7 | BlockNode | B7 | 0x69eda4 | — |
| stmt_0 | StmtNode | load | 0x69ed64 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ed64 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ed6c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x69ed70 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133... | — | — |
| stmt_8 | StmtNode | assignment | 0x69ed74 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x69ed74 | 5 |
| expr_11 | ExprNode | None (ram, 0x69eda0, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x69ed78 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69ed78 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ed80 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x69ed84 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134... | — | — |
| stmt_20 | StmtNode | assignment | 0x69ed88 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x69ed88 | 11 |
| expr_23 | ExprNode | None (ram, 0x69eda0, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x69ed8c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69ed8c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69ed94 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x69ed98 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135... | — | — |
| stmt_32 | StmtNode | assignment | 0x69ed9c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x69ed9c | 17 |
| expr_35 | ExprNode | None (ram, 0x69edb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x69eda0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x69eda0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x69eda4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000095, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69eda4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69eda4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69eda4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000095, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69eda8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69eda8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x69edb0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x69edb0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x69edb4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69edb4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69edbc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x69edc0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x136... | — | — |
| stmt_64 | StmtNode | assignment | 0x69edc4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x69edc4 | 33 |
| expr_67 | ExprNode | None (ram, 0x69eda8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x69edc8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69edc8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69edc8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x69edcc | 37 |
| expr_75 | ExprNode | None (ram, 0x69eda4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ed64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69ed64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x69ed6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x69ed70 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 4 | 0x69ed74 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69ed74 | if ((unique, 0x31400, 1)) goto (ram, 0x69eda0, 1) |  | (ram, 0x69eda0, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x69ed78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x69ed78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 8 | 0x69ed80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x69ed84 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x134, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4) | inferred |
| 10 | 0x69ed88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69ed88 | if ((unique, 0x31400, 1)) goto (ram, 0x69eda0, 1) |  | (ram, 0x69eda0, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x69ed8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x69ed8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 14 | 0x69ed94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x69ed98 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x135, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4) | inferred |
| 16 | 0x69ed9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x69ed9c | if ((unique, 0x31600, 1)) goto (ram, 0x69edb4, 1) |  | (ram, 0x69edb4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x69eda0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x69eda0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x69eda4 | (unique, 0x10000095, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000095, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 21 | 0x69eda4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x69eda4 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69eda4 | (register, 0x4000, 8) = cast((unique, 0x10000095, 8)) | (register, 0x4000, 8) | (unique, 0x10000095, 8) | inferred |
| 24 | 0x69eda8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x69eda8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x69edb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x69edb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x69edb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x69edb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 30 | 0x69edbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x69edc0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x136, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x136, 4) | inferred |
| 32 | 0x69edc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x69edc4 | if ((unique, 0x31600, 1)) goto (ram, 0x69eda8, 1) |  | (ram, 0x69eda8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x69edc8 | (unique, 0x1000007d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x69edc8 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 36 | 0x69edc8 | (unique, 0x23700, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008d, 8) | inferred |
| 37 | 0x69edcc | branch((ram, 0x69eda4, 1)) |  | (ram, 0x69eda4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69ed54\n0x69ed74"]
    BB1["Block 1\n0x69ed78\n0x69ed88"]
    BB2["Block 2\n0x69ed8c\n0x69ed9c"]
    BB3["Block 3\n0x69eda0\n0x69eda0"]
    BB4["Block 4\n0x69edb4\n0x69edc4"]
    BB5["Block 5\n0x69eda8\n0x69edb0"]
    BB6["Block 6\n0x69edc8\n0x69edcc"]
    BB7["Block 7\n0x69eda4\n0x69edb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ed54 | 0x69ed74 | 0 | 2 |
| 1 | 0x69ed78 | 0x69ed88 | 1 | 2 |
| 2 | 0x69ed8c | 0x69ed9c | 1 | 2 |
| 3 | 0x69eda0 | 0x69eda0 | 3 | 1 |
| 4 | 0x69edb4 | 0x69edc4 | 1 | 2 |
| 5 | 0x69eda8 | 0x69edb0 | 1 | 0 |
| 6 | 0x69edc8 | 0x69edcc | 1 | 1 |
| 7 | 0x69eda4 | 0x69edb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69ed54\n0x69ed77"]
    BB1["Block 1\n0x69ed78\n0x69ed8b"]
    BB2["Block 2\n0x69ed8c\n0x69ed9f"]
    BB3["Block 3\n0x69eda0\n0x69eda3"]
    BB4["Block 4\n0x69eda4\n0x69eda7"]
    BB5["Block 5\n0x69eda8\n0x69edb3"]
    BB6["Block 6\n0x69edb4\n0x69edc7"]
    BB7["Block 7\n0x69edc8\n0x69edcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ed54 | 0x69ed77 | 9 |
| 1 | 0x69ed78 | 0x69ed8b | 5 |
| 2 | 0x69ed8c | 0x69ed9f | 5 |
| 3 | 0x69eda0 | 0x69eda3 | 1 |
| 4 | 0x69eda4 | 0x69eda7 | 1 |
| 5 | 0x69eda8 | 0x69edb3 | 3 |
| 6 | 0x69edb4 | 0x69edc7 | 5 |
| 7 | 0x69edc8 | 0x69edcf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31aee0, 8) |

## Call Graph

```mermaid
flowchart LR
    GetEntityThatThisPedIsHolding["GetEntityThatThisPedIsHolding"]
    GetEntityThatThisPedIsHolding_caller["GetEntityThatThisPedIsHolding"]
    GetEntityThatThisPedIsHolding_caller --> GetEntityThatThisPedIsHolding
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetEntityThatThisPedIsHolding -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ed70` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ed84` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ed98` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69edc0` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b70` | — | — | DATA | No | Yes |
| `0x32358c` | CPed::GetEntityThatThisPedIsHolding | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce40` | — | — | INDIRECTION | No | Yes |
| `0x8e2e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GetEntityThatThisPedIsHolding | CPed | WRITE | Yes | Yes |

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
