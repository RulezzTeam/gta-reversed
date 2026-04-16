# Function: `Exit`

> **Qualified Name:** `ProcSurfaceInfo_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f838` |
| **Signature** | `void Exit(ProcSurfaceInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcSurfaceInfo_c` |
| **Class** | `ProcSurfaceInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x63f838` .. `0x63f8c7` |

## Function Metadata

**Comment:**

ProcObjects.cpp:120
DWARF DIE: bb4950
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(ProcSurfaceInfo_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f838
 * Qualified namespace: ProcSurfaceInfo_c
 * Class / struct (namespace): ProcSurfaceInfo_c
 * Signature: void Exit(ProcSurfaceInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: ? @ (unique, 0x100000e0, 8) | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (unique, 0x100000f0, 8) | (global)
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
 */

/* ProcObjects.cpp:120
   DWARF DIE: bb4950
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(ProcSurfaceInfo_c * this) */

void __thiscall ProcSurfaceInfo_c::Exit(ProcSurfaceInfo_c *this)

{
  ListItem_c *item;
  ListItem_c *pLVar1;
  
                    /* Unresolved local var: EntityItem_c * pEntityItem@[???] */
  item = (this->m_entityList).m_head;
  while (item != (ListItem_c *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: EntityItem_c * pNextEntityItem@[???] */
    pLVar1 = item->m_next;
    List_c::RemoveItem(&this->m_entityList,item);
                    /* Begin: inline void ReturnEntityToPool(ProcObjectMan_c * this, EntityItem_c *
                       objItem) */
    List_c::AddItem(&g_procObjMan.m_entityPool,item);
    (*(code *)(item[1].m_prev)->m_prev[4].m_next)();
    CWorld::Remove((CEntity *)item[1].m_prev);
    if (item[1].m_prev != (ListItem_c *)0x0) {
      (*(code *)(item[1].m_prev)->m_prev->m_next)();
    }
    item[1].m_prev = (ListItem_c *)0x0;
    item = pLVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f84c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 1 | `0x63f84c` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63f84c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63f850` | **INT_NOTEQUAL** | `(unique, 0x100000a7, 1)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x63f850` | **CBRANCH** | `` | `(ram, 0x63f8b8, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 5 | `0x63f850` | **MULTIEQUAL** | `(unique, 0x1000009f, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x63f850` | **COPY** | `(unique, 0x100000d0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 7 | `0x63f864` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x63f864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63f870` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 10 | `0x63f87c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x10000037, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 11 | `0x63f87c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63f87c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x1000002f, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63f880` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 14 | `0x63f880` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x63f880` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63f884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 17 | `0x63f884` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63f888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x63f888` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x63f888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63f88c` | **CALLIND** | `` | `(unique, 0x100000e0, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x63f88c` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x63f890` | **LOAD** | `(unique, 0x100000e8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 24 | `0x63f890` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x63f890` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63f890` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 27 | `0x63f894` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x63f898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 29 | `0x63f898` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x63f898` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63f89c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x63f89c` | **CBRANCH** | `` | `(ram, 0x63f8ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x63f8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 34 | `0x63f8a0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63f8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x63f8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63f8a8` | **CALLIND** | `` | `(unique, 0x100000f0, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x63f8a8` | **CAST** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 39 | `0x63f8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x63f8ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x63f8ac` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63f8b4` | **COPY** | `(unique, 0x100000d8, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 43 | `0x63f8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| item | (unique, 0x1000009f, 8) | ? | — | 28 | 278 | 250 |
| item | (unique, 0x100000d0, 8) | ? | — | 278 | 285 | 7 |
| item | (unique, 0x100000d8, 8) | ? | — | 278 | 286 | 8 |
| this | (register, 0x4000, 8) | ? | — | 266 | 266 | 0 |
| pLVar1 | (register, 0x40b0, 8) | ? | — | 42 | 286 | 244 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcSurfaceInfo_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (unique, 0x1000009f, 8) | 0x63f850 | INT_NOTEQUAL@0x63f850, PTRSUB@0x63f864, CALL@0x63f870, CALL@0x63f87c, PTRADD@0x63f880, ... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f838 | — |
| block_1 | BlockNode | B1 | 0x63f850 | — |
| block_2 | BlockNode | B2 | 0x63f864 | — |
| block_3 | BlockNode | B3 | 0x63f8a0 | — |
| block_4 | BlockNode | B4 | 0x63f8ac | — |
| block_5 | BlockNode | B5 | 0x63f8b8 | — |
| stmt_0 | StmtNode | load | 0x63f84c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63f84c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63f84c | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63f850 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x63f850 | 4 |
| expr_9 | ExprNode | None (ram, 0x63f8b8, 1), (unique, 0x100000a7, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63f850 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63f850 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x63f864 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63f864 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x63f870 | 9 |
| expr_19 | ExprNode | None (ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_20 | StmtNode | call | 0x63f87c | 10 |
| expr_21 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x10000037, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63f87c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63f87c | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 8) (unique, 0x1000002f, 8), (const, 0x7c08, 8) | — | — |
| stmt_26 | StmtNode | load | 0x63f880 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63f880 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63f880 | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63f884 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63f884 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x63f888 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63f888 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63f888 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x63f88c | 21 |
| expr_43 | ExprNode | None (unique, 0x100000e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63f88c | 22 |
| expr_45 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x63f890 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e8, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63f890 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63f890 | 25 |
| expr_51 | ExprNode | (unique, 0x10000077, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63f890 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x63f894 | 27 |
| expr_55 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x63f898 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63f898 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63f898 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63f89c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x63f89c | 32 |
| expr_65 | ExprNode | None (ram, 0x63f8ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x63f8a0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63f8a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x63f8a4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63f8a4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x63f8a8 | 37 |
| expr_75 | ExprNode | None (unique, 0x100000f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63f8a8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | store | 0x63f8ac | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63f8ac | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63f8ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63f8b4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 8) (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x63f8c4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f84c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 1 | 0x63f84c | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x63f84c | (unique, 0x10000047, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63f850 | (unique, 0x100000a7, 1) = int_notequal((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 1) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63f850 | if ((unique, 0x100000a7, 1)) goto (ram, 0x63f8b8, 1) |  | (ram, 0x63f8b8, 1), (unique, 0x100000a7, 1) | inferred |
| 5 | 0x63f850 | (unique, 0x1000009f, 8) = phi((unique, 0x100000d0, 8), (unique, 0x100000d8, 8)) | (unique, 0x1000009f, 8) | (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | inferred |
| 6 | 0x63f850 | (unique, 0x100000d0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000d0, 8) | (register, 0x40a0, 8) | inferred |
| 7 | 0x63f864 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x63f864 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x63f870 | (ram, 0x322060, 8)((register, 0x4098, 8), (unique, 0x1000009f, 8)) |  | (ram, 0x322060, 8), (register, 0x4098, 8), (unique, 0x1000009f, 8) | inferred |
| 10 | 0x63f87c | (ram, 0x324fa0, 8)((unique, 0x10000037, 8), (unique, 0x1000009f, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x10000037, 8), (unique, 0x1000009f, 8) | inferred |
| 11 | 0x63f87c | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 12 | 0x63f87c | (unique, 0x10000037, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x7c08, 8)) | (unique, 0x10000037, 8) | (unique, 0x1000002f, 8), (const, 0x7c08, 8) | inferred |
| 13 | 0x63f880 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 14 | 0x63f880 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x63f880 | (unique, 0x10000067, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63f884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 17 | 0x63f884 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63f888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x63f888 | (unique, 0x100000b8, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 20 | 0x63f888 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x63f88c | (unique, 0x100000e0, 8)() |  | (unique, 0x100000e0, 8) | inferred |
| 22 | 0x63f88c | (unique, 0x100000e0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x63f890 | (unique, 0x100000e8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e8, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 24 | 0x63f890 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x63f890 | (unique, 0x10000077, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63f890 | (register, 0x4000, 8) = cast((unique, 0x100000e8, 8)) | (register, 0x4000, 8) | (unique, 0x100000e8, 8) | inferred |
| 27 | 0x63f894 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x63f898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 29 | 0x63f898 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x63f898 | (unique, 0x10000087, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63f89c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63f89c | if ((unique, 0x31600, 1)) goto (ram, 0x63f8ac, 1) |  | (ram, 0x63f8ac, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x63f8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 34 | 0x63f8a0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63f8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x63f8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x63f8a8 | (unique, 0x100000f0, 8)() |  | (unique, 0x100000f0, 8) | inferred |
| 38 | 0x63f8a8 | (unique, 0x100000f0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8) | inferred |
| 39 | 0x63f8ac | *((unique, 0x10000097, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 8) | exact |
| 40 | 0x63f8ac | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x63f8ac | (unique, 0x10000097, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63f8b4 | (unique, 0x100000d8, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000d8, 8) | (register, 0x40b0, 8) | inferred |
| 43 | 0x63f8c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x63f838\n0x63f850"]
    BB1["Block 1\n0x63f850\n0x63f850"]
    BB2["Block 2\n0x63f864\n0x63f89c"]
    BB3["Block 3\n0x63f8a0\n0x63f8a8"]
    BB4["Block 4\n0x63f8ac\n0x63f8b4"]
    BB5["Block 5\n0x63f8b8\n0x63f8c4"]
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
| 0 | 0x63f838 | 0x63f850 | 0 | 1 |
| 1 | 0x63f850 | 0x63f850 | 2 | 2 |
| 2 | 0x63f864 | 0x63f89c | 1 | 2 |
| 3 | 0x63f8a0 | 0x63f8a8 | 1 | 1 |
| 4 | 0x63f8ac | 0x63f8b4 | 2 | 1 |
| 5 | 0x63f8b8 | 0x63f8c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63f838\n0x63f853"]
    BB1["Block 1\n0x63f854\n0x63f863"]
    BB2["Block 2\n0x63f864\n0x63f89f"]
    BB3["Block 3\n0x63f8a0\n0x63f8ab"]
    BB4["Block 4\n0x63f8ac\n0x63f8b7"]
    BB5["Block 5\n0x63f8b8\n0x63f8c7"]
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
| 0 | 0x63f838 | 0x63f853 | 7 |
| 1 | 0x63f854 | 0x63f863 | 4 |
| 2 | 0x63f864 | 0x63f89f | 15 |
| 3 | 0x63f8a0 | 0x63f8ab | 3 |
| 4 | 0x63f8ac | 0x63f8b7 | 3 |
| 5 | 0x63f8b8 | 0x63f8c7 | 4 |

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
| parameter | this | ProcSurfaceInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (unique, 0x100000e0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x63f870` | No | Yes | RemoveItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x63f87c` | No | Yes | AddItem |
| `(unique, 0x100000e0, 8)` | `—` | `(unique, 0x100000e0, 8)` | `0x63f88c` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x63f894` | No | Yes | Remove |
| `(unique, 0x100000f0, 8)` | `—` | `(unique, 0x100000f0, 8)` | `0x63f8a8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aec0` | — | — | INDIRECTION | No | Yes |
| `0x8da618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ProcSurfaceInfo_c::Exit | ProcSurfaceInfo_c | WRITE | Yes | Yes |

## Class Context: `ProcSurfaceInfo_c`

```mermaid
classDiagram
    class ProcSurfaceInfo_c {
        uint8 m_surfaceId
        int32 m_modelIndex
        float m_spacing
        float m_density
        float m_minDistSq
        ProcSurfaceInfo_c()
        ~ProcSurfaceInfo_c()
        Init()
        Exit()
        AddObject()
    }
    note "No inheritance relations found"
```

