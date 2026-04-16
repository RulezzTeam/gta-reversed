# Function: `AffectsPed`

> **Qualified Name:** `CEventOnFire::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a2ac` |
| **Signature** | `bool AffectsPed(CEventOnFire * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventOnFire` |
| **Class** | `CEventOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x54a2ac` .. `0x54a337` |

## Function Metadata

**Comment:**

Events.cpp:6161
DWARF DIE: 7bc799
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventOnFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a2ac
 * Qualified namespace: CEventOnFire
 * Class / struct (namespace): CEventOnFire
 * Signature: bool AffectsPed(CEventOnFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEventOnFire * | CEventOnFire
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6161
   DWARF DIE: 7bc799
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventOnFire * this, CPed * pPed) */

bool __thiscall CEventOnFire::AffectsPed(CEventOnFire *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
                    /* Begin: lexical_block_2
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
                    /* Begin: lexical_block_5
                       Unresolved local var: int iTaskType@[???] */
  if ((((pPed->m_pFire != (CFire *)0x0) &&
       (((byte)(pPed->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 3 & 1) == 0)) &&
      ((pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
       pCVar3 == (CTask *)0x0 || (iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0xfa)))) &&
     ((pCVar3 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4),
      pCVar3 == (CTask *)0x0 || (iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0xff)))) {
    bVar1 = CPed::IsAlive(pPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54a2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54a2c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x54a2c0` | **CBRANCH** | `` | `(ram, 0x54a318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54a2c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x54a2c4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54a2c4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x10000042, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54a2c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54a2c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x54a2c8` | **CBRANCH** | `` | `(ram, 0x54a318, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54a2c8` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x100000aa, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x54a2c8` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x54a2c8` | **CAST** | `(unique, 0x100000aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x54a2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x54a2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54a2d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54a2d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x54a2d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x54a2d8` | **CBRANCH** | `` | `(ram, 0x54a2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54a2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 20 | `0x54a2dc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54a2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54a2e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x54a2e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x54a2e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfa, 4)` | Integer inequality comparison (!=) |
| 25 | `0x54a2ec` | **CBRANCH** | `` | `(ram, 0x54a318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x54a2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x54a2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54a2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54a2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x54a300` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x54a300` | **CBRANCH** | `` | `(ram, 0x54a328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54a304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 33 | `0x54a304` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54a308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x54a308` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x54a30c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x54a310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| 38 | `0x54a314` | **CBRANCH** | `` | `(ram, 0x54a328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54a324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x54a324` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x54a334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x54a334` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x54a334` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 48 | 54 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 80 | 86 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 116 | 227 | 111 |
| pPed | (register, 0x4008, 8) | ? | — | 116 | 312 | 196 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 39 | 311 | 272 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 71 | 314 | 243 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventOnFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a2ac | — |
| block_1 | BlockNode | B1 | 0x54a2c4 | — |
| block_2 | BlockNode | B2 | 0x54a2cc | — |
| block_3 | BlockNode | B3 | 0x54a2dc | — |
| block_4 | BlockNode | B4 | 0x54a2f0 | — |
| block_5 | BlockNode | B5 | 0x54a304 | — |
| block_6 | BlockNode | B6 | 0x54a328 | — |
| block_7 | BlockNode | B7 | 0x54a318 | — |
| stmt_0 | StmtNode | load | 0x54a2bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a2bc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a2c0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x54a2c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x54a318, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54a2c4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a2c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a2c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000042, 8), (const, 0x64, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54a2c4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a2c8 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x54a2c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x54a318, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a2c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000035, 1) (unique, 0x100000aa, 1), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x54a2c8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a2c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x54a2cc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a2cc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a2d0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x54a2d4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a2d8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54a2d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x54a2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x54a2dc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54a2dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x54a2e0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54a2e0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x54a2e4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54a2e8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfa, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x54a2ec | 25 |
| expr_51 | ExprNode | None (ram, 0x54a318, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x54a2f0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54a2f0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54a2f8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x54a2fc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x54a300 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x54a300 | 31 |
| expr_63 | ExprNode | None (ram, 0x54a328, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x54a304 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54a304 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x54a308 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54a308 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x54a30c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54a310 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x54a314 | 38 |
| expr_77 | ExprNode | None (ram, 0x54a328, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x54a324 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x54a324 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | call | 0x54a334 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | return | 0x54a334 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x54a334 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54a2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 2 | 0x54a2c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54a2c0 | if ((unique, 0x31600, 1)) goto (ram, 0x54a318, 1) |  | (ram, 0x54a318, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54a2c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x54a2c4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54a2c4 | (unique, 0x10000082, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x64, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000042, 8), (const, 0x64, 8) | inferred |
| 7 | 0x54a2c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x2, 8) | inferred |
| 8 | 0x54a2c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 9 | 0x54a2c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a318, 1) |  | (ram, 0x54a318, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x54a2c8 | (unique, 0x10000035, 1) = int_right((unique, 0x100000aa, 1), (const, 0x3, 4)) | (unique, 0x10000035, 1) | (unique, 0x100000aa, 1), (const, 0x3, 4) | inferred |
| 11 | 0x54a2c8 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 12 | 0x54a2c8 | (unique, 0x100000aa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000aa, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x54a2cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x54a2cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 15 | 0x54a2d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x54a2d4 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x54a2d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54a2d8 | if ((unique, 0x31600, 1)) goto (ram, 0x54a2f0, 1) |  | (ram, 0x54a2f0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x54a2dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 20 | 0x54a2dc | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54a2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54a2e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x54a2e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 24 | 0x54a2e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfa, 4) | inferred |
| 25 | 0x54a2ec | if ((register, 0x108, 1)) goto (ram, 0x54a318, 1) |  | (ram, 0x54a318, 1), (register, 0x108, 1) | inferred |
| 26 | 0x54a2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x54a2f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 28 | 0x54a2f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x54a2fc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 30 | 0x54a300 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54a300 | if ((unique, 0x31600, 1)) goto (ram, 0x54a328, 1) |  | (ram, 0x54a328, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x54a304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 33 | 0x54a304 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x54a308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x54a308 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x54a30c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 37 | 0x54a310 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 38 | 0x54a314 | if ((register, 0x108, 1)) goto (ram, 0x54a328, 1) |  | (ram, 0x54a328, 1), (register, 0x108, 1) | inferred |
| 39 | 0x54a324 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x54a324 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x54a334 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x54a334 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x54a334 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x54a2ac\n0x54a2c0"]
    BB1["Block 1\n0x54a2c4\n0x54a2c8"]
    BB2["Block 2\n0x54a2cc\n0x54a2d8"]
    BB3["Block 3\n0x54a2dc\n0x54a2ec"]
    BB4["Block 4\n0x54a2f0\n0x54a300"]
    BB5["Block 5\n0x54a304\n0x54a314"]
    BB6["Block 6\n0x54a328\n0x54a334"]
    BB7["Block 7\n0x54a318\n0x54a324"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a2ac | 0x54a2c0 | 0 | 2 |
| 1 | 0x54a2c4 | 0x54a2c8 | 1 | 2 |
| 2 | 0x54a2cc | 0x54a2d8 | 1 | 2 |
| 3 | 0x54a2dc | 0x54a2ec | 1 | 2 |
| 4 | 0x54a2f0 | 0x54a300 | 2 | 2 |
| 5 | 0x54a304 | 0x54a314 | 1 | 2 |
| 6 | 0x54a328 | 0x54a334 | 2 | 0 |
| 7 | 0x54a318 | 0x54a324 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x54a2ac\n0x54a2c3"]
    BB1["Block 1\n0x54a2c4\n0x54a2cb"]
    BB2["Block 2\n0x54a2cc\n0x54a2db"]
    BB3["Block 3\n0x54a2dc\n0x54a2ef"]
    BB4["Block 4\n0x54a2f0\n0x54a303"]
    BB5["Block 5\n0x54a304\n0x54a317"]
    BB6["Block 6\n0x54a318\n0x54a327"]
    BB7["Block 7\n0x54a328\n0x54a337"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a2ac | 0x54a2c3 | 6 |
| 1 | 0x54a2c4 | 0x54a2cb | 2 |
| 2 | 0x54a2cc | 0x54a2db | 4 |
| 3 | 0x54a2dc | 0x54a2ef | 5 |
| 4 | 0x54a2f0 | 0x54a303 | 5 |
| 5 | 0x54a304 | 0x54a317 | 5 |
| 6 | 0x54a318 | 0x54a327 | 4 |
| 7 | 0x54a328 | 0x54a337 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    AffectsPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54a2d4` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a2e4` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x54a2fc` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a30c` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x54a334` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874740` | — | — | INDIRECTION | No | Yes |
| `0x8c0210` | — | — | DATA | No | Yes |
| `0x932de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventOnFire::AffectsPed | CEventOnFire | WRITE | Yes | Yes |

## Class Context: `CEventOnFire`

```mermaid
classDiagram
    class CEventOnFire {
        CEvent super_CEvent
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventOnFire()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932da0`
