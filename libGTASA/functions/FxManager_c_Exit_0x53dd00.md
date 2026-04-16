# Function: `Exit`

> **Qualified Name:** `FxManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53dd00` |
| **Signature** | `void Exit(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x53dd00` .. `0x53dd97` |

## Function Metadata

**Comment:**

fxManager.cpp:205
DWARF DIE: 782a13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53dd00
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void Exit(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x53e090 | FxManager_c
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: Exit @ 0x325c70 | FxMemoryPool_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:205
   DWARF DIE: 782a13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(FxManager_c * this) */

void __thiscall FxManager_c::Exit(FxManager_c *this)

{
  FxSystem_c *fxSysPtr;
  FxSystem_c *pFVar1;
  
                    /* Begin: inline void DestroyAllFxSystems(FxManager_c * this)
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
  fxSysPtr = (FxSystem_c *)(this->m_fxSystemList).m_head;
  while (fxSysPtr != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: FxSystem_c * nextPtr@[???] */
    pFVar1 = (FxSystem_c *)(fxSysPtr->super_ListItem_c).m_next;
    DestroyFxSystem(this,fxSysPtr);
    fxSysPtr = pFVar1;
  }
  List_c::RemoveAll(&this->m_fxSystemBPList);
  this->m_emitterParticles = (FxEmitterPrt_c *)0x0;
  List_c::RemoveAll(&this->m_emitterParticleList);
  CTxdStore::RemoveTxdSlot(this->m_txdIndex);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  RwMatrixDestroy(this->m_pFxMatrices[0]);
  RwMatrixDestroy(this->m_pFxMatrices[1]);
  RwMatrixDestroy(this->m_pFxMatrices[2]);
  RwMatrixDestroy(this->m_pFxMatrices[3]);
  RwMatrixDestroy(this->m_pFxMatrices[4]);
  RwMatrixDestroy(this->m_pFxMatrices[5]);
  RwMatrixDestroy(this->m_pFxMatrices[6]);
  RwMatrixDestroy(this->m_pFxMatrices[7]);
  FxMemoryPool_c::Exit(&this->m_fxMemPool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53dd10` | **LOAD** | `(unique, 0x10000187, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 1 | `0x53dd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53dd10` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53dd10` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 4 | `0x53dd14` | **INT_NOTEQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x53dd14` | **CBRANCH** | `` | `(ram, 0x53dd2c, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53dd14` | **MULTIEQUAL** | `(unique, 0x10000076, 8)` | `(unique, 0x10000177, 8), (unique, 0x1000017f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x53dd14` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x53dd18` | **LOAD** | `(unique, 0x1000018f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53dd18` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53dd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53dd18` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 12 | `0x53dd20` | **CALL** | `` | `(ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000076, 8)` | Direct function call |
| 13 | `0x53dd28` | **COPY** | `(unique, 0x1000017f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x53dd30` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000197, 8)` | Direct function call |
| 15 | `0x53dd30` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x53dd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53dd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x53dd38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53dd3c` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x53dd40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x53dd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53dd44` | **CALL** | `` | `(ram, 0x326f90, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x53dd48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x53dd48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53dd4c` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x53dd50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x53dd50` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53dd50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x53dd54` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x53dd58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x53dd58` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53dd58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x53dd5c` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x53dd60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x53dd60` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53dd60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x53dd64` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x53dd68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x53dd68` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x53dd68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x53dd6c` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x53dd70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x53dd70` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53dd70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x53dd74` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x53dd78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x53dd78` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53dd78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x53dd7c` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x53dd80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x53dd80` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53dd80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x53dd84` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x53dd8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53dd94` | **CALL** | `` | `(ram, 0x325c70, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x53dd94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fxSysPtr | (unique, 0x10000076, 8) | ? | — | 22 | 337 | 315 |
| fxSysPtr | (unique, 0x10000177, 8) | ? | — | 333 | 366 | 33 |
| fxSysPtr | (unique, 0x1000017f, 8) | ? | — | 333 | 367 | 34 |
| pFVar1 | (register, 0x40a0, 8) | ? | — | 367 | 369 | 2 |
| this | (register, 0x4000, 8) | ? | — | 28 | 370 | 342 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fxSysPtr | (unique, 0x10000076, 8) | 0x53dd14 | INT_NOTEQUAL@0x53dd14, PTRSUB@0x53dd18, CALL@0x53dd20 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 25

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53dd00 | — |
| block_1 | BlockNode | B1 | 0x53dd14 | — |
| block_2 | BlockNode | B2 | 0x53dd18 | — |
| block_3 | BlockNode | B3 | 0x53dd2c | — |
| stmt_0 | StmtNode | load | 0x53dd10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000187, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53dd10 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53dd10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53dd10 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (unique, 0x10000187, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53dd14 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53dd14 | 5 |
| expr_11 | ExprNode | None (ram, 0x53dd2c, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53dd14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53dd14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53dd18 | 8 |
| expr_17 | ExprNode | (unique, 0x1000018f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53dd18 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53dd18 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53dd18 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_24 | StmtNode | call | 0x53dd20 | 12 |
| expr_25 | ExprNode | None (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53dd28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000017f, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x53dd30 | 14 |
| expr_29 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000197, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53dd30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53dd34 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53dd38 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53dd38 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x53dd3c | 19 |
| expr_39 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x53dd40 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53dd40 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | call | 0x53dd44 | 22 |
| expr_45 | ExprNode | None (ram, 0x326f90, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x53dd48 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53dd48 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x53dd4c | 25 |
| expr_51 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x53dd50 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53dd50 | 27 |
| expr_55 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53dd50 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x53dd54 | 29 |
| expr_59 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x53dd58 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53dd58 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53dd58 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x53dd5c | 33 |
| expr_67 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x53dd60 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53dd60 | 35 |
| expr_71 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53dd60 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x53dd64 | 37 |
| expr_75 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x53dd68 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53dd68 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53dd68 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x53dd6c | 41 |
| expr_83 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x53dd70 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53dd70 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53dd70 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x53dd74 | 45 |
| expr_91 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x53dd78 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53dd78 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53dd78 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x53dd7c | 49 |
| expr_99 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x53dd80 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53dd80 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53dd80 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x53dd84 | 53 |
| expr_107 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53dd8c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_110 | StmtNode | call | 0x53dd94 | 55 |
| expr_111 | ExprNode | None (ram, 0x325c70, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | return | 0x53dd94 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53dd10 | (unique, 0x10000187, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000187, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 1 | 0x53dd10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x53dd10 | (unique, 0x10000087, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53dd10 | (register, 0x4008, 8) = cast((unique, 0x10000187, 8)) | (register, 0x4008, 8) | (unique, 0x10000187, 8) | inferred |
| 4 | 0x53dd14 | (unique, 0x1000007e, 1) = int_notequal((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 1) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53dd14 | if ((unique, 0x1000007e, 1)) goto (ram, 0x53dd2c, 1) |  | (ram, 0x53dd2c, 1), (unique, 0x1000007e, 1) | inferred |
| 6 | 0x53dd14 | (unique, 0x10000076, 8) = phi((unique, 0x10000177, 8), (unique, 0x1000017f, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000177, 8), (unique, 0x1000017f, 8) | inferred |
| 7 | 0x53dd14 | (unique, 0x10000177, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x53dd18 | (unique, 0x1000018f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53dd18 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53dd18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 11 | 0x53dd18 | (register, 0x40a0, 8) = cast((unique, 0x1000018f, 8)) | (register, 0x40a0, 8) | (unique, 0x1000018f, 8) | inferred |
| 12 | 0x53dd20 | (ram, 0x53e090, 8)((register, 0x4000, 8), (unique, 0x10000076, 8)) |  | (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | inferred |
| 13 | 0x53dd28 | (unique, 0x1000017f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000017f, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x53dd30 | (ram, 0x32cb90, 8)((unique, 0x10000197, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000197, 8) | inferred |
| 15 | 0x53dd30 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x53dd34 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x53dd38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x53dd38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x53dd3c | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x53dd40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x53dd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 22 | 0x53dd44 | (ram, 0x326f90, 8)((unique, 0x48f00, 4)) |  | (ram, 0x326f90, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x53dd48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x53dd48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 25 | 0x53dd4c | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x53dd50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x53dd50 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 28 | 0x53dd50 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x53dd54 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x53dd58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x53dd58 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 32 | 0x53dd58 | (unique, 0xc200, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x53dd5c | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x53dd60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x53dd60 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 36 | 0x53dd60 | (unique, 0xc200, 8) = ptradd((unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 37 | 0x53dd64 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x53dd68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x53dd68 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 40 | 0x53dd68 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x53dd6c | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x53dd70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x53dd70 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 44 | 0x53dd70 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x53dd74 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x53dd78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x53dd78 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 48 | 0x53dd78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 49 | 0x53dd7c | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x53dd80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x53dd80 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 52 | 0x53dd80 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011f, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x53dd84 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x53dd8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 55 | 0x53dd94 | (ram, 0x325c70, 8)((unique, 0x23700, 8)) |  | (ram, 0x325c70, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x53dd94 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53dd00\n0x53dd14"]
    BB1["Block 1\n0x53dd14\n0x53dd14"]
    BB2["Block 2\n0x53dd18\n0x53dd28"]
    BB3["Block 3\n0x53dd2c\n0x53dd94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53dd00 | 0x53dd14 | 0 | 1 |
| 1 | 0x53dd14 | 0x53dd14 | 2 | 2 |
| 2 | 0x53dd18 | 0x53dd28 | 1 | 1 |
| 3 | 0x53dd2c | 0x53dd94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53dd00\n0x53dd17"]
    BB1["Block 1\n0x53dd18\n0x53dd2b"]
    BB2["Block 2\n0x53dd2c\n0x53dd97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53dd00 | 0x53dd17 | 6 |
| 1 | 0x53dd18 | 0x53dd2b | 5 |
| 2 | 0x53dd2c | 0x53dd97 | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e090, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x326f90, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| call_arg | callee: (ram, 0x325c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    DestroyFxSystem_callee["DestroyFxSystem"]
    Exit -->|"call"| DestroyFxSystem_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Exit -->|"call"| RemoveTxdSlot_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Exit -->|"call"| RwMatrixDestroy_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `FxManager_c` | `0x32e320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` | `0x53dd20` | No | No |  |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x53dd30` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x53dd3c` | No | Yes | RemoveAll |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x53dd44` | No | Yes | RemoveTxdSlot |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd4c` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd54` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd5c` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd64` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd6c` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd74` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd7c` | No | Yes | RwMatrixDestroy |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x53dd84` | No | Yes | RwMatrixDestroy |
| `Exit` | `FxMemoryPool_c` | `0x325c70` | `0x53dd94` | No | Yes | Exit |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948240` | — | — | DATA | No | Yes |
| `0x32e32c` | FxManager_c::Exit | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873c80` | — | — | INDIRECTION | No | Yes |
| `0x8bd850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxManager_c::Exit | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

