# Function: `UnloadFxProject`

> **Qualified Name:** `FxManager_c::UnloadFxProject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e228` |
| **Signature** | `void UnloadFxProject(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x53e228` .. `0x53e2f3` |

## Function Metadata

**Comment:**

fxManager.cpp:568
DWARF DIE: 783a8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UnloadFxProject(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e228
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void UnloadFxProject(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x53e090 | FxManager_c
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * CALLEE: Reset @ 0x319560 | FxMemoryPool_c
 * CALLEE: operator_new[] @ 0x327bd0 | FxEmitterPrt_c
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: long | long
 * TYPE: List_c * | List_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: undefined8 * | undefined8
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:568
   DWARF DIE: 783a8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UnloadFxProject(FxManager_c * this) */

void __thiscall FxManager_c::UnloadFxProject(FxManager_c *this)

{
  List_c *this_00;
  FxSystem_c *fxSysPtr;
  undefined8 *puVar1;
  FxSystem_c *pFVar2;
  FxEmitterPrt_c *item;
  long lVar3;
  FxEmitterPrt_c *this_01;
  long lVar4;
  
                    /* Begin: inline void DestroyAllFxSystems(FxManager_c * this)
                       Unresolved local var: FxSystem_c * fxSysPtr@[???] */
  fxSysPtr = (FxSystem_c *)(this->m_fxSystemList).m_head;
  while (fxSysPtr != (FxSystem_c *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: FxSystem_c * nextPtr@[???] */
    pFVar2 = (FxSystem_c *)(fxSysPtr->super_ListItem_c).m_next;
    DestroyFxSystem(this,fxSysPtr);
    fxSysPtr = pFVar2;
  }
  lVar4 = 72000;
  List_c::RemoveAll(&this->m_fxSystemBPList);
  FxMemoryPool_c::Reset(&this->m_fxMemPool);
  this_00 = &this->m_emitterParticleList;
  List_c::RemoveAll(this_00);
  puVar1 = FxEmitterPrt_c::operator_new__(0x11948);
  item = (FxEmitterPrt_c *)(puVar1 + 1);
  *puVar1 = 1000;
  this_01 = item;
  do {
                    /* Begin: inline void FxEmitterPrt_c(FxEmitterPrt_c * this)
                       Begin: inline void Particle_c(Particle_c * this) */
    ListItem_c::ListItem_c((ListItem_c *)this_01);
    lVar4 = lVar4 + -0x48;
    this_01 = this_01 + 1;
  } while (lVar4 != 0);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_emitterParticles = item;
  List_c::AddItem(this_00,(ListItem_c *)item);
  lVar3 = 999;
  lVar4 = 0x48;
  do {
    List_c::AddItem(this_00,(ListItem_c *)
                            ((long)&(this->m_emitterParticles->super_Particle_c).super_ListItem_c.
                                    m_prev + lVar4));
    lVar3 = lVar3 + -1;
    lVar4 = lVar4 + 0x48;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e240` | **LOAD** | `(unique, 0x10000102, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 1 | `0x53e240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53e240` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53e240` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 4 | `0x53e244` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x53e244` | **CBRANCH** | `` | `(ram, 0x53e25c, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53e244` | **MULTIEQUAL** | `(unique, 0x10000059, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x53e244` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x53e248` | **LOAD** | `(unique, 0x1000010a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x53e248` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53e248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53e248` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 12 | `0x53e250` | **CALL** | `` | `(ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000059, 8)` | Direct function call |
| 13 | `0x53e258` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x53e264` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x11940, 8)` | Direct copy/assignment of a value |
| 15 | `0x53e268` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000112, 8)` | Direct function call |
| 16 | `0x53e268` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x53e26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53e270` | **CALL** | `` | `(ram, 0x319560, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x53e274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53e27c` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x53e284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327bd0, 8), (const, 0x11948, 8)` | Direct function call |
| 22 | `0x53e290` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e8, 8)` | Store value to memory address |
| 23 | `0x53e290` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x53e290` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 25 | `0x53e294` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 26 | `0x53e298` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000ea, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x53e298` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x53e29c` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x10000122, 8)` | Direct function call |
| 29 | `0x53e29c` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 30 | `0x53e2a0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 31 | `0x53e2a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x53e2a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x53e2a8` | **CBRANCH** | `` | `(ram, 0x53e298, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x53e2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 35 | `0x53e2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53e2b8` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x1000012a, 8)` | Direct function call |
| 37 | `0x53e2b8` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x53e2bc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x3e7, 8)` | Direct copy/assignment of a value |
| 39 | `0x53e2c0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x48, 8)` | Direct copy/assignment of a value |
| 40 | `0x53e2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x53e2c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x53e2c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x53e2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53e2cc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53e2cc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x53e2cc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53e2cc` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (register, 0x40b0, 8)` | Integer addition |
| 48 | `0x53e2cc` | **CAST** | `(unique, 0x10000132, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 49 | `0x53e2cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 50 | `0x53e2d0` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Direct function call |
| 51 | `0x53e2d4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 52 | `0x53e2d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x48, 8)` | Integer addition |
| 53 | `0x53e2dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x53e2dc` | **CBRANCH** | `` | `(ram, 0x53e2c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x53e2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| item | (register, 0x40a8, 8) | ? | — | 99 | 414 | 315 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 116 | 291 | 175 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 102 | 291 | 189 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 116 | 291 | 175 |
| this_01 | (unique, 0x23700, 8) | ? | — | 293 | 396 | 103 |
| this_01 | (unique, 0x100000ea, 8) | ? | — | 293 | 406 | 113 |
| this_01 | (register, 0x40b0, 8) | ? | — | 293 | 413 | 120 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 120 | 292 | 172 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 120 | 405 | 285 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 103 | 292 | 189 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 86 | 295 | 209 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 45 | 295 | 250 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 86 | 295 | 209 |
| this_00 | (unique, 0x23700, 8) | ? | — | 66 | 394 | 328 |
| fxSysPtr | (unique, 0x10000059, 8) | ? | — | 31 | 391 | 360 |
| fxSysPtr | (unique, 0x100000f2, 8) | ? | — | 387 | 407 | 20 |
| fxSysPtr | (unique, 0x100000fa, 8) | ? | — | 387 | 408 | 21 |
| puVar1 | (register, 0x4000, 8) | ? | — | 75 | 395 | 320 |
| pFVar2 | (register, 0x40a0, 8) | ? | — | 408 | 410 | 2 |
| this | (register, 0x4000, 8) | ? | — | 37 | 411 | 374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x53e2c4 | INT_ADD@0x53e2d4 |
| this_01 | (register, 0x40b0, 8) | 0x53e298 | CAST@0x53e29c, PTRADD@0x53e2a4 |
| lVar4 | (register, 0x40b0, 8) | 0x53e2c4 | INT_ADD@0x53e2cc, INT_ADD@0x53e2d8 |
| lVar4 | (register, 0x40b8, 8) | 0x53e298 | INT_ADD@0x53e2a0 |
| fxSysPtr | (unique, 0x10000059, 8) | 0x53e244 | INT_NOTEQUAL@0x53e244, PTRSUB@0x53e248, CALL@0x53e250 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e228 | — |
| block_1 | BlockNode | B1 | 0x53e244 | — |
| block_2 | BlockNode | B2 | 0x53e248 | — |
| block_3 | BlockNode | B3 | 0x53e25c | — |
| block_4 | BlockNode | B4 | 0x53e298 | — |
| block_5 | BlockNode | B5 | 0x53e2ac | — |
| block_6 | BlockNode | B6 | 0x53e2c4 | — |
| block_7 | BlockNode | B7 | 0x53e2e0 | — |
| stmt_0 | StmtNode | load | 0x53e240 | 0 |
| expr_1 | ExprNode | (unique, 0x10000102, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e240 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e240 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e240 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (unique, 0x10000102, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e244 | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53e244 | 5 |
| expr_11 | ExprNode | None (ram, 0x53e25c, 1), (unique, 0x10000061, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e244 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53e248 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e248 | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e248 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53e248 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_24 | StmtNode | call | 0x53e250 | 12 |
| expr_25 | ExprNode | None (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000059, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e258 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e264 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x11940, 8) | — | — |
| stmt_30 | StmtNode | call | 0x53e268 | 15 |
| expr_31 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000112, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e268 | 16 |
| expr_33 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e26c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_36 | StmtNode | call | 0x53e270 | 18 |
| expr_37 | ExprNode | None (ram, 0x319560, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e274 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | call | 0x53e27c | 20 |
| expr_41 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x53e284 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327bd0, 8), (const, 0x11948, 8) | — | — |
| stmt_44 | StmtNode | store | 0x53e290 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53e290 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53e290 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53e294 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e298 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ea, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53e298 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x53e29c | 28 |
| expr_57 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x10000122, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53e29c | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 8) (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53e2a0 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53e2a4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53e2a8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x53e2a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x53e298, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | store | 0x53e2b4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53e2b4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | call | 0x53e2b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53e2b8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012a, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53e2bc | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (const, 0x3e7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53e2c0 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | load | 0x53e2c4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53e2c4 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53e2c4 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53e2c4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53e2cc | 44 |
| expr_89 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53e2cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53e2cc | 46 |
| expr_93 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53e2cc | 47 |
| expr_95 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (register, 0x40b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53e2cc | 48 |
| expr_97 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000da, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53e2cc | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_100 | StmtNode | call | 0x53e2d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53e2d4 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53e2d8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53e2dc | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x53e2dc | 54 |
| expr_109 | ExprNode | None (ram, 0x53e2c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | return | 0x53e2f0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e240 | (unique, 0x10000102, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 1 | 0x53e240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x53e240 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53e240 | (register, 0x4008, 8) = cast((unique, 0x10000102, 8)) | (register, 0x4008, 8) | (unique, 0x10000102, 8) | inferred |
| 4 | 0x53e244 | (unique, 0x10000061, 1) = int_notequal((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 1) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53e244 | if ((unique, 0x10000061, 1)) goto (ram, 0x53e25c, 1) |  | (ram, 0x53e25c, 1), (unique, 0x10000061, 1) | inferred |
| 6 | 0x53e244 | (unique, 0x10000059, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (unique, 0x10000059, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 7 | 0x53e244 | (unique, 0x100000f2, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x53e248 | (unique, 0x1000010a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x53e248 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 10 | 0x53e248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 11 | 0x53e248 | (register, 0x40a0, 8) = cast((unique, 0x1000010a, 8)) | (register, 0x40a0, 8) | (unique, 0x1000010a, 8) | inferred |
| 12 | 0x53e250 | (ram, 0x53e090, 8)((register, 0x4000, 8), (unique, 0x10000059, 8)) |  | (ram, 0x53e090, 8), (register, 0x4000, 8), (unique, 0x10000059, 8) | inferred |
| 13 | 0x53e258 | (unique, 0x100000fa, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x53e264 | (register, 0x40b8, 8) = copy((const, 0x11940, 8)) | (register, 0x40b8, 8) | (const, 0x11940, 8) | inferred |
| 15 | 0x53e268 | (ram, 0x32cb90, 8)((unique, 0x10000112, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000112, 8) | inferred |
| 16 | 0x53e268 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x53e26c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 18 | 0x53e270 | (ram, 0x319560, 8)((unique, 0x23700, 8)) |  | (ram, 0x319560, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x53e274 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x53e27c | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x53e284 | (register, 0x4000, 8) = (ram, 0x327bd0, 8)((const, 0x11948, 8)) | (register, 0x4000, 8) | (ram, 0x327bd0, 8), (const, 0x11948, 8) | inferred |
| 22 | 0x53e290 | *((register, 0x4000, 8)) = (const, 0x3e8, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x3e8, 8) | exact |
| 23 | 0x53e290 | (unique, 0x1000011a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x53e290 | (register, 0x40a8, 8) = cast((unique, 0x1000011a, 8)) | (register, 0x40a8, 8) | (unique, 0x1000011a, 8) | inferred |
| 25 | 0x53e294 | (unique, 0x100000ea, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000ea, 8) | (register, 0x40a8, 8) | inferred |
| 26 | 0x53e298 | (register, 0x40b0, 8) = phi((unique, 0x100000ea, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x100000ea, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x53e298 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 28 | 0x53e29c | (ram, 0x31d6b0, 8)((unique, 0x10000122, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x10000122, 8) | inferred |
| 29 | 0x53e29c | (unique, 0x10000122, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000122, 8) | (register, 0x40b0, 8) | inferred |
| 30 | 0x53e2a0 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffb8, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 31 | 0x53e2a4 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 32 | 0x53e2a8 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x53e2a8 | if ((unique, 0x31400, 1)) goto (ram, 0x53e298, 1) |  | (ram, 0x53e298, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x53e2b4 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 35 | 0x53e2b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x53e2b8 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x1000012a, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x1000012a, 8) | inferred |
| 37 | 0x53e2b8 | (unique, 0x1000012a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000012a, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x53e2bc | (register, 0x40a8, 8) = copy((const, 0x3e7, 8)) | (register, 0x40a8, 8) | (const, 0x3e7, 8) | inferred |
| 39 | 0x53e2c0 | (register, 0x40b0, 8) = copy((const, 0x48, 8)) | (register, 0x40b0, 8) | (const, 0x48, 8) | inferred |
| 40 | 0x53e2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x53e2c4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 42 | 0x53e2c4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x53e2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x53e2cc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x53e2cc | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x53e2cc | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 47 | 0x53e2cc | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (register, 0x40b0, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (register, 0x40b0, 8) | exact |
| 48 | 0x53e2cc | (unique, 0x10000132, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000da, 8) | inferred |
| 49 | 0x53e2cc | (unique, 0x24100, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013a, 8) | inferred |
| 50 | 0x53e2d0 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 51 | 0x53e2d4 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 52 | 0x53e2d8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x48, 8) | exact |
| 53 | 0x53e2dc | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x53e2dc | if ((unique, 0x31400, 1)) goto (ram, 0x53e2c4, 1) |  | (ram, 0x53e2c4, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x53e2f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53e228\n0x53e244"]
    BB1["Block 1\n0x53e244\n0x53e244"]
    BB2["Block 2\n0x53e248\n0x53e258"]
    BB3["Block 3\n0x53e25c\n0x53e294"]
    BB4["Block 4\n0x53e298\n0x53e2a8"]
    BB5["Block 5\n0x53e2ac\n0x53e2c0"]
    BB6["Block 6\n0x53e2c4\n0x53e2dc"]
    BB7["Block 7\n0x53e2e0\n0x53e2f0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e228 | 0x53e244 | 0 | 1 |
| 1 | 0x53e244 | 0x53e244 | 2 | 2 |
| 2 | 0x53e248 | 0x53e258 | 1 | 1 |
| 3 | 0x53e25c | 0x53e294 | 1 | 1 |
| 4 | 0x53e298 | 0x53e2a8 | 2 | 2 |
| 5 | 0x53e2ac | 0x53e2c0 | 1 | 1 |
| 6 | 0x53e2c4 | 0x53e2dc | 2 | 2 |
| 7 | 0x53e2e0 | 0x53e2f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53e228\n0x53e247"]
    BB1["Block 1\n0x53e248\n0x53e25b"]
    BB2["Block 2\n0x53e25c\n0x53e297"]
    BB3["Block 3\n0x53e298\n0x53e2ab"]
    BB4["Block 4\n0x53e2ac\n0x53e2c3"]
    BB5["Block 5\n0x53e2c4\n0x53e2df"]
    BB6["Block 6\n0x53e2e0\n0x53e2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e228 | 0x53e247 | 8 |
| 1 | 0x53e248 | 0x53e25b | 5 |
| 2 | 0x53e25c | 0x53e297 | 15 |
| 3 | 0x53e298 | 0x53e2ab | 5 |
| 4 | 0x53e2ac | 0x53e2c3 | 6 |
| 5 | 0x53e2c4 | 0x53e2df | 7 |
| 6 | 0x53e2e0 | 0x53e2f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |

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
| call_arg | callee: (ram, 0x319560, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x327bd0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnloadFxProject["UnloadFxProject"]
    DestroyFxSystem_callee["DestroyFxSystem"]
    UnloadFxProject -->|"call"| DestroyFxSystem_callee
    RemoveAll_callee["RemoveAll"]
    UnloadFxProject -->|"call"| RemoveAll_callee
    Reset_callee["Reset"]
    UnloadFxProject -->|"call"| Reset_callee
    RemoveAll_callee["RemoveAll"]
    UnloadFxProject -->|"call"| RemoveAll_callee
    operator_new___callee["operator_new[]"]
    UnloadFxProject -->|"call"| operator_new___callee
    ListItem_c_callee["ListItem_c"]
    UnloadFxProject -->|"call"| ListItem_c_callee
    AddItem_callee["AddItem"]
    UnloadFxProject -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    UnloadFxProject -->|"call"| AddItem_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` | `0x53e250` | No | No |  |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x53e268` | No | Yes | RemoveAll |
| `Reset` | `FxMemoryPool_c` | `0x319560` | `0x53e270` | No | Yes | Reset |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x53e27c` | No | Yes | RemoveAll |
| `operator_new[]` | `FxEmitterPrt_c` | `0x327bd0` | `0x53e284` | No | Yes | operator_new[] |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x53e29c` | No | Yes | ListItem_c |
| `AddItem` | `List_c` | `0x324fa0` | `0x53e2b8` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x53e2d0` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873cb8` | — | — | INDIRECTION | No | Yes |
| `0x8bd958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxManager_c::UnloadFxProject | FxManager_c | WRITE | Yes | Yes |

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

