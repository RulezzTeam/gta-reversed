# Function: `DestroyFxSystem`

> **Qualified Name:** `FxManager_c::DestroyFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e090` |
| **Signature** | `void DestroyFxSystem(FxManager_c * this, FxSystem_c * fxSysPtr)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x53e090` .. `0x53e16b` |

## Function Metadata

**Comment:**

fxManager.cpp:773
DWARF DIE: 783233
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DestroyFxSystem(FxManager_c * this, FxSystem_c * fxSysPtr)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e090
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void DestroyFxSystem(FxManager_c * this, FxSystem_c * fxSysPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Exit @ 0x31ae40 | FxSystem_c
 * CALLEE: ~FxSystem_c @ 0x31aed0 | FxSystem_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: long | long
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:773
   DWARF DIE: 783233
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DestroyFxSystem(FxManager_c * this, FxSystem_c * fxSysPtr) */

void __thiscall FxManager_c::DestroyFxSystem(FxManager_c *this,FxSystem_c *fxSysPtr)

{
  FxSystemBP_c *pFVar1;
  ListItem_c *item;
  long lVar2;
  ListItem_c *pLVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pFVar1 = fxSysPtr->m_bpPtr;
  if ('\0' < pFVar1->m_numFxPrimBPs) {
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: FxEmitterPrt_c * prtPtr@[???] */
      item = (pFVar1->m_fxPrimBPPtrs[lVar2]->m_particleList).m_head;
      if (item != (ListItem_c *)0x0) {
        do {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: FxEmitterPrt_c * nextPtr@[???] */
          while (pLVar3 = item->m_next, (FxSystem_c *)item[3].m_prev == fxSysPtr) {
            List_c::RemoveItem(&fxSysPtr->m_bpPtr->m_fxPrimBPPtrs[lVar2]->m_particleList,item);
                    /* Begin: inline void ReturnParticle(FxManager_c * this, FxEmitterPrt_c *
                       prtPtr) */
            List_c::AddItem(&g_fxMan.m_emitterParticleList,item);
            item = pLVar3;
            if (pLVar3 == (ListItem_c *)0x0) goto LAB_0053e124;
          }
          item = pLVar3;
        } while (pLVar3 != (ListItem_c *)0x0);
LAB_0053e124:
        pFVar1 = fxSysPtr->m_bpPtr;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < pFVar1->m_numFxPrimBPs);
  }
  List_c::RemoveItem(&this->m_fxSystemList,&fxSysPtr->super_ListItem_c);
  FxSystem_c::Exit(fxSysPtr);
  FxSystem_c::~FxSystem_c(fxSysPtr);
  operator_delete(fxSysPtr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x53e0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53e0b0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x53e0b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53e0b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 5 | `0x53e0b8` | **CBRANCH** | `` | `(ram, 0x53e138, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53e0c4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x53e0cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x53e0cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x53e0cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x53e0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53e0d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x53e0d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x53e0d4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 14 | `0x53e0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53e0d4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53e0d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x53e0d8` | **CBRANCH** | `` | `(ram, 0x53e128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x53e0d8` | **COPY** | `(unique, 0x100000e9, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 19 | `0x53e0dc` | **LOAD** | `(unique, 0x10000109, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 20 | `0x53e0dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000e9, 8), (unique, 0x100000f1, 8), (unique, 0x100000f9...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x53e0dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x53e0dc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53e0dc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 24 | `0x53e0e0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x53e0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53e0e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 27 | `0x53e0e8` | **CBRANCH** | `` | `(ram, 0x53e0f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x53e0f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x53e0f0` | **CBRANCH** | `` | `(ram, 0x53e0dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53e0f0` | **COPY** | `(unique, 0x100000f1, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 31 | `0x53e0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x53e0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53e100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x53e100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53e104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x53e104` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x53e108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53e10c` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 39 | `0x53e118` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x10000056, 8), (register, 0x40b0, 8)` | Direct function call |
| 40 | `0x53e118` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53e118` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53e120` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x53e120` | **CBRANCH** | `` | `(ram, 0x53e0dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x53e120` | **COPY** | `(unique, 0x100000f9, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 45 | `0x53e124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x53e124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53e128` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x53e128` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x53e128` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x53e128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53e12c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x53e134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 53 | `0x53e134` | **CBRANCH** | `` | `(ram, 0x53e0cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x53e138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53e140` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x10000111, 8)` | Direct function call |
| 56 | `0x53e140` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x53e148` | **CALL** | `` | `(ram, 0x31ae40, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x53e150` | **CALL** | `` | `(ram, 0x31aed0, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x53e168` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4008, 8)` | Direct function call |
| 60 | `0x53e168` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar3 | (register, 0x40c0, 8) | ? | — | 75 | 526 | 451 |
| fxSysPtr | (register, 0x4008, 8) | ? | — | 80 | 529 | 449 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 370 | 519 | 149 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 370 | 506 | 136 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 91 | 370 | 279 |
| pFVar1 | (register, 0x4040, 8) | ? | — | 33 | 505 | 472 |
| item | (unique, 0x100000e9, 8) | ? | — | 390 | 524 | 134 |
| item | (unique, 0x100000f1, 8) | ? | — | 390 | 525 | 135 |
| item | (unique, 0x100000f9, 8) | ? | — | 390 | 526 | 136 |
| item | (register, 0x40b0, 8) | ? | — | 175 | 512 | 337 |
| item | (register, 0x40b0, 8) | ? | — | 69 | 524 | 455 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 98 | 396 | 298 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 98 | 515 | 417 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 53 | 396 | 343 |
| this | (register, 0x4000, 8) | ? | — | 520 | 520 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxSysPtr | FxSystem_c * | 1 |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar1 | (register, 0x4040, 8) | 0x53e128 | MULTIEQUAL@0x53e0cc, PTRSUB@0x53e128 |
| pFVar1 | (register, 0x4040, 8) | 0x53e0cc | PTRSUB@0x53e0cc, MULTIEQUAL@0x53e128 |
| item | (register, 0x40b0, 8) | 0x53e0dc | PTRADD@0x53e0dc, PTRSUB@0x53e0e0, CALL@0x53e10c, CALL@0x53e118 |
| lVar2 | (register, 0x40b8, 8) | 0x53e0cc | PTRADD@0x53e0d0, PTRADD@0x53e104, INT_ADD@0x53e12c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e090 | — |
| block_1 | BlockNode | B1 | 0x53e0bc | — |
| block_2 | BlockNode | B2 | 0x53e0cc | — |
| block_3 | BlockNode | B3 | 0x53e0dc | — |
| block_4 | BlockNode | B4 | 0x53e0ec | — |
| block_5 | BlockNode | B5 | 0x53e0f8 | — |
| block_6 | BlockNode | B6 | 0x53e124 | — |
| block_7 | BlockNode | B7 | 0x53e128 | — |
| block_8 | BlockNode | B8 | 0x53e138 | — |
| stmt_0 | StmtNode | load | 0x53e0a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53e0a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53e0b0 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e0b0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e0b8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x53e0b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x53e138, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53e0c4 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x53e0cc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53e0cc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e0cc | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e0cc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x53e0d0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e0d0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | load | 0x53e0d4 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e0d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53e0d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e0d8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x53e0d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x53e128, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e0d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x53e0dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000109, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e0dc | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000e9, 8), (unique, 0x100000f1, 8), (uniq... | — | — |
| stmt_42 | StmtNode | assignment | 0x53e0dc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53e0dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53e0dc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x10000109, 8) | — | — |
| stmt_48 | StmtNode | load | 0x53e0e0 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53e0e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e0e4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x53e0e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x53e0f8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x53e0f0 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x53e0f0 | 29 |
| expr_59 | ExprNode | None (ram, 0x53e0dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x53e0f0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f1, 8) (register, 0x40c0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x53e0f8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53e0f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x53e100 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53e100 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x53e104 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53e104 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | assignment | 0x53e108 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | call | 0x53e10c | 38 |
| expr_77 | ExprNode | None (ram, 0x322060, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x53e118 | 39 |
| expr_79 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x10000056, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53e118 | 40 |
| expr_81 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53e118 | 41 |
| expr_83 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53e120 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x53e120 | 43 |
| expr_87 | ExprNode | None (ram, 0x53e0dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x53e120 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f9, 8) (register, 0x40c0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x53e124 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53e124 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | load | 0x53e128 | 47 |
| expr_95 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53e128 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x53e128 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53e128 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53e12c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53e134 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x53e134 | 53 |
| expr_107 | ExprNode | None (ram, 0x53e0cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x53e138 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | call | 0x53e140 | 55 |
| expr_111 | ExprNode | None (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x10000111, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53e140 | 56 |
| expr_113 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x53e148 | 57 |
| expr_115 | ExprNode | None (ram, 0x31ae40, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | call | 0x53e150 | 58 |
| expr_117 | ExprNode | None (ram, 0x31aed0, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | call | 0x53e168 | 59 |
| expr_119 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | return | 0x53e168 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x53e0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x53e0b0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x53e0b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 4 | 0x53e0b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 5 | 0x53e0b8 | if ((unique, 0x2400, 1)) goto (ram, 0x53e138, 1) |  | (ram, 0x53e138, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x53e0c4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x53e0cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x53e0cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x53e0cc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x53e0cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 11 | 0x53e0d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x53e0d0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 13 | 0x53e0d4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 14 | 0x53e0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 15 | 0x53e0d4 | (unique, 0x10000086, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x53e0d8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x53e0d8 | if ((unique, 0x31600, 1)) goto (ram, 0x53e128, 1) |  | (ram, 0x53e128, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x53e0d8 | (unique, 0x100000e9, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000e9, 8) | (register, 0x40b0, 8) | inferred |
| 19 | 0x53e0dc | (unique, 0x10000109, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 20 | 0x53e0dc | (register, 0x40b0, 8) = phi((unique, 0x100000e9, 8), (unique, 0x100000f1, 8), (unique, 0x100000f9, 8)) | (register, 0x40b0, 8) | (unique, 0x100000e9, 8), (unique, 0x100000f1, 8), (unique, 0x100000... | inferred |
| 21 | 0x53e0dc | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 22 | 0x53e0dc | (unique, 0x10000096, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x53e0dc | (register, 0x4040, 8) = cast((unique, 0x10000109, 8)) | (register, 0x4040, 8) | (unique, 0x10000109, 8) | inferred |
| 24 | 0x53e0e0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x53e0e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x53e0e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x53e0e8 | if ((register, 0x108, 1)) goto (ram, 0x53e0f8, 1) |  | (ram, 0x53e0f8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x53e0f0 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x53e0f0 | if ((unique, 0x31400, 1)) goto (ram, 0x53e0dc, 1) |  | (ram, 0x53e0dc, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x53e0f0 | (unique, 0x100000f1, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000f1, 8) | (register, 0x40c0, 8) | inferred |
| 31 | 0x53e0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x53e0f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 33 | 0x53e100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x53e100 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 35 | 0x53e104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x53e104 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x53e108 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 38 | 0x53e10c | (ram, 0x322060, 8)((unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x322060, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 39 | 0x53e118 | (ram, 0x324fa0, 8)((unique, 0x10000056, 8), (register, 0x40b0, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x10000056, 8), (register, 0x40b0, 8) | inferred |
| 40 | 0x53e118 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 41 | 0x53e118 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x38, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x38, 8) | inferred |
| 42 | 0x53e120 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x53e120 | if ((unique, 0x31400, 1)) goto (ram, 0x53e0dc, 1) |  | (ram, 0x53e0dc, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x53e120 | (unique, 0x100000f9, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000f9, 8) | (register, 0x40c0, 8) | inferred |
| 45 | 0x53e124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x53e124 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 47 | 0x53e128 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x53e128 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 49 | 0x53e128 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x53e128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 51 | 0x53e12c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 52 | 0x53e134 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 53 | 0x53e134 | if ((unique, 0x2400, 1)) goto (ram, 0x53e0cc, 1) |  | (ram, 0x53e0cc, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x53e138 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x53e140 | (ram, 0x322060, 8)((unique, 0x23700, 8), (unique, 0x10000111, 8)) |  | (ram, 0x322060, 8), (unique, 0x23700, 8), (unique, 0x10000111, 8) | inferred |
| 56 | 0x53e140 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 57 | 0x53e148 | (ram, 0x31ae40, 8)((register, 0x4008, 8)) |  | (ram, 0x31ae40, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x53e150 | (ram, 0x31aed0, 8)((register, 0x4008, 8)) |  | (ram, 0x31aed0, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x53e168 | (ram, 0x3209a0, 8)((register, 0x4008, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x53e168 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x53e090\n0x53e0b8"]
    BB1["Block 1\n0x53e0bc\n0x53e0c8"]
    BB2["Block 2\n0x53e0cc\n0x53e0d8"]
    BB3["Block 3\n0x53e0dc\n0x53e0e8"]
    BB4["Block 4\n0x53e0ec\n0x53e0f0"]
    BB5["Block 5\n0x53e0f8\n0x53e120"]
    BB6["Block 6\n0x53e124\n0x53e124"]
    BB7["Block 7\n0x53e128\n0x53e134"]
    BB8["Block 8\n0x53e138\n0x53e168"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e090 | 0x53e0b8 | 0 | 2 |
| 1 | 0x53e0bc | 0x53e0c8 | 1 | 1 |
| 2 | 0x53e0cc | 0x53e0d8 | 2 | 2 |
| 3 | 0x53e0dc | 0x53e0e8 | 3 | 2 |
| 4 | 0x53e0ec | 0x53e0f0 | 1 | 2 |
| 5 | 0x53e0f8 | 0x53e120 | 1 | 2 |
| 6 | 0x53e124 | 0x53e124 | 2 | 1 |
| 7 | 0x53e128 | 0x53e134 | 2 | 2 |
| 8 | 0x53e138 | 0x53e168 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x53e090\n0x53e0bb"]
    BB1["Block 1\n0x53e0bc\n0x53e0cb"]
    BB2["Block 2\n0x53e0cc\n0x53e0db"]
    BB3["Block 3\n0x53e0dc\n0x53e0eb"]
    BB4["Block 4\n0x53e0ec\n0x53e0f3"]
    BB5["Block 5\n0x53e0f4\n0x53e0f7"]
    BB6["Block 6\n0x53e0f8\n0x53e123"]
    BB7["Block 7\n0x53e124\n0x53e127"]
    BB8["Block 8\n0x53e128\n0x53e137"]
    BB9["Block 9\n0x53e138\n0x53e16b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e090 | 0x53e0bb | 11 |
| 1 | 0x53e0bc | 0x53e0cb | 4 |
| 2 | 0x53e0cc | 0x53e0db | 4 |
| 3 | 0x53e0dc | 0x53e0eb | 4 |
| 4 | 0x53e0ec | 0x53e0f3 | 2 |
| 5 | 0x53e0f4 | 0x53e0f7 | 1 |
| 6 | 0x53e0f8 | 0x53e123 | 11 |
| 7 | 0x53e124 | 0x53e127 | 1 |
| 8 | 0x53e128 | 0x53e137 | 4 |
| 9 | 0x53e138 | 0x53e16b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxSysPtr | FxSystem_c * |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x31ae40, 8) |
| call_arg | callee: (ram, 0x31aed0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyFxSystem["DestroyFxSystem"]
    Update_caller["Update"]
    Update_caller --> DestroyFxSystem
    UnloadFxProject_caller["UnloadFxProject"]
    UnloadFxProject_caller --> DestroyFxSystem
    DestroyAllFxSystems_caller["DestroyAllFxSystems"]
    DestroyAllFxSystems_caller --> DestroyFxSystem
    Exit_caller["Exit"]
    Exit_caller --> DestroyFxSystem
    DestroyFxSystem_caller["DestroyFxSystem"]
    DestroyFxSystem_caller --> DestroyFxSystem
    RemoveItem_callee["RemoveItem"]
    DestroyFxSystem -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    DestroyFxSystem -->|"call"| AddItem_callee
    RemoveItem_callee["RemoveItem"]
    DestroyFxSystem -->|"call"| RemoveItem_callee
    Exit_callee["Exit"]
    DestroyFxSystem -->|"call"| Exit_callee
    _FxSystem_c_callee["~FxSystem_c"]
    DestroyFxSystem -->|"call"| _FxSystem_c_callee
    operator_delete_callee["operator.delete"]
    DestroyFxSystem -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxManager_c` | `0x53df04` |
| `UnloadFxProject` | `FxManager_c` | `0x53e228` |
| `DestroyAllFxSystems` | `FxManager_c` | `0x53dd98` |
| `Exit` | `FxManager_c` | `0x53dd00` |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x53e10c` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x53e118` | No | Yes | AddItem |
| `RemoveItem` | `List_c` | `0x322060` | `0x53e140` | No | Yes | RemoveItem |
| `Exit` | `FxSystem_c` | `0x31ae40` | `0x53e148` | No | Yes | Exit |
| `~FxSystem_c` | `FxSystem_c` | `0x31aed0` | `0x53e150` | No | Yes | ~FxSystem_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x53e168` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd18` | — | — | DATA | No | Yes |
| `0x31d8dc` | FxManager_c::DestroyFxSystem | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873ca8` | — | — | INDIRECTION | No | Yes |
| `0x8bd908` | — | — | DATA | No | Yes |
| `0x53dd20` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ddb8` | FxManager_c::DestroyAllFxSystems | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e068` | FxManager_c::Update | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e250` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxManager_c::DestroyFxSystem | FxManager_c | WRITE | Yes | Yes |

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

