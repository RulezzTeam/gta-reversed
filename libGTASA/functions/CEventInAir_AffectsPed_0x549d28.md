# Function: `AffectsPed`

> **Qualified Name:** `CEventInAir::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549d28` |
| **Signature** | `bool AffectsPed(CEventInAir * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventInAir` |
| **Class** | `CEventInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x549d28` .. `0x549dfb` |

## Function Metadata

**Comment:**

Events.cpp:5821
DWARF DIE: 7bb5f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventInAir * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549d28
 * Qualified namespace: CEventInAir
 * Class / struct (namespace): CEventInAir
 * Signature: bool AffectsPed(CEventInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsInAir @ 0x329120 | CPedGeometryAnalyser
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CEventInAir * | CEventInAir
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5821
   DWARF DIE: 7bb5f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventInAir * this, CPed * pPed) */

bool __thiscall CEventInAir::AffectsPed(CEventInAir *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: CTask * pTaskActiveSimplest@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  if ((((pCVar3 == (CTask *)0x0) ||
       (((iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 != 0x6c &&
         (iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 != 0x201)) &&
        (iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 != 0xf0)))) &&
      ((((pCVar3 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
         pCVar3 == (CTask *)0x0 || (iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0xcf)) &&
        ((pPed->super_CPhysical).m_pDamageEntity == (CEntity *)0x0)) &&
       ((((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags & 1) != 0 &&
        ((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)))))) &&
     (bVar1 = CPedGeometryAnalyser::IsInAir(pPed), bVar1)) {
    bVar1 = CPed::IsAlive(pPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x549d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x549d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x549d48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x549d48` | **CBRANCH** | `` | `(ram, 0x549d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x549d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 7 | `0x549d4c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x549d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x549d54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x549d58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x549d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6c, 4)` | Integer inequality comparison (!=) |
| 12 | `0x549d60` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x549d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 14 | `0x549d64` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x549d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x549d6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x549d70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x549d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Integer inequality comparison (!=) |
| 19 | `0x549d78` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x549d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 21 | `0x549d7c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x549d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x549d84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x549d88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x549d8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x549d90` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x549d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x549d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x549d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x549d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x549da0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x549da0` | **CBRANCH** | `` | `(ram, 0x549db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x549da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 34 | `0x549da4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x549da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x549da8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x549dac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x549db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 39 | `0x549db4` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x549db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x549db8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x549db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x549dbc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x549dbc` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x549dc0` | **LOAD** | `(unique, 0x10000121, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x549dc0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x549dc0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x549dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000101, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x549dc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x549dc4` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x549dc4` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x10000129, 8), (const, 0x1, 8)` | Bitwise AND |
| 52 | `0x549dc4` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 53 | `0x549dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x549dc8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x549dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x549dcc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x549dcc` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x549dd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329120, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x549dd8` | **CBRANCH** | `` | `(ram, 0x549dec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x549de8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 61 | `0x549de8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x549de8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 63 | `0x549df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x549df8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 140 | 469 | 329 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar3 | (register, 0x4000, 8) | ? | — | 30 | 461 | 431 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 101 | 464 | 363 |
| bVar1 | (register, 0x4000, 1) | ? | — | 140 | 145 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 160 | 322 | 162 |
| iVar2 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 60 | 66 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 79 | 85 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 110 | 116 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventInAir * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549d28 | — |
| block_1 | BlockNode | B1 | 0x549d4c | — |
| block_2 | BlockNode | B2 | 0x549d64 | — |
| block_3 | BlockNode | B3 | 0x549d7c | — |
| block_4 | BlockNode | B4 | 0x549d94 | — |
| block_5 | BlockNode | B5 | 0x549da4 | — |
| block_6 | BlockNode | B6 | 0x549db8 | — |
| block_7 | BlockNode | B7 | 0x549dc0 | — |
| block_8 | BlockNode | B8 | 0x549dc8 | — |
| block_9 | BlockNode | B9 | 0x549dd0 | — |
| block_10 | BlockNode | B10 | 0x549dec | — |
| block_11 | BlockNode | B11 | 0x549ddc | — |
| stmt_0 | StmtNode | load | 0x549d38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549d38 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549d3c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x549d40 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x549d48 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x549d48 | 5 |
| expr_11 | ExprNode | None (ram, 0x549d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x549d4c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x549d4c | 7 |
| expr_15 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x549d54 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x549d54 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x549d58 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549d5c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6c, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x549d60 | 12 |
| expr_25 | ExprNode | None (ram, 0x549dec, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x549d64 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x549d64 | 14 |
| expr_29 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x549d6c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x549d6c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x549d70 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x549d74 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x201, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x549d78 | 19 |
| expr_39 | ExprNode | None (ram, 0x549dec, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x549d7c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x549d7c | 21 |
| expr_43 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x549d84 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x549d84 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x549d88 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x549d8c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x549d90 | 26 |
| expr_53 | ExprNode | None (ram, 0x549dec, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x549d94 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x549d94 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x549d98 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x549d9c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x549da0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x549da0 | 32 |
| expr_65 | ExprNode | None (ram, 0x549db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x549da4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x549da4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x549da8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x549da8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x549dac | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549db0 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x549db4 | 39 |
| expr_79 | ExprNode | None (ram, 0x549dec, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x549db8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x549db8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x549db8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x128, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x549dbc | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x549dbc | 44 |
| expr_89 | ExprNode | None (ram, 0x549dec, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x549dc0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000121, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x549dc0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x549dc0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x549dc0 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000101, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x549dc4 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x549dc4 | 50 |
| expr_101 | ExprNode | None (ram, 0x549dec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x549dc4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000060, 1) (unique, 0x10000129, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x549dc4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8) | — | — |
| stmt_106 | StmtNode | load | 0x549dc8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x549dc8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x549dc8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x150, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x549dcc | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x549dcc | 57 |
| expr_115 | ExprNode | None (ram, 0x549dec, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | call | 0x549dd4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x329120, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x549dd8 | 59 |
| expr_119 | ExprNode | None (ram, 0x549dec, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | call | 0x549de8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | return | 0x549de8 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x549de8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | return | 0x549df8 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x549df8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x549d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x549d3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x549d40 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x549d48 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x549d48 | if ((unique, 0x31600, 1)) goto (ram, 0x549d94, 1) |  | (ram, 0x549d94, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x549d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 7 | 0x549d4c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x549d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x549d54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x549d58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x549d5c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x6c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6c, 4) | inferred |
| 12 | 0x549d60 | if ((register, 0x108, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (register, 0x108, 1) | inferred |
| 13 | 0x549d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 14 | 0x549d64 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x549d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x549d6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x549d70 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x549d74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x201, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x201, 4) | inferred |
| 19 | 0x549d78 | if ((register, 0x108, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (register, 0x108, 1) | inferred |
| 20 | 0x549d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 21 | 0x549d7c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x549d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x549d84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 24 | 0x549d88 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x549d8c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf0, 4) | inferred |
| 26 | 0x549d90 | if ((register, 0x108, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (register, 0x108, 1) | inferred |
| 27 | 0x549d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x549d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 29 | 0x549d98 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x549d9c | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x549da0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x549da0 | if ((unique, 0x31600, 1)) goto (ram, 0x549db8, 1) |  | (ram, 0x549db8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x549da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 34 | 0x549da4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x549da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x549da8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x549dac | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 38 | 0x549db0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 39 | 0x549db4 | if ((register, 0x108, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (register, 0x108, 1) | inferred |
| 40 | 0x549db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x549db8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x549db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x128, 8) | inferred |
| 43 | 0x549dbc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x549dbc | if ((unique, 0x31400, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x549dc0 | (unique, 0x10000121, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000121, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x549dc0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x549dc0 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 48 | 0x549dc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000101, 8), (const, 0x28, 8) | inferred |
| 49 | 0x549dc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 8) | inferred |
| 50 | 0x549dc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x549dc4 | (unique, 0x10000060, 1) = int_and((unique, 0x10000129, 8), (const, 0x1, 8)) | (unique, 0x10000060, 1) | (unique, 0x10000129, 8), (const, 0x1, 8) | inferred |
| 52 | 0x549dc4 | (unique, 0x10000129, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8) | inferred |
| 53 | 0x549dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x549dc8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x549dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x150, 8) | inferred |
| 56 | 0x549dcc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x549dcc | if ((unique, 0x31400, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x549dd4 | (register, 0x4000, 1) = (ram, 0x329120, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329120, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x549dd8 | if ((register, 0x4000, 1)) goto (ram, 0x549dec, 1) |  | (ram, 0x549dec, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x549de8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x549de8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x549de8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x549df8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x549df8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x549d28\n0x549d48"]
    BB1["Block 1\n0x549d4c\n0x549d60"]
    BB2["Block 2\n0x549d64\n0x549d78"]
    BB3["Block 3\n0x549d7c\n0x549d90"]
    BB4["Block 4\n0x549d94\n0x549da0"]
    BB5["Block 5\n0x549da4\n0x549db4"]
    BB6["Block 6\n0x549db8\n0x549dbc"]
    BB7["Block 7\n0x549dc0\n0x549dc4"]
    BB8["Block 8\n0x549dc8\n0x549dcc"]
    BB9["Block 9\n0x549dd0\n0x549dd8"]
    BB10["Block 10\n0x549dec\n0x549df8"]
    BB11["Block 11\n0x549ddc\n0x549de8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549d28 | 0x549d48 | 0 | 2 |
| 1 | 0x549d4c | 0x549d60 | 1 | 2 |
| 2 | 0x549d64 | 0x549d78 | 1 | 2 |
| 3 | 0x549d7c | 0x549d90 | 1 | 2 |
| 4 | 0x549d94 | 0x549da0 | 2 | 2 |
| 5 | 0x549da4 | 0x549db4 | 1 | 2 |
| 6 | 0x549db8 | 0x549dbc | 2 | 2 |
| 7 | 0x549dc0 | 0x549dc4 | 1 | 2 |
| 8 | 0x549dc8 | 0x549dcc | 1 | 2 |
| 9 | 0x549dd0 | 0x549dd8 | 1 | 2 |
| 10 | 0x549dec | 0x549df8 | 8 | 0 |
| 11 | 0x549ddc | 0x549de8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x549d28\n0x549d4b"]
    BB1["Block 1\n0x549d4c\n0x549d63"]
    BB2["Block 2\n0x549d64\n0x549d7b"]
    BB3["Block 3\n0x549d7c\n0x549d93"]
    BB4["Block 4\n0x549d94\n0x549da3"]
    BB5["Block 5\n0x549da4\n0x549db7"]
    BB6["Block 6\n0x549db8\n0x549dbf"]
    BB7["Block 7\n0x549dc0\n0x549dc7"]
    BB8["Block 8\n0x549dc8\n0x549dcf"]
    BB9["Block 9\n0x549dd0\n0x549ddb"]
    BB10["Block 10\n0x549ddc\n0x549deb"]
    BB11["Block 11\n0x549dec\n0x549dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549d28 | 0x549d4b | 9 |
| 1 | 0x549d4c | 0x549d63 | 6 |
| 2 | 0x549d64 | 0x549d7b | 6 |
| 3 | 0x549d7c | 0x549d93 | 6 |
| 4 | 0x549d94 | 0x549da3 | 4 |
| 5 | 0x549da4 | 0x549db7 | 5 |
| 6 | 0x549db8 | 0x549dbf | 2 |
| 7 | 0x549dc0 | 0x549dc7 | 2 |
| 8 | 0x549dc8 | 0x549dcf | 2 |
| 9 | 0x549dd0 | 0x549ddb | 3 |
| 10 | 0x549ddc | 0x549deb | 4 |
| 11 | 0x549dec | 0x549dfb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329120, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    AffectsPed -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    IsInAir_callee["IsInAir"]
    AffectsPed -->|"call"| IsInAir_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x549d40` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549d58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549d70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549d88` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x549d9c` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549dac` | Yes | No |  |
| `IsInAir` | `CPedGeometryAnalyser` | `0x329120` | `0x549dd4` | No | Yes | IsInAir |
| `IsAlive` | `CPed` | `0x326350` | `0x549de8` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8746b8` | — | — | INDIRECTION | No | Yes |
| `0x8c0040` | — | — | DATA | No | Yes |
| `0x92dec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventInAir::AffectsPed | CEventInAir | WRITE | Yes | Yes |

## Class Context: `CEventInAir`

```mermaid
classDiagram
    class CEventInAir {
        CEvent super_CEvent
        CEventInAir()
        virtual AffectsPed()
        CEventInAir()
        virtual ~CEventInAir()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92de80`
