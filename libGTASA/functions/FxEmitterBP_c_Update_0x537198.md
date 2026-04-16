# Function: `Update`

> **Qualified Name:** `FxEmitterBP_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537198` |
| **Signature** | `int32 Update(FxEmitterBP_c * this, float deltaTime)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x537198` .. `0x537273` |

## Function Metadata

**Comment:**

fxEmitter.cpp:418
DWARF DIE: 76f8ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Update(FxEmitterBP_c * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x537198
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: int32 Update(FxEmitterBP_c * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: UpdateParticle @ 0x537274 | FxEmitterBP_c
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: ReturnParticle @ 0x3251c0 | FxManager_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: List_c * | List_c
 * TYPE: float | float
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxEmitter.cpp:418
   DWARF DIE: 76f8ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Update(FxEmitterBP_c * this, float deltaTime) */

int32 __thiscall FxEmitterBP_c::Update(FxEmitterBP_c *this,float deltaTime)

{
  List_c *this_00;
  bool8 bVar1;
  int32 iVar2;
  FxSystem_c *pFVar3;
  FxEmitterPrt_c *prtPtr;
  FxEmitterPrt_c *pFVar4;
  
                    /* Unresolved local var: int32 numParticles@[???]
                       Unresolved local var: FxEmitterPrt_c * prtPtr@[???] */
  this_00 = &(this->super_FxPrimBP_c).m_particleList;
  iVar2 = List_c::GetNumItems(this_00);
  if (iVar2 != 0) {
    pFVar4 = (FxEmitterPrt_c *)this_00->m_head;
    while (prtPtr = pFVar4, prtPtr != (FxEmitterPrt_c *)0x0) {
      while( true ) {
        pFVar3 = prtPtr->m_fxSysPtr;
        if (pFVar3->m_killStatus == '\x03') {
          pFVar3->m_killStatus = '\x02';
          pFVar3 = prtPtr->m_fxSysPtr;
        }
        if (pFVar3->m_playStatus != '\x02') break;
                    /* Begin: inline ListItem_c * GetNext(List_c * this, ListItem_c * item) */
        prtPtr = (FxEmitterPrt_c *)(prtPtr->super_Particle_c).super_ListItem_c.m_next;
        if (prtPtr == (FxEmitterPrt_c *)0x0) {
          return iVar2;
        }
      }
      bVar1 = UpdateParticle(this,deltaTime,prtPtr);
      pFVar4 = (FxEmitterPrt_c *)(prtPtr->super_Particle_c).super_ListItem_c.m_next;
      if (bVar1 != '\0') {
                    /* Begin: lexical_block_3
                       Unresolved local var: FxEmitterPrt_c * nextPrtPtr@[???] */
        List_c::RemoveItem(this_00,(ListItem_c *)prtPtr);
        FxManager_c::ReturnParticle(&g_fxMan,prtPtr);
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5371b8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5371b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000039, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5371c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x5371cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5371cc` | **CBRANCH** | `` | `(ram, 0x537254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5371d0` | **LOAD** | `(unique, 0x100000fa, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 6 | `0x5371d0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5371d0` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 8 | `0x5371d4` | **INT_NOTEQUAL** | `(unique, 0x100000a1, 1)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5371d4` | **CBRANCH** | `` | `(ram, 0x537254, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5371d4` | **MULTIEQUAL** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000da, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5371d4` | **COPY** | `(unique, 0x100000da, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 12 | `0x5371d4` | **COPY** | `(unique, 0x10000099, 8)` | `(unique, 0x100000f2, 8)` | Direct copy/assignment of a value |
| 13 | `0x5371e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5371e4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40c8, 8), (unique, 0x10000099, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5371e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5371e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5371e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5371ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 19 | `0x5371f0` | **CBRANCH** | `` | `(ram, 0x5371fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5371f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 21 | `0x5371f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5371f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5371f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5371fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x5371fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5371fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x537200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 28 | `0x537204` | **CBRANCH** | `` | `(ram, 0x537218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x537208` | **LOAD** | `(unique, 0x10000112, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x537208` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x537208` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x537208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x537208` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 34 | `0x537210` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x537210` | **CBRANCH** | `` | `(ram, 0x5371e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x537224` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x537274, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 37 | `0x537228` | **LOAD** | `(unique, 0x10000102, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x537228` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x537228` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x537228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x537228` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 42 | `0x537230` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x537230` | **CBRANCH** | `` | `(ram, 0x53724c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x537230` | **COPY** | `(unique, 0x100000e2, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 45 | `0x53723c` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000010a, 8)` | Direct function call |
| 46 | `0x53723c` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 47 | `0x537248` | **CALL** | `` | `(ram, 0x3251c0, 8), (unique, 0x10000031, 8), (register, 0x40b8, 8)` | Direct function call |
| 48 | `0x537248` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x537248` | **COPY** | `(unique, 0x100000ea, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 50 | `0x537270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x537270` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 52 | `0x537270` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 53 | `0x537270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar4 | (unique, 0x100000da, 8) | ? | — | 473 | 484 | 11 |
| pFVar4 | (unique, 0x100000e2, 8) | ? | — | 473 | 485 | 12 |
| pFVar4 | (unique, 0x100000ea, 8) | ? | — | 473 | 486 | 13 |
| pFVar4 | (unique, 0x100000f2, 8) | ? | — | 473 | 487 | 14 |
| pFVar4 | (register, 0x40c8, 8) | ? | — | 485 | 489 | 4 |
| this | (register, 0x4000, 8) | ? | — | 144 | 461 | 317 |
| this_00 | (unique, 0x23700, 8) | ? | — | 48 | 475 | 427 |
| deltaTime | (register, 0x5000, 4) | ? | — | 144 | 144 | 0 |
| prtPtr | (unique, 0x10000099, 8) | ? | — | 54 | 487 | 433 |
| prtPtr | (register, 0x40b8, 8) | ? | — | 144 | 490 | 346 |
| prtPtr | (register, 0x40c8, 8) | ? | — | 100 | 491 | 391 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 303 | 468 | 165 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 61 | 466 | 405 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 81 | 303 | 222 |
| iVar2 | (register, 0x4000, 4) | ? | — | 48 | 482 | 434 |
| bVar1 | (register, 0x4000, 1) | ? | — | 144 | 149 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |
| deltaTime | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar4 | (unique, 0x100000f2, 8) | 0x5371d4 | COPY@0x5371d4 |
| prtPtr | (register, 0x40b8, 8) | 0x5371e4 | PTRSUB@0x5371e4, PTRSUB@0x5371f8, CALL@0x537224, PTRSUB@0x537228, CAST@0x53723c, CALL@0... |
| pFVar3 | (register, 0x4040, 8) | 0x5371fc | PTRSUB@0x5371fc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x537198 | — |
| block_1 | BlockNode | B1 | 0x5371d0 | — |
| block_2 | BlockNode | B2 | 0x5371d4 | — |
| block_3 | BlockNode | B3 | 0x5371e4 | — |
| block_4 | BlockNode | B4 | 0x5371f4 | — |
| block_5 | BlockNode | B5 | 0x5371fc | — |
| block_6 | BlockNode | B6 | 0x537218 | — |
| block_7 | BlockNode | B7 | 0x537234 | — |
| block_8 | BlockNode | B8 | 0x537208 | — |
| block_9 | BlockNode | B9 | 0x537254 | — |
| block_10 | BlockNode | B10 | 0x537254 | — |
| stmt_0 | StmtNode | assignment | 0x5371b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5371b8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000039, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5371c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5371cc | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5371cc | 4 |
| expr_9 | ExprNode | None (ram, 0x537254, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5371d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fa, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5371d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000049, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5371d0 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5371d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5371d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x537254, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5371d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000da, 8), (unique, 0x100000e2, 8), (un... | — | — |
| stmt_22 | StmtNode | assignment | 0x5371d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000da, 8) (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5371d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000099, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5371e4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5371e4 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x40c8, 8), (unique, 0x10000099, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5371e4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5371e8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5371e8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x69, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5371ec | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5371f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x5371fc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5371f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5371f4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x69, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5371f8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5371f8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5371fc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5371fc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5371fc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x537200 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x537204 | 28 |
| expr_57 | ExprNode | None (ram, 0x537218, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x537208 | 29 |
| expr_59 | ExprNode | (unique, 0x10000112, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x537208 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x537208 | 31 |
| expr_63 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x537208 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x537208 | 33 |
| expr_67 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000112, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x537210 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x537210 | 35 |
| expr_71 | ExprNode | None (ram, 0x5371e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | call | 0x537224 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x537274, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | load | 0x537228 | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x537228 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x537228 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x537228 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x537228 | 41 |
| expr_83 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000102, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x537230 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x537230 | 43 |
| expr_87 | ExprNode | None (ram, 0x53724c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x537230 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40c8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x53723c | 45 |
| expr_91 | ExprNode | None (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53723c | 46 |
| expr_93 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40b8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x537248 | 47 |
| expr_95 | ExprNode | None (ram, 0x3251c0, 8), (unique, 0x10000031, 8), (register, 0x40b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x537248 | 48 |
| expr_97 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x537248 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40c8, 8) | — | — |
| stmt_100 | StmtNode | return | 0x537270 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x537270 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x537270 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | return | 0x537270 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5371b8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5371b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x10000039, 8), (const, 0x40, 8) | inferred |
| 2 | 0x5371c4 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x5371cc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5371cc | if ((unique, 0x31500, 1)) goto (ram, 0x537254, 1) |  | (ram, 0x537254, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5371d0 | (unique, 0x100000fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000fa, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 6 | 0x5371d0 | (unique, 0x10000049, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5371d0 | (register, 0x40b8, 8) = cast((unique, 0x100000fa, 8)) | (register, 0x40b8, 8) | (unique, 0x100000fa, 8) | inferred |
| 8 | 0x5371d4 | (unique, 0x100000a1, 1) = int_notequal((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 1) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5371d4 | if ((unique, 0x100000a1, 1)) goto (ram, 0x537254, 1) |  | (ram, 0x537254, 1), (unique, 0x100000a1, 1) | inferred |
| 10 | 0x5371d4 | (unique, 0x100000f2, 8) = phi((unique, 0x100000da, 8), (unique, 0x100000e2, 8), (unique, 0x100000ea, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000da, 8), (unique, 0x100000e2, 8), (unique, 0x100000... | inferred |
| 11 | 0x5371d4 | (unique, 0x100000da, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100000da, 8) | (register, 0x40b8, 8) | inferred |
| 12 | 0x5371d4 | (unique, 0x10000099, 8) = copy((unique, 0x100000f2, 8)) | (unique, 0x10000099, 8) | (unique, 0x100000f2, 8) | inferred |
| 13 | 0x5371e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5371e4 | (register, 0x40b8, 8) = phi((register, 0x40c8, 8), (unique, 0x10000099, 8)) | (register, 0x40b8, 8) | (register, 0x40c8, 8), (unique, 0x10000099, 8) | inferred |
| 15 | 0x5371e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 16 | 0x5371e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5371e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x69, 8) | inferred |
| 18 | 0x5371ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 19 | 0x5371f0 | if ((register, 0x108, 1)) goto (ram, 0x5371fc, 1) |  | (ram, 0x5371fc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5371f4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 21 | 0x5371f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x69, 8) | inferred |
| 22 | 0x5371f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5371f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5371fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x5371fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x5371fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 27 | 0x537200 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 28 | 0x537204 | if ((register, 0x108, 1)) goto (ram, 0x537218, 1) |  | (ram, 0x537218, 1), (register, 0x108, 1) | inferred |
| 29 | 0x537208 | (unique, 0x10000112, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000112, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x537208 | (unique, 0x10000079, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x537208 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 32 | 0x537208 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 33 | 0x537208 | (register, 0x40c8, 8) = cast((unique, 0x10000112, 8)) | (register, 0x40c8, 8) | (unique, 0x10000112, 8) | inferred |
| 34 | 0x537210 | (unique, 0x31400, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x537210 | if ((unique, 0x31400, 1)) goto (ram, 0x5371e4, 1) |  | (ram, 0x5371e4, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x537224 | (register, 0x4000, 1) = (ram, 0x537274, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x537274, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 37 | 0x537228 | (unique, 0x10000102, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x537228 | (unique, 0x10000089, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x537228 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 40 | 0x537228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 41 | 0x537228 | (register, 0x40c8, 8) = cast((unique, 0x10000102, 8)) | (register, 0x40c8, 8) | (unique, 0x10000102, 8) | inferred |
| 42 | 0x537230 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 43 | 0x537230 | if ((unique, 0x31500, 1)) goto (ram, 0x53724c, 1) |  | (ram, 0x53724c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x537230 | (unique, 0x100000e2, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000e2, 8) | (register, 0x40c8, 8) | inferred |
| 45 | 0x53723c | (ram, 0x322060, 8)((unique, 0x23700, 8), (unique, 0x1000010a, 8)) |  | (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x1000010a, 8) | inferred |
| 46 | 0x53723c | (unique, 0x1000010a, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000010a, 8) | (register, 0x40b8, 8) | inferred |
| 47 | 0x537248 | (ram, 0x3251c0, 8)((unique, 0x10000031, 8), (register, 0x40b8, 8)) |  | (ram, 0x3251c0, 8), (unique, 0x10000031, 8), (register, 0x40b8, 8) | inferred |
| 48 | 0x537248 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 49 | 0x537248 | (unique, 0x100000ea, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000ea, 8) | (register, 0x40c8, 8) | inferred |
| 50 | 0x537270 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x537270 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x537270 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 53 | 0x537270 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x537198\n0x5371cc"]
    BB1["Block 1\n0x5371d0\n0x5371d4"]
    BB2["Block 2\n0x5371d4\n0x5371d4"]
    BB3["Block 3\n0x5371e4\n0x5371f0"]
    BB4["Block 4\n0x5371f4\n0x5371f8"]
    BB5["Block 5\n0x5371fc\n0x537204"]
    BB6["Block 6\n0x537218\n0x537230"]
    BB7["Block 7\n0x537234\n0x537248"]
    BB8["Block 8\n0x537208\n0x537210"]
    BB9["Block 9\n0x537254\n0x537270"]
    BB10["Block 10\n0x537254\n0x537270"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB2
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB2
    BB8 -->|"branch false"| BB3
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537198 | 0x5371cc | 0 | 2 |
| 1 | 0x5371d0 | 0x5371d4 | 1 | 1 |
| 2 | 0x5371d4 | 0x5371d4 | 3 | 2 |
| 3 | 0x5371e4 | 0x5371f0 | 2 | 2 |
| 4 | 0x5371f4 | 0x5371f8 | 1 | 1 |
| 5 | 0x5371fc | 0x537204 | 2 | 2 |
| 6 | 0x537218 | 0x537230 | 1 | 2 |
| 7 | 0x537234 | 0x537248 | 1 | 1 |
| 8 | 0x537208 | 0x537210 | 1 | 2 |
| 9 | 0x537254 | 0x537270 | 1 | 0 |
| 10 | 0x537254 | 0x537270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x537198\n0x5371cf"]
    BB1["Block 1\n0x5371d0\n0x5371d7"]
    BB2["Block 2\n0x5371d8\n0x5371e3"]
    BB3["Block 3\n0x5371e4\n0x5371f3"]
    BB4["Block 4\n0x5371f4\n0x5371fb"]
    BB5["Block 5\n0x5371fc\n0x537207"]
    BB6["Block 6\n0x537208\n0x537213"]
    BB7["Block 7\n0x537214\n0x537217"]
    BB8["Block 8\n0x537218\n0x537233"]
    BB9["Block 9\n0x537234\n0x53724b"]
    BB10["Block 10\n0x53724c\n0x537253"]
    BB11["Block 11\n0x537254\n0x537273"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x537198 | 0x5371cf | 14 |
| 1 | 0x5371d0 | 0x5371d7 | 2 |
| 2 | 0x5371d8 | 0x5371e3 | 3 |
| 3 | 0x5371e4 | 0x5371f3 | 4 |
| 4 | 0x5371f4 | 0x5371fb | 2 |
| 5 | 0x5371fc | 0x537207 | 3 |
| 6 | 0x537208 | 0x537213 | 3 |
| 7 | 0x537214 | 0x537217 | 1 |
| 8 | 0x537218 | 0x537233 | 7 |
| 9 | 0x537234 | 0x53724b | 6 |
| 10 | 0x53724c | 0x537253 | 2 |
| 11 | 0x537254 | 0x537273 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x537274, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x3251c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    GetNumItems_callee["GetNumItems"]
    Update -->|"call"| GetNumItems_callee
    UpdateParticle_callee["UpdateParticle"]
    Update -->|"call"| UpdateParticle_callee
    RemoveItem_callee["RemoveItem"]
    Update -->|"call"| RemoveItem_callee
    ReturnParticle_callee["ReturnParticle"]
    Update -->|"call"| ReturnParticle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x5371c4` | No | Yes | GetNumItems |
| `UpdateParticle` | `FxEmitterBP_c` | `0x537274` | `0x537224` | No | No |  |
| `RemoveItem` | `List_c` | `0x322060` | `0x53723c` | No | Yes | RemoveItem |
| `ReturnParticle` | `FxManager_c` | `0x3251c0` | `0x537248` | No | Yes | ReturnParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735a8` | — | — | INDIRECTION | No | Yes |
| `0x8bbf10` | — | — | DATA | No | Yes |
| `0x92c398` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FxEmitterBP_c::Update | FxEmitterBP_c | WRITE | Yes | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
