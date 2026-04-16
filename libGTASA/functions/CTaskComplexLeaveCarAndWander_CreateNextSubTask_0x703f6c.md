# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndWander::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703f6c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexLeaveCarAndWander * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndWander` |
| **Class** | `CTaskComplexLeaveCarAndWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x703f6c` .. `0x703feb` |

## Function Metadata

**Comment:**

TaskCar.cpp:5863
DWARF DIE: f04e9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCarAndWander * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703f6c
 * Qualified namespace: CTaskComplexLeaveCarAndWander
 * Class / struct (namespace): CTaskComplexLeaveCarAndWander
 * Signature: CTask * CreateNextSubTask(CTaskComplexLeaveCarAndWander * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexLeaveCarAndWander * | CTaskComplexLeaveCarAndWander
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5863
   DWARF DIE: f04e9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCarAndWander * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAndWander::CreateNextSubTask(CTaskComplexLeaveCarAndWander *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  CTaskComplexWander *pTask;
  CPedIntelligence *pCVar3;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar1 == 0x2c0) || (iVar1 == 200)) {
    pCVar3 = pPed->m_pPedIntelligence;
    pCVar2 = (pCVar3->m_taskManager).m_tasks[4];
    if (pCVar2 != (CTask *)0x0) {
      iVar1 = (*pCVar2->_vptr_CTask[5])();
      if (iVar1 == 0x390) {
        return (CTask *)0x0;
      }
      pCVar3 = pPed->m_pPedIntelligence;
    }
    pTask = CTaskComplexWander::GetWanderTaskByPedType(pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pTask,4,false);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703f78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x703f78` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x703f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x703f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 4 | `0x703f80` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x703f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x703f84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x703f88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x703f8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 9 | `0x703f90` | **CBRANCH** | `` | `(ram, 0x703f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x703f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 11 | `0x703f98` | **CBRANCH** | `` | `(ram, 0x703fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x703f9c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x703f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x703fa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x703fa0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x703fa0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x703fa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x703fa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x703fa4` | **CBRANCH** | `` | `(ram, 0x703fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x703fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 21 | `0x703fa8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x703fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x703fac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x703fb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x703fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 26 | `0x703fb8` | **CBRANCH** | `` | `(ram, 0x703fdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x703fbc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x703fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x703fc0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x703fc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x703fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x703fd8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000aa, 8), (c...` | Direct function call |
| 33 | `0x703fd8` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x703fe0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x703fe0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x703fe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x703fe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 244 | 292 | 48 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 53 | 288 | 235 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 77 | 244 | 167 |
| this | (register, 0x4000, 8) | ? | — | 284 | 284 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 55 | 290 | 235 |
| pPed | (register, 0x4008, 8) | ? | — | 80 | 291 | 211 |
| pTask | (register, 0x4000, 8) | ? | — | 80 | 299 | 219 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 45 | 17 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndWander * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndWander * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pTask | CTaskComplexWander * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | 0x703fc0 | PTRSUB@0x703fcc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703f6c | — |
| block_1 | BlockNode | B1 | 0x703f94 | — |
| block_2 | BlockNode | B2 | 0x703f9c | — |
| block_3 | BlockNode | B3 | 0x703fa8 | — |
| block_4 | BlockNode | B4 | 0x703fdc | — |
| block_5 | BlockNode | B5 | 0x703fbc | — |
| block_6 | BlockNode | B6 | 0x703fc0 | — |
| block_7 | BlockNode | B7 | 0x703fdc | — |
| stmt_0 | StmtNode | load | 0x703f78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x703f78 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x703f78 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x703f80 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x703f80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x703f84 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x703f84 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x703f88 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x703f8c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x703f90 | 9 |
| expr_19 | ExprNode | None (ram, 0x703f9c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x703f94 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x703f98 | 11 |
| expr_23 | ExprNode | None (ram, 0x703fdc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x703f9c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x703f9c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | load | 0x703fa0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x703fa0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x703fa0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x703fa0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x703fa4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x703fa4 | 19 |
| expr_39 | ExprNode | None (ram, 0x703fc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x703fa8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x703fa8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x703fac | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x703fac | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x703fb0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x703fb4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x703fb8 | 26 |
| expr_53 | ExprNode | None (ram, 0x703fdc, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x703fbc | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x703fbc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x703fc0 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x703fc4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x703fcc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x703fd8 | 32 |
| expr_65 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000aa, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x703fd8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x703fe0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x703fe0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x703fe8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x703fe8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703f78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x703f78 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x703f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x10, 8) | inferred |
| 3 | 0x703f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 4 | 0x703f80 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x703f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x703f84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x703f88 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x703f8c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 9 | 0x703f90 | if ((register, 0x108, 1)) goto (ram, 0x703f9c, 1) |  | (ram, 0x703f9c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x703f94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 11 | 0x703f98 | if ((register, 0x108, 1)) goto (ram, 0x703fdc, 1) |  | (ram, 0x703fdc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x703f9c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x703f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 14 | 0x703fa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x703fa0 | (unique, 0x10000052, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000052, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x703fa0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 17 | 0x703fa0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 18 | 0x703fa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x703fa4 | if ((unique, 0x31600, 1)) goto (ram, 0x703fc0, 1) |  | (ram, 0x703fc0, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x703fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 21 | 0x703fa8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x703fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x703fac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x703fb0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 25 | 0x703fb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 26 | 0x703fb8 | if ((register, 0x108, 1)) goto (ram, 0x703fdc, 1) |  | (ram, 0x703fdc, 1), (register, 0x108, 1) | inferred |
| 27 | 0x703fbc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x703fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 29 | 0x703fc0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x703fc4 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x703fcc | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x703fd8 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000aa, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000aa, 8), ... | inferred |
| 33 | 0x703fd8 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x703fe0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x703fe0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x703fe8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x703fe8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x703f6c\n0x703f90"]
    BB1["Block 1\n0x703f94\n0x703f98"]
    BB2["Block 2\n0x703f9c\n0x703fa4"]
    BB3["Block 3\n0x703fa8\n0x703fb8"]
    BB4["Block 4\n0x703fdc\n0x703fe8"]
    BB5["Block 5\n0x703fbc\n0x703fbc"]
    BB6["Block 6\n0x703fc0\n0x703fd8"]
    BB7["Block 7\n0x703fdc\n0x703fe8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703f6c | 0x703f90 | 0 | 2 |
| 1 | 0x703f94 | 0x703f98 | 1 | 2 |
| 2 | 0x703f9c | 0x703fa4 | 2 | 2 |
| 3 | 0x703fa8 | 0x703fb8 | 1 | 2 |
| 4 | 0x703fdc | 0x703fe8 | 1 | 0 |
| 5 | 0x703fbc | 0x703fbc | 1 | 1 |
| 6 | 0x703fc0 | 0x703fd8 | 2 | 1 |
| 7 | 0x703fdc | 0x703fe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x703f6c\n0x703f93"]
    BB1["Block 1\n0x703f94\n0x703f9b"]
    BB2["Block 2\n0x703f9c\n0x703fa7"]
    BB3["Block 3\n0x703fa8\n0x703fbb"]
    BB4["Block 4\n0x703fbc\n0x703fbf"]
    BB5["Block 5\n0x703fc0\n0x703fdb"]
    BB6["Block 6\n0x703fdc\n0x703feb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703f6c | 0x703f93 | 10 |
| 1 | 0x703f94 | 0x703f9b | 2 |
| 2 | 0x703f9c | 0x703fa7 | 3 |
| 3 | 0x703fa8 | 0x703fbb | 5 |
| 4 | 0x703fbc | 0x703fbf | 1 |
| 5 | 0x703fc0 | 0x703fdb | 7 |
| 6 | 0x703fdc | 0x703feb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndWander * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CreateNextSubTask -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    CreateNextSubTask -->|"call"| SetTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703f88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x703fb0` | Yes | No |  |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x703fc4` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x703fd8` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8808b8` | — | — | INDIRECTION | No | Yes |
| `0x8f1d00` | — | — | DATA | No | Yes |
| `0x936508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveCarAndWander::CreateNextSubTask | CTaskComplexLeaveCarAndWander | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndWander`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndWander {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        CreateTask()
        CTaskComplexLeaveCarAndWander()
        virtual ~CTaskComplexLeaveCarAndWander()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9364a8`
