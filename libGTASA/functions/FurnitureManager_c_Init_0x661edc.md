# Function: `Init`

> **Qualified Name:** `FurnitureManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661edc` |
| **Signature** | `int32 Init(FurnitureManager_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x661edc` .. `0x661f93` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:119
DWARF DIE: c3fca7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Init(FurnitureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x661edc
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: int32 Init(FurnitureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Init @ 0x328f00 | FurnitureGroup_c
 * CALLEE: LoadFurniture @ 0x661f94 | FurnitureManager_c
 * TYPE: long | long
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 */

/* InteriorInit_overlay.cpp:119
   DWARF DIE: c3fca7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Init(FurnitureManager_c * this) */

int32 __thiscall FurnitureManager_c::Init(FurnitureManager_c *this)

{
  long lVar1;
  
  lVar1 = 0;
  g_currSubGroupId = 0;
  g_currFurnitureId = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    List_c::AddItem(&this->m_furnitureEntityPool,
                    (ListItem_c *)
                    ((long)&this->m_furnitureEntities[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0x20;
  } while (lVar1 != 0x4000);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  FurnitureGroup_c::Init(this->m_groups);
  FurnitureGroup_c::Init(this->m_groups + 1);
  FurnitureGroup_c::Init(this->m_groups + 2);
  FurnitureGroup_c::Init(this->m_groups + 3);
  FurnitureGroup_c::Init(this->m_groups + 4);
  FurnitureGroup_c::Init(this->m_groups + 5);
  FurnitureGroup_c::Init(this->m_groups + 6);
  FurnitureGroup_c::Init(this->m_groups + 7);
  FurnitureGroup_c::Init(this->m_groups + 8);
  LoadFurniture(this);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661f04` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x661f08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x661f0c` | **COPY** | `(ram, 0xd28978, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x661f10` | **COPY** | `(ram, 0xd2a580, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x661f14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x661f14` | **MULTIEQUAL** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (ram, 0xd28978, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x661f14` | **MULTIEQUAL** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (ram, 0xd2a580, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x661f18` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x661f18` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x661f18` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x661f18` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (register, 0x40a8, 8)` | Integer addition |
| 11 | `0x661f18` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 12 | `0x661f18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 13 | `0x661f20` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x661f20` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x661f20` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x661f24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 17 | `0x661f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4000, 8)` | Integer inequality comparison (!=) |
| 18 | `0x661f2c` | **CBRANCH** | `` | `(ram, 0x661f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x661f34` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x10000183, 8)` | Direct function call |
| 20 | `0x661f34` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x661f34` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x661f34` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x661f38` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x661f38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000093, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x661f3c` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x661f3c` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x661f3c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x661f40` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x661f40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a3, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x661f44` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x661f44` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x661f44` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x661f48` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x661f48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x661f4c` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x661f4c` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x661f4c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x661f50` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x661f50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x661f54` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x661f54` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x661f54` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x661f58` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x661f58` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x661f5c` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x661f5c` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x661f5c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x661f60` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x661f60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x661f64` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x661f64` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x661f64` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x661f68` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x661f68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x661f6c` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x661f6c` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x661f6c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x661f70` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x661f70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x661f74` | **CALL** | `` | `(ram, 0x328f00, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x661f74` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x661f74` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x661f7c` | **CALL** | `` | `(ram, 0x661f94, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x661f7c` | **INDIRECT** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x661f7c` | **INDIRECT** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x661f90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x661f90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x661f90` | **COPY** | `(ram, 0xd28978, 2)` | `(ram, 0xd28978, 2)` | Direct copy/assignment of a value |
| 69 | `0x661f90` | **COPY** | `(ram, 0xd2a580, 2)` | `(ram, 0xd2a580, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 66 | 420 | 354 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 66 | 541 | 475 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 30 | 420 | 390 |
| this | (register, 0x4000, 8) | ? | — | 160 | 544 | 384 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x661f14 | INT_ADD@0x661f18, INT_ADD@0x661f24 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 20

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x661edc | — |
| block_1 | BlockNode | B1 | 0x661f14 | — |
| block_2 | BlockNode | B2 | 0x661f30 | — |
| stmt_0 | StmtNode | assignment | 0x661f04 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x661f08 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x40d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x661f0c | 2 |
| expr_5 | ExprNode | (ram, 0xd28978, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x661f10 | 3 |
| expr_7 | ExprNode | (ram, 0xd2a580, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x661f14 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x661f14 | 5 |
| expr_11 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (ram, 0xd28978, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x661f14 | 6 |
| expr_13 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (ram, 0xd2a580, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x661f18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x661f18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x661f18 | 9 |
| expr_19 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x661f18 | 10 |
| expr_21 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x661f18 | 11 |
| expr_23 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000163, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x661f18 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_26 | StmtNode | call | 0x661f20 | 13 |
| expr_27 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x661f20 | 14 |
| expr_29 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x661f20 | 15 |
| expr_31 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x661f24 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x661f28 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x661f2c | 18 |
| expr_37 | ExprNode | None (ram, 0x661f14, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x661f34 | 19 |
| expr_39 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x10000183, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x661f34 | 20 |
| expr_41 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x661f34 | 21 |
| expr_43 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x661f34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x661f38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x661f38 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000093, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | call | 0x661f3c | 25 |
| expr_51 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x661f3c | 26 |
| expr_53 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x661f3c | 27 |
| expr_55 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x661f40 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x661f40 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a3, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x661f44 | 30 |
| expr_61 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x661f44 | 31 |
| expr_63 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x661f44 | 32 |
| expr_65 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x661f48 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x661f48 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | call | 0x661f4c | 35 |
| expr_71 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x661f4c | 36 |
| expr_73 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x661f4c | 37 |
| expr_75 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x661f50 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x661f50 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | call | 0x661f54 | 40 |
| expr_81 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x661f54 | 41 |
| expr_83 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x661f54 | 42 |
| expr_85 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x79, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x661f58 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x661f58 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x661f5c | 45 |
| expr_91 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x661f5c | 46 |
| expr_93 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x661f5c | 47 |
| expr_95 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x661f60 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x661f60 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x6, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | call | 0x661f64 | 50 |
| expr_101 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x661f64 | 51 |
| expr_103 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x661f64 | 52 |
| expr_105 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x661f68 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x661f68 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | call | 0x661f6c | 55 |
| expr_111 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x661f6c | 56 |
| expr_113 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x661f6c | 57 |
| expr_115 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x94, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x661f70 | 58 |
| expr_117 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x661f70 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8), (const, 0x8, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | call | 0x661f74 | 60 |
| expr_121 | ExprNode | None (ram, 0x328f00, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x661f74 | 61 |
| expr_123 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0x9d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x661f74 | 62 |
| expr_125 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0x9d, 4) | — | — |
| stmt_126 | StmtNode | call | 0x661f7c | 63 |
| expr_127 | ExprNode | None (ram, 0x661f94, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x661f7c | 64 |
| expr_129 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2), (const, 0xa0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x661f7c | 65 |
| expr_131 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2), (const, 0xa0, 4) | — | — |
| stmt_132 | StmtNode | return | 0x661f90 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x661f90 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x661f90 | 68 |
| expr_137 | ExprNode | (ram, 0xd28978, 2) (ram, 0xd28978, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x661f90 | 69 |
| expr_139 | ExprNode | (ram, 0xd2a580, 2) (ram, 0xd2a580, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x661f04 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x661f08 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x40d8, 8) | inferred |
| 2 | 0x661f0c | (ram, 0xd28978, 2) = copy((const, 0x0, 2)) | (ram, 0xd28978, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x661f10 | (ram, 0xd2a580, 2) = copy((const, 0x0, 2)) | (ram, 0xd2a580, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x661f14 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x661f14 | (ram, 0xd28978, 2) = phi((ram, 0xd28978, 2), (ram, 0xd28978, 2)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (ram, 0xd28978, 2) | inferred |
| 6 | 0x661f14 | (ram, 0xd2a580, 2) = phi((ram, 0xd2a580, 2), (ram, 0xd2a580, 2)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (ram, 0xd2a580, 2) | inferred |
| 7 | 0x661f18 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 8 | 0x661f18 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 9 | 0x661f18 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 10 | 0x661f18 | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (register, 0x40a8, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (register, 0x40a8, 8) | exact |
| 11 | 0x661f18 | (unique, 0x10000173, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000163, 8) | inferred |
| 12 | 0x661f18 | (unique, 0x23700, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8) | inferred |
| 13 | 0x661f20 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x23700, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x661f20 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x3e, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x3e, 4) | inferred |
| 15 | 0x661f20 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x3e, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x3e, 4) | inferred |
| 16 | 0x661f24 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 17 | 0x661f28 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4000, 8) | inferred |
| 18 | 0x661f2c | if ((register, 0x108, 1)) goto (ram, 0x661f14, 1) |  | (ram, 0x661f14, 1), (register, 0x108, 1) | inferred |
| 19 | 0x661f34 | (ram, 0x328f00, 8)((unique, 0x10000183, 8)) |  | (ram, 0x328f00, 8), (unique, 0x10000183, 8) | inferred |
| 20 | 0x661f34 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x55, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x55, 4) | inferred |
| 21 | 0x661f34 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x55, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x55, 4) | inferred |
| 22 | 0x661f34 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x661f38 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x661f38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000093, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000093, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x661f3c | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x661f3c | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x5e, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x5e, 4) | inferred |
| 27 | 0x661f3c | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x5e, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x5e, 4) | inferred |
| 28 | 0x661f40 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x661f40 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a3, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 30 | 0x661f44 | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x661f44 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x67, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x67, 4) | inferred |
| 32 | 0x661f44 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x67, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x67, 4) | inferred |
| 33 | 0x661f48 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x661f48 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b3, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 35 | 0x661f4c | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x661f4c | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x70, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x70, 4) | inferred |
| 37 | 0x661f4c | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x70, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x70, 4) | inferred |
| 38 | 0x661f50 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x661f50 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 40 | 0x661f54 | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x661f54 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x79, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x79, 4) | inferred |
| 42 | 0x661f54 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x79, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x79, 4) | inferred |
| 43 | 0x661f58 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x661f58 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d3, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 45 | 0x661f5c | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x661f5c | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x82, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x82, 4) | inferred |
| 47 | 0x661f5c | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x82, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x82, 4) | inferred |
| 48 | 0x661f60 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x661f60 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 50 | 0x661f64 | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x661f64 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x8b, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x8b, 4) | inferred |
| 52 | 0x661f64 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x8b, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x8b, 4) | inferred |
| 53 | 0x661f68 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x661f68 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f3, 8), (const, 0x7, 8), (const, 0x18, 8) | inferred |
| 55 | 0x661f6c | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x661f6c | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x94, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x94, 4) | inferred |
| 57 | 0x661f6c | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x94, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x94, 4) | inferred |
| 58 | 0x661f70 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x661f70 | (unique, 0x23700, 8) = ptradd((unique, 0x10000103, 8), (const, 0x8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8), (const, 0x8, 8), (const, 0x18, 8) | inferred |
| 60 | 0x661f74 | (ram, 0x328f00, 8)((unique, 0x23700, 8)) |  | (ram, 0x328f00, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x661f74 | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0x9d, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0x9d, 4) | inferred |
| 62 | 0x661f74 | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0x9d, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0x9d, 4) | inferred |
| 63 | 0x661f7c | (ram, 0x661f94, 8)((register, 0x4000, 8)) |  | (ram, 0x661f94, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x661f7c | (ram, 0xd28978, 2) = indirect((ram, 0xd28978, 2), (const, 0xa0, 4)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2), (const, 0xa0, 4) | inferred |
| 65 | 0x661f7c | (ram, 0xd2a580, 2) = indirect((ram, 0xd2a580, 2), (const, 0xa0, 4)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2), (const, 0xa0, 4) | inferred |
| 66 | 0x661f90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x661f90 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x661f90 | (ram, 0xd28978, 2) = copy((ram, 0xd28978, 2)) | (ram, 0xd28978, 2) | (ram, 0xd28978, 2) | inferred |
| 69 | 0x661f90 | (ram, 0xd2a580, 2) = copy((ram, 0xd2a580, 2)) | (ram, 0xd2a580, 2) | (ram, 0xd2a580, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x661edc\n0x661f10"]
    BB1["Block 1\n0x661f14\n0x661f2c"]
    BB2["Block 2\n0x661f30\n0x661f90"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661edc | 0x661f10 | 0 | 1 |
| 1 | 0x661f14 | 0x661f2c | 2 | 2 |
| 2 | 0x661f30 | 0x661f90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x661edc\n0x661f13"]
    BB1["Block 1\n0x661f14\n0x661f2f"]
    BB2["Block 2\n0x661f30\n0x661f93"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x661edc | 0x661f13 | 14 |
| 1 | 0x661f14 | 0x661f2f | 7 |
| 2 | 0x661f30 | 0x661f93 | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x328f00, 8) |
| call_arg | callee: (ram, 0x661f94, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    LoadFurniture_callee["LoadFurniture"]
    Init -->|"call"| LoadFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `InteriorManager_c` | `0x661d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x661f20` | No | Yes | AddItem |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f34` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f3c` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f44` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f4c` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f54` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f5c` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f64` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f6c` | No | Yes | Init |
| `Init` | `FurnitureGroup_c` | `0x328f00` | `0x661f74` | No | Yes | Init |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` | `0x661f7c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b748` | — | — | INDIRECTION | No | Yes |
| `0x8dcd00` | — | — | DATA | No | Yes |
| `0x661e94` | InteriorManager_c::Init | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FurnitureManager_c::Init | FurnitureManager_c | WRITE | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

