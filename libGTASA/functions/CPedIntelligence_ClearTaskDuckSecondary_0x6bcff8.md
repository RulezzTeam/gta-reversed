# Function: `ClearTaskDuckSecondary`

> **Qualified Name:** `CPedIntelligence::ClearTaskDuckSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bcff8` |
| **Signature** | `void ClearTaskDuckSecondary(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6bcff8` .. `0x6bd0fb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4418
DWARF DIE: de826f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearTaskDuckSecondary(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bcff8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ClearTaskDuckSecondary(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ClearAnim @ 0x32d5d0 | CTaskSimpleUseGun
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4418
   DWARF DIE: de826f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearTaskDuckSecondary(CPedIntelligence * this) */

void __thiscall CPedIntelligence::ClearTaskDuckSecondary(CPedIntelligence *this)

{
  CTaskManager *this_00;
  int iVar1;
  CTask *pCVar2;
  CTaskSimpleUseGun *this_01;
  CPlayerPedData *pCVar3;
  
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
  this_00 = &this->m_taskManager;
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
  if (pCVar2 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
    (*pCVar2->_vptr_CTask[7])(pCVar2,this->m_pPed,0,0);
    pCVar3 = this->m_pPed->m_pPlayerData;
    if (pCVar3 == (CPlayerPedData *)0x0) {
      CPed::SetMoveState(this->m_pPed,PEDMOVE_STILL);
    }
    else {
      pCVar3->m_moveBlendRatio = 0.0;
    }
                    /* Begin: inline CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
    if (pCVar2 != (CTask *)0x0) {
      pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
      iVar1 = (*pCVar2->_vptr_CTask[5])();
      if ((iVar1 == 0x3f9) &&
         (pCVar2 = CTaskManager::GetTaskSecondary(this_00,0), pCVar2 != (CTask *)0x0)) {
                    /* Begin: inline CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */
        pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
        this_01 = (CTaskSimpleUseGun *)0x0;
        if (pCVar2 != (CTask *)0x0) {
          pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
          iVar1 = (*pCVar2->_vptr_CTask[5])();
          if (iVar1 == 0x3f9) {
            this_01 = (CTaskSimpleUseGun *)CTaskManager::GetTaskSecondary(this_00,0);
          }
          else {
            this_01 = (CTaskSimpleUseGun *)0x0;
          }
        }
        CTaskSimpleUseGun::ClearAnim(this_01,this->m_pPed);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bd014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x6bd018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6bd018` | **CBRANCH** | `` | `(ram, 0x6bd0dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bd024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x6bd028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 6 | `0x6bd028` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bd02c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 8 | `0x6bd02c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bd038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6bd038` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6bd03c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x6bd040` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 13 | `0x6bd040` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bd044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6bd044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bd048` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6bd048` | **CBRANCH** | `` | `(ram, 0x6bd054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6bd04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x6bd04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bd050` | **BRANCH** | `` | `(ram, 0x6bd05c, 1)` | Unconditional jump to target address |
| 21 | `0x6bd058` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 22 | `0x6bd064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 23 | `0x6bd068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6bd068` | **CBRANCH** | `` | `(ram, 0x6bd0dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6bd074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x6bd078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 27 | `0x6bd078` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bd07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6bd07c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6bd080` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x6bd084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 32 | `0x6bd088` | **CBRANCH** | `` | `(ram, 0x6bd0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6bd094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 34 | `0x6bd098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6bd098` | **CBRANCH** | `` | `(ram, 0x6bd0dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6bd0a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x6bd0a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6bd0a8` | **CBRANCH** | `` | `(ram, 0x6bd0ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6bd0a8` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x6bd0b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x6bd0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 42 | `0x6bd0b8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bd0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6bd0bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6bd0c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x6bd0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 47 | `0x6bd0c8` | **CBRANCH** | `` | `(ram, 0x6bd0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6bd0d4` | **CALL** | `(unique, 0x100000ea, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 49 | `0x6bd0d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 50 | `0x6bd0d8` | **BRANCH** | `` | `(ram, 0x6bd0ec, 1)` | Unconditional jump to target address |
| 51 | `0x6bd0e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x6bd0e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x6bd0ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 54 | `0x6bd0ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000082, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6bd0ec` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6bd0f8` | **CALL** | `` | `(ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x6bd0f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | ? | — | 52 | 546 | 494 |
| this_01 | (unique, 0x10000082, 8) | ? | — | 380 | 540 | 160 |
| this_01 | (register, 0x4000, 8) | ? | — | 149 | 380 | 231 |
| this_01 | (register, 0x4000, 8) | ? | — | 380 | 553 | 173 |
| this_01 | (register, 0x4000, 8) | ? | — | 151 | 380 | 229 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 31 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 36 | 542 | 506 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 64 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 70 | 547 | 477 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 94 | 95 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 101 | 102 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 108 | 548 | 440 |
| this | (register, 0x4000, 8) | ? | — | 541 | 549 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 115 | 121 | 6 |
| this_00 | (unique, 0x23700, 8) | ? | — | 30 | 541 | 511 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | 0x6bd0ec | CALL@0x6bd0f8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bcff8 | — |
| block_1 | BlockNode | B1 | 0x6bd01c | — |
| block_2 | BlockNode | B2 | 0x6bd054 | — |
| block_3 | BlockNode | B3 | 0x6bd04c | — |
| block_4 | BlockNode | B4 | 0x6bd05c | — |
| block_5 | BlockNode | B5 | 0x6bd06c | — |
| block_6 | BlockNode | B6 | 0x6bd08c | — |
| block_7 | BlockNode | B7 | 0x6bd0dc | — |
| block_8 | BlockNode | B8 | 0x6bd09c | — |
| block_9 | BlockNode | B9 | 0x6bd0ac | — |
| block_10 | BlockNode | B10 | 0x6bd0e8 | — |
| block_11 | BlockNode | B11 | 0x6bd0cc | — |
| block_12 | BlockNode | B12 | 0x6bd0ec | — |
| stmt_0 | StmtNode | assignment | 0x6bd008 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bd014 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bd018 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bd018 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bd0dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bd024 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6bd028 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bd028 | 6 |
| expr_13 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bd02c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bd02c | 8 |
| expr_17 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6bd038 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bd038 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6bd03c | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_24 | StmtNode | load | 0x6bd040 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bd040 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6bd044 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bd044 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bd048 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6bd048 | 17 |
| expr_35 | ExprNode | None (ram, 0x6bd054, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6bd04c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bd04c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6bd050 | 20 |
| expr_41 | ExprNode | None (ram, 0x6bd05c, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6bd058 | 21 |
| expr_43 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6bd064 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bd068 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6bd068 | 24 |
| expr_49 | ExprNode | None (ram, 0x6bd0dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6bd074 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6bd078 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bd078 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6bd07c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bd07c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6bd080 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bd084 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6bd088 | 32 |
| expr_65 | ExprNode | None (ram, 0x6bd0dc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6bd094 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bd098 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6bd098 | 35 |
| expr_71 | ExprNode | None (ram, 0x6bd0dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6bd0a4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bd0a8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6bd0a8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6bd0ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bd0a8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6bd0b4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6bd0b8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bd0b8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6bd0bc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bd0bc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6bd0c0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bd0c4 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6bd0c8 | 47 |
| expr_95 | ExprNode | None (ram, 0x6bd0e8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6bd0d4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ea, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_98 | StmtNode | assignment | 0x6bd0d4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6bd0d8 | 50 |
| expr_101 | ExprNode | None (ram, 0x6bd0ec, 1) | — | — |
| stmt_102 | StmtNode | return | 0x6bd0e4 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bd0e8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6bd0ec | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bd0ec | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x10000082, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_110 | StmtNode | assignment | 0x6bd0ec | 55 |
| expr_111 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6bd0f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | return | 0x6bd0f8 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd008 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bd014 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 2 | 0x6bd018 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bd018 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd0dc, 1) |  | (ram, 0x6bd0dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bd024 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 5 | 0x6bd028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 6 | 0x6bd028 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bd02c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 8 | 0x6bd02c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bd038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6bd038 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6bd03c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 12 | 0x6bd040 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 13 | 0x6bd040 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bd044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6bd044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 16 | 0x6bd048 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bd048 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd054, 1) |  | (ram, 0x6bd054, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6bd04c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 19 | 0x6bd04c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6bd050 | branch((ram, 0x6bd05c, 1)) |  | (ram, 0x6bd05c, 1) | inferred |
| 21 | 0x6bd058 | (ram, 0x3313f0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 22 | 0x6bd064 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 23 | 0x6bd068 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6bd068 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd0dc, 1) |  | (ram, 0x6bd0dc, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6bd074 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x6bd078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 27 | 0x6bd078 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6bd07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6bd07c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6bd080 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 31 | 0x6bd084 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 32 | 0x6bd088 | if ((register, 0x108, 1)) goto (ram, 0x6bd0dc, 1) |  | (ram, 0x6bd0dc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6bd094 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 34 | 0x6bd098 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6bd098 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd0dc, 1) |  | (ram, 0x6bd0dc, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6bd0a4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6bd0a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bd0a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd0ec, 1) |  | (ram, 0x6bd0ec, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6bd0a8 | (unique, 0x10000082, 8) = copy((const, 0x0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x6bd0b4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6bd0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 42 | 0x6bd0b8 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bd0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6bd0bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6bd0c0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 46 | 0x6bd0c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 47 | 0x6bd0c8 | if ((register, 0x108, 1)) goto (ram, 0x6bd0e8, 1) |  | (ram, 0x6bd0e8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6bd0d4 | (unique, 0x100000ea, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000ea, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x6bd0d4 | (register, 0x4000, 8) = cast((unique, 0x100000ea, 8)) | (register, 0x4000, 8) | (unique, 0x100000ea, 8) | inferred |
| 50 | 0x6bd0d8 | branch((ram, 0x6bd0ec, 1)) |  | (ram, 0x6bd0ec, 1) | inferred |
| 51 | 0x6bd0e4 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x6bd0e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x6bd0ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 54 | 0x6bd0ec | (register, 0x4000, 8) = phi((unique, 0x10000082, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000082, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x6bd0ec | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6bd0f8 | (ram, 0x32d5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x6bd0f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcff8\n0x6bd018"]
    BB1["Block 1\n0x6bd01c\n0x6bd048"]
    BB2["Block 2\n0x6bd054\n0x6bd058"]
    BB3["Block 3\n0x6bd04c\n0x6bd050"]
    BB4["Block 4\n0x6bd05c\n0x6bd068"]
    BB5["Block 5\n0x6bd06c\n0x6bd088"]
    BB6["Block 6\n0x6bd08c\n0x6bd098"]
    BB7["Block 7\n0x6bd0dc\n0x6bd0e4"]
    BB8["Block 8\n0x6bd09c\n0x6bd0a8"]
    BB9["Block 9\n0x6bd0ac\n0x6bd0c8"]
    BB10["Block 10\n0x6bd0e8\n0x6bd0e8"]
    BB11["Block 11\n0x6bd0cc\n0x6bd0d8"]
    BB12["Block 12\n0x6bd0ec\n0x6bd0f8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bcff8 | 0x6bd018 | 0 | 2 |
| 1 | 0x6bd01c | 0x6bd048 | 1 | 2 |
| 2 | 0x6bd054 | 0x6bd058 | 1 | 1 |
| 3 | 0x6bd04c | 0x6bd050 | 1 | 1 |
| 4 | 0x6bd05c | 0x6bd068 | 2 | 2 |
| 5 | 0x6bd06c | 0x6bd088 | 1 | 2 |
| 6 | 0x6bd08c | 0x6bd098 | 1 | 2 |
| 7 | 0x6bd0dc | 0x6bd0e4 | 4 | 0 |
| 8 | 0x6bd09c | 0x6bd0a8 | 1 | 2 |
| 9 | 0x6bd0ac | 0x6bd0c8 | 1 | 2 |
| 10 | 0x6bd0e8 | 0x6bd0e8 | 1 | 1 |
| 11 | 0x6bd0cc | 0x6bd0d8 | 1 | 1 |
| 12 | 0x6bd0ec | 0x6bd0f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6bcff8\n0x6bd01b"]
    BB1["Block 1\n0x6bd01c\n0x6bd04b"]
    BB2["Block 2\n0x6bd04c\n0x6bd053"]
    BB3["Block 3\n0x6bd054\n0x6bd05b"]
    BB4["Block 4\n0x6bd05c\n0x6bd06b"]
    BB5["Block 5\n0x6bd06c\n0x6bd08b"]
    BB6["Block 6\n0x6bd08c\n0x6bd09b"]
    BB7["Block 7\n0x6bd09c\n0x6bd0ab"]
    BB8["Block 8\n0x6bd0ac\n0x6bd0cb"]
    BB9["Block 9\n0x6bd0cc\n0x6bd0db"]
    BB10["Block 10\n0x6bd0dc\n0x6bd0e7"]
    BB11["Block 11\n0x6bd0e8\n0x6bd0eb"]
    BB12["Block 12\n0x6bd0ec\n0x6bd0fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bcff8 | 0x6bd01b | 9 |
| 1 | 0x6bd01c | 0x6bd04b | 12 |
| 2 | 0x6bd04c | 0x6bd053 | 2 |
| 3 | 0x6bd054 | 0x6bd05b | 2 |
| 4 | 0x6bd05c | 0x6bd06b | 4 |
| 5 | 0x6bd06c | 0x6bd08b | 8 |
| 6 | 0x6bd08c | 0x6bd09b | 4 |
| 7 | 0x6bd09c | 0x6bd0ab | 4 |
| 8 | 0x6bd0ac | 0x6bd0cb | 8 |
| 9 | 0x6bd0cc | 0x6bd0db | 4 |
| 10 | 0x6bd0dc | 0x6bd0e7 | 3 |
| 11 | 0x6bd0e8 | 0x6bd0eb | 1 |
| 12 | 0x6bd0ec | 0x6bd0fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d5d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTaskDuckSecondary["ClearTaskDuckSecondary"]
    ClearTaskDuckSecondary_caller["ClearTaskDuckSecondary"]
    ClearTaskDuckSecondary_caller --> ClearTaskDuckSecondary
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ClearTaskDuckSecondary --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    ClearTaskDuckSecondary -->|"call"| SetMoveState_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ClearTaskDuckSecondary --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ClearTaskDuckSecondary --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    ClearAnim_callee["ClearAnim"]
    ClearTaskDuckSecondary -->|"call"| ClearAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTaskDuckSecondary` | `CPedIntelligence` | `0x321110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd014` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd024` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd03c` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6bd058` | No | Yes | SetMoveState |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd064` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd074` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd080` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd094` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd0a4` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd0b4` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd0c0` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd0d4` | No | Yes | GetTaskSecondary |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x32d5d0` | `0x6bd0f8` | No | Yes | ClearAnim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941938` | — | — | DATA | No | Yes |
| `0x32111c` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dba8` | — | — | INDIRECTION | No | Yes |
| `0x8e66b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | WRITE | Yes | Yes |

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

