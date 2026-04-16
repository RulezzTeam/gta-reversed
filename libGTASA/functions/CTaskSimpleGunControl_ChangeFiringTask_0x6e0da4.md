# Function: `ChangeFiringTask`

> **Qualified Name:** `CTaskSimpleGunControl::ChangeFiringTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0da4` |
| **Signature** | `void ChangeFiringTask(CTaskSimpleGunControl * this, int8 nFiringTask, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6e0da4` .. `0x6e0e47` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3915
DWARF DIE: eaafba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ChangeFiringTask(CTaskSimpleGunControl * this, int8 nFiringTask, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e0da4
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: void ChangeFiringTask(CTaskSimpleGunControl * this, int8 nFiringTask, CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* TaskAttack.cpp:3915
   DWARF DIE: eaafba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ChangeFiringTask(CTaskSimpleGunControl * this, int8 nFiringTask,
   CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget) */

void __thiscall
CTaskSimpleGunControl::ChangeFiringTask
          (CTaskSimpleGunControl *this,int8 nFiringTask,CEntity *pTargetEntity,CVector *pTargetPos,
          CVector *pMoveTarget)

{
  RwReal RVar1;
  CEntity *this_00;
  CEntity **ppAddress;
  
  if (this->m_nFiringTask != nFiringTask) {
    this->m_nFiringTask = nFiringTask;
    this->m_nNextAttackTime = 0;
  }
  if (pTargetEntity != (CEntity *)0x0) {
    ppAddress = &this->m_pTargetEntity;
    this_00 = *ppAddress;
    if ((this_00 != (CEntity *)0x0) && (this_00 != pTargetEntity)) {
      CEntity::CleanUpOldReference(this_00,ppAddress);
    }
    *ppAddress = pTargetEntity;
    CEntity::RegisterReference(pTargetEntity,ppAddress);
  }
  if (pTargetPos != (CVector *)0x0) {
    (this->m_vecTargetPos).super_RwV3d.z = (pTargetPos->super_RwV3d).z;
    RVar1 = (pTargetPos->super_RwV3d).y;
    (this->m_vecTargetPos).super_RwV3d.x = (pTargetPos->super_RwV3d).x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar1;
  }
  if (pMoveTarget != (CVector *)0x0) {
    (this->m_vecMoveTarget).super_RwV3d.z = (pMoveTarget->super_RwV3d).z;
    RVar1 = (pMoveTarget->super_RwV3d).y;
    (this->m_vecMoveTarget).super_RwV3d.x = (pMoveTarget->super_RwV3d).x;
    (this->m_vecMoveTarget).super_RwV3d.y = RVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e0dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e0dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6e0dd0` | **CBRANCH** | `` | `(ram, 0x6e0ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 5 | `0x6e0dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e0dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6e0dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e0ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e0ddc` | **CBRANCH** | `` | `(ram, 0x6e0e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e0de4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 11 | `0x6e0de4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e0de8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6e0de8` | **CBRANCH** | `` | `(ram, 0x6e0dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e0dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6e0df0` | **CBRANCH** | `` | `(ram, 0x6e0dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6e0df8` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 17 | `0x6e0e04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4010, 8)` | Store value to memory address |
| 18 | `0x6e0e08` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b8, 8)` | Direct function call |
| 19 | `0x6e0e0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6e0e0c` | **CBRANCH** | `` | `(ram, 0x6e0e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e0e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6e0e10` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e0e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e0e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x6e0e14` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6e0e14` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e0e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e0e18` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e0e18` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e0e18` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e0e18` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e0e18` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 33 | `0x6e0e18` | **LOAD** | `(unique, 0x10000118, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 34 | `0x6e0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000114, 4)` | Store value to memory address |
| 35 | `0x6e0e1c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e0e1c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e0e1c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e0e1c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e0e1c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e0e1c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e0e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000118, 4)` | Store value to memory address |
| 42 | `0x6e0e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6e0e20` | **CBRANCH** | `` | `(ram, 0x6e0e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6e0e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6e0e24` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e0e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e0e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 48 | `0x6e0e28` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e0e28` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e0e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e0e2c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e0e2c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e0e2c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e0e2c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e0e2c` | **LOAD** | `(unique, 0x1000016c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 56 | `0x6e0e2c` | **LOAD** | `(unique, 0x10000170, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 57 | `0x6e0e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x1000016c, 4)` | Store value to memory address |
| 58 | `0x6e0e30` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e0e30` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e0e30` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e0e30` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e0e30` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e0e30` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e0e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000170, 4)` | Store value to memory address |
| 65 | `0x6e0e44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nFiringTask | (register, 0x4008, 1) | ? | — | 43 | 51 | 8 |
| pTargetPos | (register, 0x4018, 8) | ? | — | 81 | 297 | 216 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 55 | 80 | 25 |
| pMoveTarget | (register, 0x4020, 8) | ? | — | 92 | 310 | 218 |
| this | (register, 0x4000, 8) | ? | — | 269 | 317 | 48 |
| this_00 | (register, 0x4000, 8) | ? | — | 59 | 74 | 15 |
| RVar1 | (unique, 0x10000118, 4) | ? | — | 300 | 307 | 7 |
| RVar1 | (unique, 0x10000170, 4) | ? | — | 313 | 320 | 7 |
| ppAddress | (register, 0x40b8, 8) | ? | — | 59 | 272 | 213 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nFiringTask | typedef int8 char | 1 |
| pTargetPos | CVector * | 1 |
| pTargetEntity | CEntity * | 1 |
| pMoveTarget | CVector * | 1 |
| this | CTaskSimpleGunControl * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 37

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e0da4 | — |
| block_1 | BlockNode | B1 | 0x6e0dd4 | — |
| block_2 | BlockNode | B2 | 0x6e0ddc | — |
| block_3 | BlockNode | B3 | 0x6e0de0 | — |
| block_4 | BlockNode | B4 | 0x6e0dec | — |
| block_5 | BlockNode | B5 | 0x6e0df4 | — |
| block_6 | BlockNode | B6 | 0x6e0dfc | — |
| block_7 | BlockNode | B7 | 0x6e0e0c | — |
| block_8 | BlockNode | B8 | 0x6e0e10 | — |
| block_9 | BlockNode | B9 | 0x6e0e20 | — |
| block_10 | BlockNode | B10 | 0x6e0e24 | — |
| block_11 | BlockNode | B11 | 0x6e0e34 | — |
| stmt_0 | StmtNode | load | 0x6e0dbc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e0dbc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e0dcc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6e0dd0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e0ddc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | store | 0x6e0dd4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e0dd4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6e0dd8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0dd8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e0ddc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e0ddc | 9 |
| expr_19 | ExprNode | None (ram, 0x6e0e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6e0de4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e0de4 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e0de8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6e0de8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6e0dfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e0dec | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6e0df0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6e0dfc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6e0df8 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6e0e04 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6e0e08 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e0e0c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6e0e0c | 20 |
| expr_41 | ExprNode | None (ram, 0x6e0e20, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6e0e10 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e0e10 | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e0e10 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6e0e14 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e0e14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e0e14 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e0e14 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e0e18 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e0e18 | 29 |
| expr_59 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e0e18 | 30 |
| expr_61 | ExprNode | (unique, 0x10000104, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e0e18 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6e0e18 | 32 |
| expr_65 | ExprNode | (unique, 0x10000114, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6e0e18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000118, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e0e1c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000114, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e0e1c | 35 |
| expr_71 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e0e1c | 36 |
| expr_73 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e0e1c | 37 |
| expr_75 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e0e1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e0e1c | 39 |
| expr_79 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e0e1c | 40 |
| expr_81 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6e0e1c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000118, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e0e20 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6e0e20 | 43 |
| expr_87 | ExprNode | None (ram, 0x6e0e34, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6e0e24 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e0e24 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e0e24 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6e0e28 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e0e28 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e0e28 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e0e28 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e0e2c | 51 |
| expr_103 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e0e2c | 52 |
| expr_105 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e0e2c | 53 |
| expr_107 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e0e2c | 54 |
| expr_109 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6e0e2c | 55 |
| expr_111 | ExprNode | (unique, 0x1000016c, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6e0e2c | 56 |
| expr_113 | ExprNode | (unique, 0x10000170, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6e0e30 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x1000016c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e0e30 | 58 |
| expr_117 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e0e30 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e0e30 | 60 |
| expr_121 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e0e30 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e0e30 | 62 |
| expr_125 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e0e30 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6e0e30 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000170, 4) | — | — |
| stmt_130 | StmtNode | return | 0x6e0e44 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e0dbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e0dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 2 | 0x6e0dcc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (register, 0x4008, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 3 | 0x6e0dd0 | if ((register, 0x108, 1)) goto (ram, 0x6e0ddc, 1) |  | (ram, 0x6e0ddc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6e0dd4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 5 | 0x6e0dd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 6 | 0x6e0dd8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x6e0dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 8 | 0x6e0ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e0ddc | if ((unique, 0x31600, 1)) goto (ram, 0x6e0e0c, 1) |  | (ram, 0x6e0e0c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e0de4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 11 | 0x6e0de4 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6e0de8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e0de8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0dfc, 1) |  | (ram, 0x6e0dfc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6e0dec | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x6e0df0 | if ((register, 0x108, 1)) goto (ram, 0x6e0dfc, 1) |  | (ram, 0x6e0dfc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6e0df8 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 17 | 0x6e0e04 | *((register, 0x40b8, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4010, 8) | exact |
| 18 | 0x6e0e08 | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b8, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b8, 8) | inferred |
| 19 | 0x6e0e0c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e0e0c | if ((unique, 0x31600, 1)) goto (ram, 0x6e0e20, 1) |  | (ram, 0x6e0e20, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6e0e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6e0e10 | (unique, 0x10000044, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6e0e10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6e0e14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x6e0e14 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6e0e14 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e0e14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6e0e18 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6e0e18 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e0e18 | (unique, 0x10000104, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6e0e18 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6e0e18 | (unique, 0x10000114, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000114, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 33 | 0x6e0e18 | (unique, 0x10000118, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000118, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 34 | 0x6e0e1c | *((unique, 0x1000012c, 8)) = (unique, 0x10000114, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x10000114, 4) | exact |
| 35 | 0x6e0e1c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6e0e1c | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6e0e1c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6e0e1c | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6e0e1c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6e0e1c | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x4, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6e0e1c | *((unique, 0x10000144, 8)) = (unique, 0x10000118, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x10000118, 4) | exact |
| 42 | 0x6e0e20 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6e0e20 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0e34, 1) |  | (ram, 0x6e0e34, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6e0e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6e0e24 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e0e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6e0e28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 48 | 0x6e0e28 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x6e0e28 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e0e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6e0e2c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e0e2c | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e0e2c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6e0e2c | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6e0e2c | (unique, 0x1000016c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016c, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 56 | 0x6e0e2c | (unique, 0x10000170, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000170, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 57 | 0x6e0e30 | *((unique, 0x10000184, 8)) = (unique, 0x1000016c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x1000016c, 4) | exact |
| 58 | 0x6e0e30 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 59 | 0x6e0e30 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e0e30 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e0e30 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 62 | 0x6e0e30 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e0e30 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x4, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6e0e30 | *((unique, 0x1000019c, 8)) = (unique, 0x10000170, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000170, 4) | exact |
| 65 | 0x6e0e44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0da4\n0x6e0dd0"]
    BB1["Block 1\n0x6e0dd4\n0x6e0dd8"]
    BB2["Block 2\n0x6e0ddc\n0x6e0ddc"]
    BB3["Block 3\n0x6e0de0\n0x6e0de8"]
    BB4["Block 4\n0x6e0dec\n0x6e0df0"]
    BB5["Block 5\n0x6e0df4\n0x6e0df8"]
    BB6["Block 6\n0x6e0dfc\n0x6e0e08"]
    BB7["Block 7\n0x6e0e0c\n0x6e0e0c"]
    BB8["Block 8\n0x6e0e10\n0x6e0e1c"]
    BB9["Block 9\n0x6e0e20\n0x6e0e20"]
    BB10["Block 10\n0x6e0e24\n0x6e0e30"]
    BB11["Block 11\n0x6e0e34\n0x6e0e44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0da4 | 0x6e0dd0 | 0 | 2 |
| 1 | 0x6e0dd4 | 0x6e0dd8 | 1 | 1 |
| 2 | 0x6e0ddc | 0x6e0ddc | 2 | 2 |
| 3 | 0x6e0de0 | 0x6e0de8 | 1 | 2 |
| 4 | 0x6e0dec | 0x6e0df0 | 1 | 2 |
| 5 | 0x6e0df4 | 0x6e0df8 | 1 | 1 |
| 6 | 0x6e0dfc | 0x6e0e08 | 3 | 1 |
| 7 | 0x6e0e0c | 0x6e0e0c | 2 | 2 |
| 8 | 0x6e0e10 | 0x6e0e1c | 1 | 1 |
| 9 | 0x6e0e20 | 0x6e0e20 | 2 | 2 |
| 10 | 0x6e0e24 | 0x6e0e30 | 1 | 1 |
| 11 | 0x6e0e34 | 0x6e0e44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0da4\n0x6e0dd3"]
    BB1["Block 1\n0x6e0dd4\n0x6e0ddb"]
    BB2["Block 2\n0x6e0ddc\n0x6e0ddf"]
    BB3["Block 3\n0x6e0de0\n0x6e0deb"]
    BB4["Block 4\n0x6e0dec\n0x6e0df3"]
    BB5["Block 5\n0x6e0df4\n0x6e0dfb"]
    BB6["Block 6\n0x6e0dfc\n0x6e0e0b"]
    BB7["Block 7\n0x6e0e0c\n0x6e0e0f"]
    BB8["Block 8\n0x6e0e10\n0x6e0e1f"]
    BB9["Block 9\n0x6e0e20\n0x6e0e23"]
    BB10["Block 10\n0x6e0e24\n0x6e0e33"]
    BB11["Block 11\n0x6e0e34\n0x6e0e47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e0da4 | 0x6e0dd3 | 12 |
| 1 | 0x6e0dd4 | 0x6e0ddb | 2 |
| 2 | 0x6e0ddc | 0x6e0ddf | 1 |
| 3 | 0x6e0de0 | 0x6e0deb | 3 |
| 4 | 0x6e0dec | 0x6e0df3 | 2 |
| 5 | 0x6e0df4 | 0x6e0dfb | 2 |
| 6 | 0x6e0dfc | 0x6e0e0b | 4 |
| 7 | 0x6e0e0c | 0x6e0e0f | 1 |
| 8 | 0x6e0e10 | 0x6e0e1f | 4 |
| 9 | 0x6e0e20 | 0x6e0e23 | 1 |
| 10 | 0x6e0e24 | 0x6e0e33 | 4 |
| 11 | 0x6e0e34 | 0x6e0e47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nFiringTask | typedef int8 char |
| parameter | pTargetPos | CVector * |
| parameter | pTargetEntity | CEntity * |
| parameter | pMoveTarget | CVector * |
| parameter | this | CTaskSimpleGunControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeFiringTask["ChangeFiringTask"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    ChangeFiringTask -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ChangeFiringTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e0df8` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e0e08` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87edd0` | — | — | INDIRECTION | No | Yes |
| `0x8eb170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleGunControl::ChangeFiringTask | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
