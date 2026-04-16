# Function: `SetNextMinScanTime`

> **Qualified Name:** `CTaskComplexWanderStandard::SetNextMinScanTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a110` |
| **Signature** | `void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x73a110` .. `0x73a1cb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4661
DWARF DIE: fc73e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a110
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4661
   DWARF DIE: fc73e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed * pPed)
    */

void __thiscall
CTaskComplexWanderStandard::SetNextMinScanTime(CTaskComplexWanderStandard *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
  if (pCVar3 != (CTask *)0x0) {
    iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3);
    iVar2 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
    if (iVar1 == iVar2) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
      iVar1 = (*pCVar3->_vptr_CTask[0xd])(pCVar3);
      iVar2 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[0xd])
                        (this);
      if (iVar1 == iVar2) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CTaskComplexWanderStandard * p@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        *(uint32 *)&pCVar3[4]._vptr_CTask = CTimer::m_snTimeInMilliseconds + 100000;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73a124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73a12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73a130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x73a130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x73a138` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x73a138` | **CBRANCH** | `` | `(ram, 0x73a1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x73a13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 8 | `0x73a13c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73a144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x73a144` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x73a148` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x73a148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x73a14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 14 | `0x73a14c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73a14c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73a14c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73a14c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73a158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x73a158` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x73a15c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x73a15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x73a160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 23 | `0x73a164` | **CBRANCH** | `` | `(ram, 0x73a1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x73a168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 25 | `0x73a168` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73a170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x73a170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x73a174` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x73a174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x73a178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 31 | `0x73a178` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73a178` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73a178` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73a178` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73a184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x73a184` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x73a188` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x73a188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x73a18c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 40 | `0x73a190` | **CBRANCH** | `` | `(ram, 0x73a1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x73a194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x73a194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73a198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73a19c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x73a19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73a1b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x186a0, 4)` | Integer addition |
| 47 | `0x73a1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 48 | `0x73a1b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x73a1b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x73a1b8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73a1b8` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 52 | `0x73a1bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x73a1c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x73a1c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 37 | 371 | 334 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 107 | 375 | 268 |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 62 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 76 | 90 | 14 |
| this | (register, 0x4000, 8) | ? | — | 57 | 372 | 315 |
| iVar2 | (register, 0x4000, 4) | ? | — | 57 | 62 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 85 | 90 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 367 | 373 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderStandard * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a110 | — |
| block_1 | BlockNode | B1 | 0x73a13c | — |
| block_2 | BlockNode | B2 | 0x73a168 | — |
| block_3 | BlockNode | B3 | 0x73a194 | — |
| block_4 | BlockNode | B4 | 0x73a1bc | — |
| stmt_0 | StmtNode | load | 0x73a124 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73a124 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a12c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x73a130 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73a130 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a138 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x73a138 | 6 |
| expr_13 | ExprNode | None (ram, 0x73a1bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x73a13c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a13c | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73a144 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73a144 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x73a148 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73a148 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | load | 0x73a14c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73a14c | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73a14c | 15 |
| expr_31 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73a14c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a14c | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73a158 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73a158 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x73a15c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73a15c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a160 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x73a164 | 23 |
| expr_47 | ExprNode | None (ram, 0x73a1bc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x73a168 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a168 | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x73a170 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73a170 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x73a174 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a174 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | load | 0x73a178 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a178 | 31 |
| expr_63 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73a178 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73a178 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73a178 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x73a184 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73a184 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x73a188 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73a188 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x73a18c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x73a190 | 40 |
| expr_81 | ExprNode | None (ram, 0x73a1bc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x73a194 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73a194 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73a198 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x73a19c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73a19c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73a1b4 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x186a0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x73a1b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x23d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x73a1b8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73a1b8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73a1b8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000089, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73a1b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000089, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73a1bc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_106 | StmtNode | return | 0x73a1c8 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73a1c8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73a124 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x73a12c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x73a130 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x73a130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 5 | 0x73a138 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73a138 | if ((unique, 0x31600, 1)) goto (ram, 0x73a1bc, 1) |  | (ram, 0x73a1bc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x73a13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 8 | 0x73a13c | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73a144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x73a144 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73a148 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x73a148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 13 | 0x73a14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 14 | 0x73a14c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73a14c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73a14c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73a14c | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73a158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x73a158 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x73a15c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x73a15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 22 | 0x73a160 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x73a164 | if ((register, 0x108, 1)) goto (ram, 0x73a1bc, 1) |  | (ram, 0x73a1bc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x73a168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 25 | 0x73a168 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73a170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x73a170 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 28 | 0x73a174 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x73a174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x73a178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 31 | 0x73a178 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73a178 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73a178 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73a178 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73a184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x73a184 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 37 | 0x73a188 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x73a188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 39 | 0x73a18c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 40 | 0x73a190 | if ((register, 0x108, 1)) goto (ram, 0x73a1bc, 1) |  | (ram, 0x73a1bc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x73a194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x73a194 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 43 | 0x73a198 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x73a19c | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x73a19c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 46 | 0x73a1b4 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x186a0, 4) | exact |
| 47 | 0x73a1b8 | *((unique, 0x100000e1, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x23d00, 4) | exact |
| 48 | 0x73a1b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 49 | 0x73a1b8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 50 | 0x73a1b8 | (unique, 0x10000089, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73a1b8 | (unique, 0x100000e1, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000089, 8) | inferred |
| 52 | 0x73a1bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 53 | 0x73a1c8 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x73a1c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73a110\n0x73a138"]
    BB1["Block 1\n0x73a13c\n0x73a164"]
    BB2["Block 2\n0x73a168\n0x73a190"]
    BB3["Block 3\n0x73a194\n0x73a1b8"]
    BB4["Block 4\n0x73a1bc\n0x73a1c8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a110 | 0x73a138 | 0 | 2 |
| 1 | 0x73a13c | 0x73a164 | 1 | 2 |
| 2 | 0x73a168 | 0x73a190 | 1 | 2 |
| 3 | 0x73a194 | 0x73a1b8 | 1 | 1 |
| 4 | 0x73a1bc | 0x73a1c8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73a110\n0x73a13b"]
    BB1["Block 1\n0x73a13c\n0x73a167"]
    BB2["Block 2\n0x73a168\n0x73a193"]
    BB3["Block 3\n0x73a194\n0x73a1bb"]
    BB4["Block 4\n0x73a1bc\n0x73a1cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a110 | 0x73a13b | 11 |
| 1 | 0x73a13c | 0x73a167 | 11 |
| 2 | 0x73a168 | 0x73a193 | 11 |
| 3 | 0x73a194 | 0x73a1bb | 10 |
| 4 | 0x73a1bc | 0x73a1cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderStandard * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNextMinScanTime["SetNextMinScanTime"]
    GetActiveTask_callee["GetActiveTask"]
    SetNextMinScanTime -->|"call"| GetActiveTask_callee
    None_callee[""]
    SetNextMinScanTime --->|"indirect"| None_callee
    None_callee[""]
    SetNextMinScanTime --->|"indirect"| None_callee
    None_callee[""]
    SetNextMinScanTime --->|"indirect"| None_callee
    None_callee[""]
    SetNextMinScanTime --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    SetNextMinScanTime -->|"call"| GetActiveTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x73a130` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a148` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a15c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a174` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a188` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x73a19c` | No | Yes | GetActiveTask |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c20` | — | — | INDIRECTION | No | Yes |
| `0x8fae08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderStandard::SetNextMinScanTime | CTaskComplexWanderStandard | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
