# Function: `Exit`

> **Qualified Name:** `ProcObjectMan_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6406ac` |
| **Signature** | `void Exit(ProcObjectMan_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x6406ac` .. `0x64077b` |

## Function Metadata

**Comment:**

ProcObjects.cpp:708
DWARF DIE: bb827d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(ProcObjectMan_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6406ac
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void Exit(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: ? @ (unique, 0x1000012d, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x1000013d, 8) | (global)
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: List_c * | List_c
 */

/* ProcObjects.cpp:708
   DWARF DIE: bb827d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(ProcObjectMan_c * this) */

void __thiscall ProcObjectMan_c::Exit(ProcObjectMan_c *this)

{
  int iVar1;
  List_c *this_00;
  ListItem_c *item;
  long lVar2;
  ListItem_c *pLVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar1 = this->m_numProcSurfaceInfos;
  if (0 < iVar1) {
    lVar2 = 0;
    do {
                    /* Begin: inline void Exit(ProcSurfaceInfo_c * this)
                       Unresolved local var: EntityItem_c * pEntityItem@[???] */
      this_00 = &this->m_procSurfaceInfos[lVar2].m_entityList;
      item = this_00->m_head;
      if (item != (ListItem_c *)0x0) {
        do {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: EntityItem_c * pNextEntityItem@[???] */
          pLVar3 = item->m_next;
          List_c::RemoveItem(this_00,item);
                    /* Begin: inline void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c *
                       objItem) */
          List_c::AddItem(&g_procObjMan.m_entityPool,item);
          (*(code *)(item[1].m_prev)->m_prev[4].m_next)();
          CWorld::Remove((CEntity *)item[1].m_prev);
          if (item[1].m_prev != (ListItem_c *)0x0) {
            (*(code *)(item[1].m_prev)->m_prev->m_next)();
          }
          item[1].m_prev = (ListItem_c *)0x0;
          item = pLVar3;
        } while (pLVar3 != (ListItem_c *)0x0);
        iVar1 = this->m_numProcSurfaceInfos;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  List_c::RemoveAll(&this->m_entityPool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6406c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6406c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6406d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x6406d0` | **CBRANCH** | `` | `(ram, 0x64075c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6406e0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6406ec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6406ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6406f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 8 | `0x6406f0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6406f0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6406f0` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000006d, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6406f0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000e5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6406f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x6406f4` | **CBRANCH** | `` | `(ram, 0x640750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6406f4` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6406f8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6406f8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6406f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x640704` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x40a8, 8), (register, 0x40b0, 8)` | Direct function call |
| 19 | `0x640710` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x1000004d, 8), (register, 0x40b0, 8)` | Direct function call |
| 20 | `0x640710` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x640710` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x640714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 23 | `0x640714` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x640714` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x640718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 26 | `0x640718` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x64071c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x64071c` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x64071c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x640720` | **CALLIND** | `` | `(unique, 0x1000012d, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x640720` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 32 | `0x640724` | **LOAD** | `(unique, 0x10000135, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 33 | `0x640724` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x640724` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x640724` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 36 | `0x640728` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x64072c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 38 | `0x64072c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x64072c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x640730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x640730` | **CBRANCH** | `` | `(ram, 0x640740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x640734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 43 | `0x640734` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x640738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x640738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x64073c` | **CALLIND** | `` | `(unique, 0x1000013d, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x64073c` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x640740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x640740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x640740` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x640748` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x640748` | **CBRANCH** | `` | `(ram, 0x6406f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x640748` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 54 | `0x64074c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x64074c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x640750` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x640750` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x640754` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x640758` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 60 | `0x640758` | **CBRANCH** | `` | `(ram, 0x6406ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x640760` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x640778` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x24100, 8)` | Direct function call |
| 63 | `0x640778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 525 | 542 | 17 |
| pLVar3 | (register, 0x40c8, 8) | ? | — | 70 | 551 | 481 |
| item | (unique, 0x1000011d, 8) | ? | — | 399 | 550 | 151 |
| item | (unique, 0x10000125, 8) | ? | — | 399 | 551 | 152 |
| item | (register, 0x40b0, 8) | ? | — | 74 | 539 | 465 |
| item | (register, 0x40b0, 8) | ? | — | 66 | 550 | 484 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 115 | 404 | 289 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 115 | 543 | 428 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 54 | 404 | 350 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 416 | 380 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 110 | 417 | 307 |
| iVar1 | (register, 0x4040, 4) | ? | — | 416 | 417 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 119 | 417 | 298 |
| this_00 | (register, 0x40a8, 8) | ? | — | 74 | 544 | 470 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (register, 0x40b0, 8) | 0x6406f8 | PTRSUB@0x6406f8, CALL@0x640704, CALL@0x640710, PTRADD@0x640714, PTRADD@0x640724, PTRADD... |
| lVar2 | (register, 0x40b8, 8) | 0x6406ec | PTRADD@0x6406f0, INT_ADD@0x640750 |
| iVar1 | (register, 0x4040, 4) | 0x6406ec | MULTIEQUAL@0x640750 |
| iVar1 | (register, 0x4040, 4) | 0x640750 | MULTIEQUAL@0x6406ec, INT_SEXT@0x640754 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6406ac | — |
| block_1 | BlockNode | B1 | 0x6406d4 | — |
| block_2 | BlockNode | B2 | 0x6406ec | — |
| block_3 | BlockNode | B3 | 0x6406f8 | — |
| block_4 | BlockNode | B4 | 0x640734 | — |
| block_5 | BlockNode | B5 | 0x640740 | — |
| block_6 | BlockNode | B6 | 0x64074c | — |
| block_7 | BlockNode | B7 | 0x640750 | — |
| block_8 | BlockNode | B8 | 0x64075c | — |
| stmt_0 | StmtNode | load | 0x6406c8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6406c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6406d0 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6406d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x64075c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6406e0 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6406ec | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6406ec | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6406f0 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6406f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6406f0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6406f0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000006d, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x6406f0 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000e5, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6406f4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6406f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x640750, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6406f4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40b0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6406f8 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6406f8 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6406f8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x640704 | 18 |
| expr_37 | ExprNode | None (ram, 0x322060, 8), (register, 0x40a8, 8), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x640710 | 19 |
| expr_39 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x1000004d, 8), (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x640710 | 20 |
| expr_41 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x640710 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x7c08, 8) | — | — |
| stmt_44 | StmtNode | load | 0x640714 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x640714 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x640714 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x640718 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x640718 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x64071c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64071c | 28 |
| expr_57 | ExprNode | (unique, 0x10000105, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64071c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x640720 | 30 |
| expr_61 | ExprNode | None (unique, 0x1000012d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x640720 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x640724 | 32 |
| expr_65 | ExprNode | (unique, 0x10000135, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x640724 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x640724 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x640724 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000135, 8) | — | — |
| stmt_72 | StmtNode | call | 0x640728 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x64072c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x64072c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64072c | 39 |
| expr_79 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x640730 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x640730 | 41 |
| expr_83 | ExprNode | None (ram, 0x640740, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x640734 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x640734 | 43 |
| expr_87 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x640738 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x640738 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x64073c | 46 |
| expr_93 | ExprNode | None (unique, 0x1000013d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x64073c | 47 |
| expr_95 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | store | 0x640740 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x640740 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x640740 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x640748 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x640748 | 52 |
| expr_105 | ExprNode | None (ram, 0x6406f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x640748 | 53 |
| expr_107 | ExprNode | (unique, 0x10000125, 8) (register, 0x40c8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x64074c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x64074c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x640750 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x640750 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x640754 | 58 |
| expr_117 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x640758 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x640758 | 60 |
| expr_121 | ExprNode | None (ram, 0x6406ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x640760 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x7c08, 8) | — | — |
| stmt_124 | StmtNode | call | 0x640778 | 62 |
| expr_125 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | return | 0x640778 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6406c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6406c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x6406d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x6406d0 | if ((unique, 0x2400, 1)) goto (ram, 0x64075c, 1) |  | (ram, 0x64075c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x6406e0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6406ec | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6406ec | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x6406f0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 8 | 0x6406f0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6406f0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6406f0 | (unique, 0x100000e5, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x40b8, 8), (const, 0x58, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000006d, 8), (register, 0x40b8, 8), (const, 0x58, 8) | inferred |
| 11 | 0x6406f0 | (register, 0x40a8, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x40, 8)) | (register, 0x40a8, 8) | (unique, 0x100000e5, 8), (const, 0x40, 8) | inferred |
| 12 | 0x6406f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6406f4 | if ((unique, 0x31600, 1)) goto (ram, 0x640750, 1) |  | (ram, 0x640750, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6406f4 | (unique, 0x1000011d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000011d, 8) | (register, 0x40b0, 8) | inferred |
| 15 | 0x6406f8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6406f8 | (register, 0x40b0, 8) = phi((unique, 0x1000011d, 8), (unique, 0x10000125, 8)) | (register, 0x40b0, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | inferred |
| 17 | 0x6406f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x640704 | (ram, 0x322060, 8)((register, 0x40a8, 8), (register, 0x40b0, 8)) |  | (ram, 0x322060, 8), (register, 0x40a8, 8), (register, 0x40b0, 8) | inferred |
| 19 | 0x640710 | (ram, 0x324fa0, 8)((unique, 0x1000004d, 8), (register, 0x40b0, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x1000004d, 8), (register, 0x40b0, 8) | inferred |
| 20 | 0x640710 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 21 | 0x640710 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x7c08, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x7c08, 8) | inferred |
| 22 | 0x640714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 23 | 0x640714 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x640714 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x640718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 26 | 0x640718 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x64071c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x64071c | (unique, 0x10000105, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 29 | 0x64071c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 30 | 0x640720 | (unique, 0x1000012d, 8)() |  | (unique, 0x1000012d, 8) | inferred |
| 31 | 0x640720 | (unique, 0x1000012d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x640724 | (unique, 0x10000135, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000135, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 33 | 0x640724 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x640724 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 35 | 0x640724 | (register, 0x4000, 8) = cast((unique, 0x10000135, 8)) | (register, 0x4000, 8) | (unique, 0x10000135, 8) | inferred |
| 36 | 0x640728 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x64072c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 38 | 0x64072c | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x64072c | (unique, 0x100000bd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x640730 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x640730 | if ((unique, 0x31600, 1)) goto (ram, 0x640740, 1) |  | (ram, 0x640740, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x640734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 43 | 0x640734 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x640738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x640738 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 46 | 0x64073c | (unique, 0x1000013d, 8)() |  | (unique, 0x1000013d, 8) | inferred |
| 47 | 0x64073c | (unique, 0x1000013d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x640740 | *((unique, 0x100000cd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 8) | exact |
| 49 | 0x640740 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x640740 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 51 | 0x640748 | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x640748 | if ((unique, 0x31400, 1)) goto (ram, 0x6406f8, 1) |  | (ram, 0x6406f8, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x640748 | (unique, 0x10000125, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000125, 8) | (register, 0x40c8, 8) | inferred |
| 54 | 0x64074c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x64074c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 56 | 0x640750 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 57 | 0x640750 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x640754 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 59 | 0x640758 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 60 | 0x640758 | if ((unique, 0x2400, 1)) goto (ram, 0x6406ec, 1) |  | (ram, 0x6406ec, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x640760 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c08, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x7c08, 8) | inferred |
| 62 | 0x640778 | (ram, 0x32cb90, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x24100, 8) | inferred |
| 63 | 0x640778 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6406ac\n0x6406d0"]
    BB1["Block 1\n0x6406d4\n0x6406e8"]
    BB2["Block 2\n0x6406ec\n0x6406f4"]
    BB3["Block 3\n0x6406f8\n0x640730"]
    BB4["Block 4\n0x640734\n0x64073c"]
    BB5["Block 5\n0x640740\n0x640748"]
    BB6["Block 6\n0x64074c\n0x64074c"]
    BB7["Block 7\n0x640750\n0x640758"]
    BB8["Block 8\n0x64075c\n0x640778"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6406ac | 0x6406d0 | 0 | 2 |
| 1 | 0x6406d4 | 0x6406e8 | 1 | 1 |
| 2 | 0x6406ec | 0x6406f4 | 2 | 2 |
| 3 | 0x6406f8 | 0x640730 | 2 | 2 |
| 4 | 0x640734 | 0x64073c | 1 | 1 |
| 5 | 0x640740 | 0x640748 | 2 | 2 |
| 6 | 0x64074c | 0x64074c | 1 | 1 |
| 7 | 0x640750 | 0x640758 | 2 | 2 |
| 8 | 0x64075c | 0x640778 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6406ac\n0x6406d3"]
    BB1["Block 1\n0x6406d4\n0x6406eb"]
    BB2["Block 2\n0x6406ec\n0x6406f7"]
    BB3["Block 3\n0x6406f8\n0x640733"]
    BB4["Block 4\n0x640734\n0x64073f"]
    BB5["Block 5\n0x640740\n0x64074b"]
    BB6["Block 6\n0x64074c\n0x64074f"]
    BB7["Block 7\n0x640750\n0x64075b"]
    BB8["Block 8\n0x64075c\n0x64077b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6406ac | 0x6406d3 | 10 |
| 1 | 0x6406d4 | 0x6406eb | 6 |
| 2 | 0x6406ec | 0x6406f7 | 3 |
| 3 | 0x6406f8 | 0x640733 | 15 |
| 4 | 0x640734 | 0x64073f | 3 |
| 5 | 0x640740 | 0x64074b | 3 |
| 6 | 0x64074c | 0x64074f | 1 |
| 7 | 0x640750 | 0x64075b | 3 |
| 8 | 0x64075c | 0x64077b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (unique, 0x1000012d, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    RemoveItem_callee["RemoveItem"]
    Exit -->|"call"| RemoveItem_callee
    AddItem_callee["AddItem"]
    Exit -->|"call"| AddItem_callee
    None_callee[""]
    Exit --->|"indirect"| None_callee
    Remove_callee["Remove"]
    Exit -->|"call"| Remove_callee
    None_callee[""]
    Exit --->|"indirect"| None_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `ProcObjectMan_c` | `0x3216f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x640704` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x640710` | No | Yes | AddItem |
| `(unique, 0x1000012d, 8)` | `—` | `(unique, 0x1000012d, 8)` | `0x640720` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x640728` | No | Yes | Remove |
| `(unique, 0x1000013d, 8)` | `—` | `(unique, 0x1000013d, 8)` | `0x64073c` | Yes | No |  |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x640778` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c28` | — | — | DATA | No | Yes |
| `0x3216fc` | ProcObjectMan_c::Exit | ProcObjectMan_c | COMPUTED_CALL | Yes | Yes |
| `0x87af10` | — | — | INDIRECTION | No | Yes |
| `0x8da7b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | ProcObjectMan_c::Exit | ProcObjectMan_c | WRITE | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

