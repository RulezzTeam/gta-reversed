# Function: `Exit`

> **Qualified Name:** `WaterCreatureManager_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7fec` |
| **Signature** | `void Exit(WaterCreatureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `WaterCreatureManager_c` |
| **Class** | `WaterCreatureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7b7fec` .. `0x7b8097` |

## Function Metadata

**Comment:**

WaterCreatures.cpp:491
DWARF DIE: 11dc093
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(WaterCreatureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b7fec
 * Qualified namespace: WaterCreatureManager_c
 * Class / struct (namespace): WaterCreatureManager_c
 * Signature: void Exit(WaterCreatureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x100000ea, 8) | (global)
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 * TYPE: ListItem_c * | ListItem_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WaterCreatures.cpp:491
   DWARF DIE: 11dc093
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(WaterCreatureManager_c * this) */

void __thiscall WaterCreatureManager_c::Exit(WaterCreatureManager_c *this)

{
  ListItem_c *item;
  ListItem_c *pLVar1;
  
                    /* Unresolved local var: WaterCreature_c * pCreature@[???] */
  item = (this->m_waterCreatureList).m_head;
  while (item != (ListItem_c *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: WaterCreature_c * pNextCreature@[???] */
    pLVar1 = item->m_next;
                    /* Begin: inline void Exit(WaterCreature_c * this) */
    List_c::RemoveItem(&g_waterCreatureMan.m_waterCreatureList,item);
    List_c::AddItem(&g_waterCreatureMan.m_waterCreaturePool,item);
    CWorld::Remove((CEntity *)item[1].m_prev);
    if (item[1].m_prev != (ListItem_c *)0x0) {
      (*(code *)(item[1].m_prev)->m_prev->m_next)();
    }
    item[1].m_prev = (ListItem_c *)0x0;
    CObject::nNoTempObjects = CObject::nNoTempObjects - 1;
    item = pLVar1;
  }
  List_c::RemoveAll(&this->m_waterCreaturePool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b8004` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 1 | `0x7b8004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b8004` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b8008` | **INT_NOTEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7b8008` | **CBRANCH** | `` | `(ram, 0x7b807c, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7b8008` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000d2, 8), (unique, 0x100000da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7b8008` | **MULTIEQUAL** | `(unique, 0x100000c0, 2)` | `(ram, 0xd32714, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7b8008` | **COPY** | `(unique, 0x100000d2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7b802c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7b802c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b8038` | **CALL** | `` | `(ram, 0x322060, 8), (unique, 0x1000004f, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 11 | `0x7b8038` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x100000c0, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7b8038` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b8038` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b8044` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x1000003f, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 15 | `0x7b8044` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b8044` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b8044` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b8048` | **LOAD** | `(unique, 0x100000e2, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 19 | `0x7b8048` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7b8048` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b8048` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 22 | `0x7b804c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x7b804c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7b8050` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 25 | `0x7b8050` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b8050` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b8054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7b8054` | **CBRANCH** | `` | `(ram, 0x7b8064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b8058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 30 | `0x7b8058` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b805c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7b805c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b8060` | **CALLIND** | `` | `(unique, 0x100000ea, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x7b8060` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7b8060` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 36 | `0x7b8064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x7b8064` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b8064` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7b8064` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7b8064` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b8070` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer subtraction |
| 42 | `0x7b8078` | **COPY** | `(unique, 0x100000da, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 43 | `0x7b8080` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b8094` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x24100, 8)` | Direct function call |
| 45 | `0x7b8094` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x7b8094` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x100000c0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b8094` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 353 | 364 | 11 |
| item | (unique, 0x100000b7, 8) | ? | — | 34 | 365 | 331 |
| item | (unique, 0x100000d2, 8) | ? | — | 365 | 370 | 5 |
| item | (unique, 0x100000da, 8) | ? | — | 365 | 371 | 6 |
| pLVar1 | (register, 0x40c0, 8) | ? | — | 59 | 371 | 312 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | WaterCreatureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (unique, 0x100000b7, 8) | 0x7b8008 | INT_NOTEQUAL@0x7b8008, PTRSUB@0x7b802c, CALL@0x7b8038, CALL@0x7b8044, PTRADD@0x7b8048, ... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b7fec | — |
| block_1 | BlockNode | B1 | 0x7b8008 | — |
| block_2 | BlockNode | B2 | 0x7b802c | — |
| block_3 | BlockNode | B3 | 0x7b8058 | — |
| block_4 | BlockNode | B4 | 0x7b8064 | — |
| block_5 | BlockNode | B5 | 0x7b807c | — |
| stmt_0 | StmtNode | load | 0x7b8004 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b8004 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2418, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b8004 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b8008 | 3 |
| expr_7 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7b8008 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b807c, 1), (unique, 0x100000bf, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b8008 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b8008 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c0, 2) (ram, 0xd32714, 2), (unique, 0x74a00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b8008 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7b802c | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b802c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7b8038 | 10 |
| expr_21 | ExprNode | None (ram, 0x322060, 8), (unique, 0x1000004f, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b8038 | 11 |
| expr_23 | ExprNode | (ram, 0xd32714, 2) (unique, 0x100000c0, 2), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b8038 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b8038 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x2418, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7b8044 | 14 |
| expr_29 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x1000003f, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b8044 | 15 |
| expr_31 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b8044 | 16 |
| expr_33 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b8044 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x2400, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7b8048 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e2, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b8048 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b8048 | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b8048 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7b804c | 22 |
| expr_45 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b804c | 23 |
| expr_47 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7b8050 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b8050 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b8050 | 26 |
| expr_53 | ExprNode | (unique, 0x10000097, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b8054 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7b8054 | 28 |
| expr_57 | ExprNode | None (ram, 0x7b8064, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7b8058 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b8058 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7b805c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b805c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7b8060 | 33 |
| expr_67 | ExprNode | None (unique, 0x100000ea, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b8060 | 34 |
| expr_69 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b8060 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7b8064 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b8064 | 37 |
| expr_75 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b8064 | 38 |
| expr_77 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b8064 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b8064 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b8070 | 41 |
| expr_83 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b8078 | 42 |
| expr_85 | ExprNode | (unique, 0x100000da, 8) (register, 0x40c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b8080 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2400, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7b8094 | 44 |
| expr_89 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | return | 0x7b8094 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b8094 | 46 |
| expr_93 | ExprNode | (ram, 0xd32714, 2) (unique, 0x100000c0, 2), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b8094 | 47 |
| expr_95 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b8004 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 1 | 0x7b8004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2418, 8) | inferred |
| 2 | 0x7b8004 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b8008 | (unique, 0x100000bf, 1) = int_notequal((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 1) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b8008 | if ((unique, 0x100000bf, 1)) goto (ram, 0x7b807c, 1) |  | (ram, 0x7b807c, 1), (unique, 0x100000bf, 1) | inferred |
| 5 | 0x7b8008 | (unique, 0x100000b7, 8) = phi((unique, 0x100000d2, 8), (unique, 0x100000da, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000d2, 8), (unique, 0x100000da, 8) | inferred |
| 6 | 0x7b8008 | (unique, 0x100000c0, 2) = phi((ram, 0xd32714, 2), (unique, 0x74a00, 2)) | (unique, 0x100000c0, 2) | (ram, 0xd32714, 2), (unique, 0x74a00, 2) | inferred |
| 7 | 0x7b8008 | (unique, 0x100000d2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000d2, 8) | (register, 0x40a0, 8) | inferred |
| 8 | 0x7b802c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7b802c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7b8038 | (ram, 0x322060, 8)((unique, 0x1000004f, 8), (unique, 0x100000b7, 8)) |  | (ram, 0x322060, 8), (unique, 0x1000004f, 8), (unique, 0x100000b7, 8) | inferred |
| 11 | 0x7b8038 | (ram, 0xd32714, 2) = indirect((unique, 0x100000c0, 2), (const, 0x3f, 4)) | (ram, 0xd32714, 2) | (unique, 0x100000c0, 2), (const, 0x3f, 4) | inferred |
| 12 | 0x7b8038 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 13 | 0x7b8038 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x2418, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x2418, 8) | inferred |
| 14 | 0x7b8044 | (ram, 0x324fa0, 8)((unique, 0x1000003f, 8), (unique, 0x100000b7, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x1000003f, 8), (unique, 0x100000b7, 8) | inferred |
| 15 | 0x7b8044 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x43, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x43, 4) | inferred |
| 16 | 0x7b8044 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 17 | 0x7b8044 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x2400, 8)) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x2400, 8) | inferred |
| 18 | 0x7b8048 | (unique, 0x100000e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e2, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 19 | 0x7b8048 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7b8048 | (unique, 0x10000087, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7b8048 | (register, 0x4000, 8) = cast((unique, 0x100000e2, 8)) | (register, 0x4000, 8) | (unique, 0x100000e2, 8) | inferred |
| 22 | 0x7b804c | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7b804c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x47, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x47, 4) | inferred |
| 24 | 0x7b8050 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 25 | 0x7b8050 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x7b8050 | (unique, 0x10000097, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7b8054 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7b8054 | if ((unique, 0x31600, 1)) goto (ram, 0x7b8064, 1) |  | (ram, 0x7b8064, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7b8058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 30 | 0x7b8058 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b805c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7b805c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7b8060 | (unique, 0x100000ea, 8)() |  | (unique, 0x100000ea, 8) | inferred |
| 34 | 0x7b8060 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x52, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x52, 4) | inferred |
| 35 | 0x7b8060 | (unique, 0x100000ea, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x7b8064 | *((unique, 0x100000a7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (const, 0x0, 8) | exact |
| 37 | 0x7b8064 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x55, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x55, 4) | inferred |
| 38 | 0x7b8064 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 39 | 0x7b8064 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7b8064 | (unique, 0x100000a7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b8070 | (unique, 0x74a00, 2) = (ram, 0xd32714, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 42 | 0x7b8078 | (unique, 0x100000da, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000da, 8) | (register, 0x40c0, 8) | inferred |
| 43 | 0x7b8080 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2400, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2400, 8) | inferred |
| 44 | 0x7b8094 | (ram, 0x32cb90, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x7b8094 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x7b8094 | (ram, 0xd32714, 2) = indirect((unique, 0x100000c0, 2), (const, 0x82, 4)) | (ram, 0xd32714, 2) | (unique, 0x100000c0, 2), (const, 0x82, 4) | inferred |
| 47 | 0x7b8094 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7fec\n0x7b8008"]
    BB1["Block 1\n0x7b8008\n0x7b8008"]
    BB2["Block 2\n0x7b802c\n0x7b8054"]
    BB3["Block 3\n0x7b8058\n0x7b8060"]
    BB4["Block 4\n0x7b8064\n0x7b8078"]
    BB5["Block 5\n0x7b807c\n0x7b8094"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7fec | 0x7b8008 | 0 | 1 |
| 1 | 0x7b8008 | 0x7b8008 | 2 | 2 |
| 2 | 0x7b802c | 0x7b8054 | 1 | 2 |
| 3 | 0x7b8058 | 0x7b8060 | 1 | 1 |
| 4 | 0x7b8064 | 0x7b8078 | 2 | 1 |
| 5 | 0x7b807c | 0x7b8094 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7b7fec\n0x7b800b"]
    BB1["Block 1\n0x7b800c\n0x7b802b"]
    BB2["Block 2\n0x7b802c\n0x7b8057"]
    BB3["Block 3\n0x7b8058\n0x7b8063"]
    BB4["Block 4\n0x7b8064\n0x7b807b"]
    BB5["Block 5\n0x7b807c\n0x7b8097"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b7fec | 0x7b800b | 8 |
| 1 | 0x7b800c | 0x7b802b | 8 |
| 2 | 0x7b802c | 0x7b8057 | 11 |
| 3 | 0x7b8058 | 0x7b8063 | 3 |
| 4 | 0x7b8064 | 0x7b807b | 6 |
| 5 | 0x7b807c | 0x7b8097 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | WaterCreatureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x100000a7, 8) |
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
| `Exit` | `WaterCreatureManager_c` | `0x32d550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x7b8038` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x7b8044` | No | Yes | AddItem |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7b804c` | No | Yes | Remove |
| `(unique, 0x100000ea, 8)` | `—` | `(unique, 0x100000ea, 8)` | `0x7b8060` | Yes | No |  |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x7b8094` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b58` | — | — | DATA | No | Yes |
| `0x32d55c` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x885d40` | — | — | INDIRECTION | No | Yes |
| `0x907fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WaterCreatureManager_c::Exit | WaterCreatureManager_c | WRITE | Yes | Yes |

## Class Context: `WaterCreatureManager_c`

```mermaid
classDiagram
    class WaterCreatureManager_c {
        WaterCreature_c[128] m_waterCreatureItems
        List_c m_waterCreaturePool
        List_c m_waterCreatureList
        int32 m_lastUpdateTime
        Init()
        Exit()
        TryToFreeUpWaterCreatures()
        Update()
        TryToExitGroup()
    }
    note "No inheritance relations found"
```

