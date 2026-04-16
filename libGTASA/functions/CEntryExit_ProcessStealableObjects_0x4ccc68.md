# Function: `ProcessStealableObjects`

> **Qualified Name:** `CEntryExit::ProcessStealableObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccc68` |
| **Signature** | `void ProcessStealableObjects(CEntryExit * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4ccc68` .. `0x4ccd1f` |

## Function Metadata

**Comment:**

entryexits.cpp:1540
DWARF DIE: 54a35a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessStealableObjects(CEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccc68
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void ProcessStealableObjects(CEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: FindStealableObjectId @ 0x331040 | InteriorManager_c
 * CALLEE: SetStealableObjectStolen @ 0x32da20 | InteriorManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CEntryExit * | CEntryExit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* entryexits.cpp:1540
   DWARF DIE: 54a35a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessStealableObjects(CEntryExit * this, CPed * pPed) */

void __thiscall CEntryExit::ProcessStealableObjects(CEntryExit *this,CPed *pPed)

{
  int32 iVar1;
  CEntity *pEntity;
  bool8 isStolen;
  
                    /* Unresolved local var: CEntity * pHoldEntity@[???] */
  pEntity = CPed::GetEntityThatThisPedIsHolding(pPed);
  if (pEntity == (CEntity *)0x0) {
    return;
  }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((byte)pEntity->m_info & 7) != 4) {
    return;
  }
  if ((*(byte *)((long)&pEntity[4].m_pRwObject + 5) >> 5 & 1) == 0) {
    return;
  }
  if ((*(byte *)&pEntity[4].m_pRwObject | 4) != 6) {
    if (ms_spawnPoint->areacode == '\0') {
      isStolen = '\x01';
    }
    else {
      iVar1 = InteriorManager_c::FindStealableObjectId(&g_interiorMan,pEntity);
      if (iVar1 == -1) goto LAB_004ccd00;
      isStolen = '\0';
    }
    InteriorManager_c::SetStealableObjectStolen(&g_interiorMan,pEntity,isStolen);
  }
LAB_004ccd00:
  pEntity->m_areaCode = ms_spawnPoint->areacode;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccc78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x4ccc78` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4ccc80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4ccc80` | **CBRANCH** | `` | `(ram, 0x4ccd14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4ccc84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x4ccc84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ccc88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000007e, 1), (const, 0x7, 1)` | Bitwise AND |
| 7 | `0x4ccc88` | **CAST** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x4ccc8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 9 | `0x4ccc90` | **CBRANCH** | `` | `(ram, 0x4ccd14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ccc94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4ccc94` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ccc94` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ccc94` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x5, 8)` | Integer addition |
| 14 | `0x4ccc94` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 15 | `0x4ccc94` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 16 | `0x4ccc98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x4ccc98` | **CBRANCH** | `` | `(ram, 0x4ccd14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4ccc98` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x4ccc98` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x4ccc9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 21 | `0x4ccc9c` | **PTRADD** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ccc9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ccc9c` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 24 | `0x4ccca0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 25 | `0x4ccca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 26 | `0x4ccca8` | **CBRANCH** | `` | `(ram, 0x4ccd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4cccb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4cccb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4cccbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x4cccbc` | **CBRANCH** | `` | `(ram, 0x4cccec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4ccccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331040, 8), (unique, 0x10000026, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x4ccccc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ccccc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4cccd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 35 | `0x4cccd4` | **CBRANCH** | `` | `(ram, 0x4ccd00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ccce4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x4ccce8` | **BRANCH** | `` | `(ram, 0x4cccfc, 1)` | Unconditional jump to target address |
| 38 | `0x4cccf4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x4cccfc` | **CALL** | `` | `(ram, 0x32da20, 8), (unique, 0x1000002e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 40 | `0x4cccfc` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4cccfc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cccfc` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4cccfc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ccd00` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4ccd0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x4ccd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4ccd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x4ccd10` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ccd10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ccd14` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 51 | `0x4ccd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x4ccd1c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 53 | `0x4ccd1c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 54 | `0x4ccd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x4ccd1c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 56 | `0x4ccd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x4ccd1c` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 58 | `0x4ccd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isStolen | (register, 0x4010, 1) | ? | — | 98 | 301 | 203 |
| isStolen | (register, 0x4010, 1) | ? | — | 299 | 301 | 2 |
| isStolen | (register, 0x4010, 1) | ? | — | 300 | 301 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 84 | 6 |
| pEntity | (register, 0x4000, 8) | ? | — | 18 | 329 | 311 |
| pPed | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEntryExit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| isStolen | (register, 0x4010, 1) | 0x4cccfc | CALL@0x4cccfc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccc68 | — |
| block_1 | BlockNode | B1 | 0x4ccd14 | — |
| block_2 | BlockNode | B2 | 0x4ccc84 | — |
| block_3 | BlockNode | B3 | 0x4ccd14 | — |
| block_4 | BlockNode | B4 | 0x4ccc94 | — |
| block_5 | BlockNode | B5 | 0x4ccd14 | — |
| block_6 | BlockNode | B6 | 0x4ccc9c | — |
| block_7 | BlockNode | B7 | 0x4cccac | — |
| block_8 | BlockNode | B8 | 0x4cccec | — |
| block_9 | BlockNode | B9 | 0x4cccc0 | — |
| block_10 | BlockNode | B10 | 0x4cccd8 | — |
| block_11 | BlockNode | B11 | 0x4cccfc | — |
| block_12 | BlockNode | B12 | 0x4ccd00 | — |
| stmt_0 | StmtNode | call | 0x4ccc78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323580, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccc78 | 1 |
| expr_3 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ccc80 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4ccc80 | 3 |
| expr_7 | ExprNode | None (ram, 0x4ccd14, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4ccc84 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ccc84 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ccc88 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000007e, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ccc88 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ccc8c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4ccc90 | 9 |
| expr_19 | ExprNode | None (ram, 0x4ccd14, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4ccc94 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ccc94 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ccc94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ccc94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ccc94 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000046, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ccc94 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ccc98 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4ccc98 | 17 |
| expr_35 | ExprNode | None (ram, 0x4ccd14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ccc98 | 18 |
| expr_37 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ccc98 | 19 |
| expr_39 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4ccc9c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ccc9c | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ccc9c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ccc9c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ccca0 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ccca4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4ccca8 | 26 |
| expr_53 | ExprNode | None (ram, 0x4ccd00, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4cccb8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cccb8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (ram, 0xa81f58, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cccbc | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4cccbc | 30 |
| expr_61 | ExprNode | None (ram, 0x4cccec, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x4ccccc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x331040, 8), (unique, 0x10000026, 8), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ccccc | 32 |
| expr_65 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ccccc | 33 |
| expr_67 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cccd0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4cccd4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ccd00, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ccce4 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4ccce8 | 37 |
| expr_75 | ExprNode | None (ram, 0x4cccfc, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cccf4 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | call | 0x4cccfc | 39 |
| expr_79 | ExprNode | None (ram, 0x32da20, 8), (unique, 0x1000002e, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_80 | StmtNode | assignment | 0x4cccfc | 40 |
| expr_81 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cccfc | 41 |
| expr_83 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cccfc | 42 |
| expr_85 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cccfc | 43 |
| expr_87 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ccd00 | 44 |
| expr_89 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4ccd0c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ccd0c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (ram, 0xa81f58, 8), (const, 0x32, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4ccd10 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ccd10 | 48 |
| expr_97 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ccd10 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ccd14 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_102 | StmtNode | return | 0x4ccd1c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ccd1c | 52 |
| expr_105 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ccd1c | 53 |
| expr_107 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4ccd1c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ccd1c | 55 |
| expr_111 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_112 | StmtNode | return | 0x4ccd1c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ccd1c | 57 |
| expr_115 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_116 | StmtNode | return | 0x4ccd1c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccc78 | (register, 0x4000, 8) = (ram, 0x323580, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323580, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x4ccc78 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x12, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x12, 4) | inferred |
| 2 | 0x4ccc80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4ccc80 | if ((unique, 0x31600, 1)) goto (ram, 0x4ccd14, 1) |  | (ram, 0x4ccd14, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4ccc84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x4ccc84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x4ccc88 | (unique, 0x24300, 1) = int_and((unique, 0x1000007e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000007e, 1), (const, 0x7, 1) | inferred |
| 7 | 0x4ccc88 | (unique, 0x1000007e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x4ccc8c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 9 | 0x4ccc90 | if ((register, 0x108, 1)) goto (ram, 0x4ccd14, 1) |  | (ram, 0x4ccd14, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4ccc94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4ccc94 | (unique, 0x1000003e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 12 | 0x4ccc94 | (unique, 0x10000046, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x20, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (const, 0x20, 8) | inferred |
| 13 | 0x4ccc94 | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x5, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x5, 8) | exact |
| 14 | 0x4ccc94 | (unique, 0x1000007f, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000046, 8) | inferred |
| 15 | 0x4ccc94 | (unique, 0xbc00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8) | inferred |
| 16 | 0x4ccc98 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4ccc98 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ccd14, 1) |  | (ram, 0x4ccd14, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4ccc98 | (unique, 0x10000023, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 19 | 0x4ccc98 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 20 | 0x4ccc9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 21 | 0x4ccc9c | (unique, 0x10000056, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 22 | 0x4ccc9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8), (const, 0x20, 8) | inferred |
| 23 | 0x4ccc9c | (unique, 0x1000008f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000008f, 8) | (unique, 0xbc00, 8) | inferred |
| 24 | 0x4ccca0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 25 | 0x4ccca4 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 26 | 0x4ccca8 | if ((register, 0x108, 1)) goto (ram, 0x4ccd00, 1) |  | (ram, 0x4ccd00, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4cccb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4cccb8 | (unique, 0xbc00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (ram, 0xa81f58, 8), (const, 0x32, 8) | inferred |
| 29 | 0x4cccbc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x4cccbc | if ((unique, 0x31500, 1)) goto (ram, 0x4cccec, 1) |  | (ram, 0x4cccec, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x4ccccc | (register, 0x4000, 4) = (ram, 0x331040, 8)((unique, 0x10000026, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331040, 8), (unique, 0x10000026, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x4ccccc | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x4e, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x4e, 4) | inferred |
| 33 | 0x4ccccc | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 34 | 0x4cccd0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4cccd4 | if ((register, 0x108, 1)) goto (ram, 0x4ccd00, 1) |  | (ram, 0x4ccd00, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ccce4 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x4ccce8 | branch((ram, 0x4cccfc, 1)) |  | (ram, 0x4cccfc, 1) | inferred |
| 38 | 0x4cccf4 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x4cccfc | (ram, 0x32da20, 8)((unique, 0x1000002e, 8), (register, 0x4000, 8), (register, 0x4010, 1)) |  | (ram, 0x32da20, 8), (unique, 0x1000002e, 8), (register, 0x4000, 8),... | inferred |
| 40 | 0x4cccfc | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 41 | 0x4cccfc | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x62, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x62, 4) | inferred |
| 42 | 0x4cccfc | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 43 | 0x4cccfc | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 44 | 0x4ccd00 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 45 | 0x4ccd0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x4ccd0c | (unique, 0xbc00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (ram, 0xa81f58, 8), (const, 0x32, 8) | inferred |
| 47 | 0x4ccd10 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x4ccd10 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x6d, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x6d, 4) | inferred |
| 49 | 0x4ccd10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 50 | 0x4ccd14 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 51 | 0x4ccd1c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x4ccd1c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 53 | 0x4ccd1c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 54 | 0x4ccd1c | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x4ccd1c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 56 | 0x4ccd1c | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x4ccd1c | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 58 | 0x4ccd1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccc68\n0x4ccc80"]
    BB1["Block 1\n0x4ccd14\n0x4ccd1c"]
    BB2["Block 2\n0x4ccc84\n0x4ccc90"]
    BB3["Block 3\n0x4ccd14\n0x4ccd1c"]
    BB4["Block 4\n0x4ccc94\n0x4ccc98"]
    BB5["Block 5\n0x4ccd14\n0x4ccd1c"]
    BB6["Block 6\n0x4ccc9c\n0x4ccca8"]
    BB7["Block 7\n0x4cccac\n0x4cccbc"]
    BB8["Block 8\n0x4cccec\n0x4cccf8"]
    BB9["Block 9\n0x4cccc0\n0x4cccd4"]
    BB10["Block 10\n0x4cccd8\n0x4ccce8"]
    BB11["Block 11\n0x4cccfc\n0x4cccfc"]
    BB12["Block 12\n0x4ccd00\n0x4ccd1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccc68 | 0x4ccc80 | 0 | 2 |
| 1 | 0x4ccd14 | 0x4ccd1c | 1 | 0 |
| 2 | 0x4ccc84 | 0x4ccc90 | 1 | 2 |
| 3 | 0x4ccd14 | 0x4ccd1c | 1 | 0 |
| 4 | 0x4ccc94 | 0x4ccc98 | 1 | 2 |
| 5 | 0x4ccd14 | 0x4ccd1c | 1 | 0 |
| 6 | 0x4ccc9c | 0x4ccca8 | 1 | 2 |
| 7 | 0x4cccac | 0x4cccbc | 1 | 2 |
| 8 | 0x4cccec | 0x4cccf8 | 1 | 1 |
| 9 | 0x4cccc0 | 0x4cccd4 | 1 | 2 |
| 10 | 0x4cccd8 | 0x4ccce8 | 1 | 1 |
| 11 | 0x4cccfc | 0x4cccfc | 2 | 1 |
| 12 | 0x4ccd00 | 0x4ccd1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccc68\n0x4ccc83"]
    BB1["Block 1\n0x4ccc84\n0x4ccc93"]
    BB2["Block 2\n0x4ccc94\n0x4ccc9b"]
    BB3["Block 3\n0x4ccc9c\n0x4cccab"]
    BB4["Block 4\n0x4cccac\n0x4cccbf"]
    BB5["Block 5\n0x4cccc0\n0x4cccd7"]
    BB6["Block 6\n0x4cccd8\n0x4ccceb"]
    BB7["Block 7\n0x4cccec\n0x4cccfb"]
    BB8["Block 8\n0x4cccfc\n0x4cccff"]
    BB9["Block 9\n0x4ccd00\n0x4ccd13"]
    BB10["Block 10\n0x4ccd14\n0x4ccd1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccc68 | 0x4ccc83 | 7 |
| 1 | 0x4ccc84 | 0x4ccc93 | 4 |
| 2 | 0x4ccc94 | 0x4ccc9b | 2 |
| 3 | 0x4ccc9c | 0x4cccab | 4 |
| 4 | 0x4cccac | 0x4cccbf | 5 |
| 5 | 0x4cccc0 | 0x4cccd7 | 6 |
| 6 | 0x4cccd8 | 0x4ccceb | 5 |
| 7 | 0x4cccec | 0x4cccfb | 4 |
| 8 | 0x4cccfc | 0x4cccff | 1 |
| 9 | 0x4ccd00 | 0x4ccd13 | 5 |
| 10 | 0x4ccd14 | 0x4ccd1f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323580, 8) |
| call_arg | callee: (ram, 0x331040, 8) |
| call_arg | callee: (ram, 0x32da20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessStealableObjects["ProcessStealableObjects"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> ProcessStealableObjects
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    ProcessStealableObjects -->|"call"| GetEntityThatThisPedIsHolding_callee
    FindStealableObjectId_callee["FindStealableObjectId"]
    ProcessStealableObjects -->|"call"| FindStealableObjectId_callee
    SetStealableObjectStolen_callee["SetStealableObjectStolen"]
    ProcessStealableObjects -->|"call"| SetStealableObjectStolen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x4ccc78` | No | Yes | GetEntityThatThisPedIsHolding |
| `FindStealableObjectId` | `InteriorManager_c` | `0x331040` | `0x4ccccc` | No | Yes | FindStealableObjectId |
| `SetStealableObjectStolen` | `InteriorManager_c` | `0x32da20` | `0x4cccfc` | No | Yes | SetStealableObjectStolen |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ca0` | — | — | INDIRECTION | No | Yes |
| `0x8b5170` | — | — | DATA | No | Yes |
| `0x4cae00` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntryExit::ProcessStealableObjects | CEntryExit | WRITE | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

