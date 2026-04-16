# Function: `FurnitureManager_c`

> **Qualified Name:** `FurnitureManager_c::FurnitureManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62acc4` |
| **Signature** | `void FurnitureManager_c(FurnitureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x62acc4` .. `0x62ad4f` |

## Function Metadata

**Comment:**

FurnitureManager.h:286
DWARF DIE: b30e0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FurnitureManager_c(FurnitureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62acc4
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: void FurnitureManager_c(FurnitureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: long | long
 */

/* FurnitureManager.h:286
   DWARF DIE: b30e0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FurnitureManager_c(FurnitureManager_c * this) */

void __thiscall FurnitureManager_c::FurnitureManager_c(FurnitureManager_c *this)

{
  long lVar1;
  
                    /* Begin: inline void FurnitureGroup_c(FurnitureGroup_c * this) */
  List_c::List_c((List_c *)this);
  List_c::List_c(&this->m_groups[1].m_subGroupList);
  List_c::List_c(&this->m_groups[2].m_subGroupList);
  List_c::List_c(&this->m_groups[3].m_subGroupList);
  List_c::List_c(&this->m_groups[4].m_subGroupList);
  List_c::List_c(&this->m_groups[5].m_subGroupList);
  List_c::List_c(&this->m_groups[6].m_subGroupList);
  List_c::List_c(&this->m_groups[7].m_subGroupList);
  List_c::List_c(&this->m_groups[8].m_subGroupList);
  lVar1 = 0;
  do {
                    /* Begin: inline void FurnitureEntity_c(FurnitureEntity_c * this) */
    ListItem_c::ListItem_c
              ((ListItem_c *)((long)&this->m_furnitureEntities[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0x20;
  } while (lVar1 != 0x4000);
  List_c::List_c(&this->m_furnitureEntityPool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62acd8` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x10000173, 8)` | Direct function call |
| 1 | `0x62acd8` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x62acdc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62acdc` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x62acdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x62ace0` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x62ace4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62ace4` | **PTRADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x62ace4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x62ace8` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x62acec` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62acec` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000008b, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x62acec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x62acf0` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x62acf4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62acf4` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x62acf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x62acf8` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x62acfc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62acfc` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x62acfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x62ad00` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x62ad04` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62ad04` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000bb, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x62ad04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x62ad08` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x62ad0c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62ad0c` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000cb, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x62ad0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x62ad10` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x62ad14` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62ad14` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x62ad14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x62ad18` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x62ad1c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x62ad24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x62ad24` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x62ad24` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62ad24` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62ad24` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (register, 0x40a0, 8)` | Integer addition |
| 40 | `0x62ad24` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 41 | `0x62ad24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 42 | `0x62ad28` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 43 | `0x62ad2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 44 | `0x62ad30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4000, 8)` | Integer inequality comparison (!=) |
| 45 | `0x62ad34` | **CBRANCH** | `` | `(ram, 0x62ad24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x62ad3c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x62ad4c` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 48 | `0x62ad4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 372 | 405 | 33 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 117 | 309 | 192 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 117 | 404 | 287 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 97 | 309 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x62ad24 | INT_ADD@0x62ad24, INT_ADD@0x62ad2c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62acc4 | — |
| block_1 | BlockNode | B1 | 0x62ad24 | — |
| block_2 | BlockNode | B2 | 0x62ad38 | — |
| stmt_0 | StmtNode | call | 0x62acd8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x10000173, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62acd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62acdc | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62acdc | 3 |
| expr_7 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x62acdc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x62ace0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ace4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ace4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x62ace4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x62ace8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62acec | 10 |
| expr_21 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62acec | 11 |
| expr_23 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000008b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x62acec | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x62acf0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62acf4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62acf4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000009b, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x62acf4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000193, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x62acf8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62acfc | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62acfc | 19 |
| expr_39 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x62acfc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019b, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x62ad00 | 21 |
| expr_43 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62ad04 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62ad04 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000bb, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x62ad04 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x62ad08 | 25 |
| expr_51 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62ad0c | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62ad0c | 27 |
| expr_55 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000cb, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x62ad0c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ab, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x62ad10 | 29 |
| expr_59 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62ad14 | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62ad14 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000db, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x62ad14 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x62ad18 | 33 |
| expr_67 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62ad1c | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ad24 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62ad24 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62ad24 | 37 |
| expr_75 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62ad24 | 38 |
| expr_77 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62ad24 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62ad24 | 40 |
| expr_81 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000163, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62ad24 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_84 | StmtNode | call | 0x62ad28 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62ad2c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62ad30 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x62ad34 | 45 |
| expr_91 | ExprNode | None (ram, 0x62ad24, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62ad3c | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x40d8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x62ad4c | 47 |
| expr_95 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | return | 0x62ad4c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62acd8 | (ram, 0x3318b0, 8)((unique, 0x10000173, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x10000173, 8) | inferred |
| 1 | 0x62acd8 | (unique, 0x10000173, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x62acdc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62acdc | (unique, 0x1000017b, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000006b, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 4 | 0x62acdc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8), (const, 0x0, 4) | inferred |
| 5 | 0x62ace0 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x62ace4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x62ace4 | (unique, 0x10000183, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000007b, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 8 | 0x62ace4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000183, 8), (const, 0x0, 4) | inferred |
| 9 | 0x62ace8 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x62acec | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x62acec | (unique, 0x1000018b, 8) = ptradd((unique, 0x1000008b, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000008b, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 12 | 0x62acec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x0, 4) | inferred |
| 13 | 0x62acf0 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x62acf4 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x62acf4 | (unique, 0x10000193, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 16 | 0x62acf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000193, 8), (const, 0x0, 4) | inferred |
| 17 | 0x62acf8 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x62acfc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x62acfc | (unique, 0x1000019b, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000ab, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 20 | 0x62acfc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8), (const, 0x0, 4) | inferred |
| 21 | 0x62ad00 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x62ad04 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x62ad04 | (unique, 0x100001a3, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000bb, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 24 | 0x62ad04 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100001a3, 8), (const, 0x0, 4) | inferred |
| 25 | 0x62ad08 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x62ad0c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x62ad0c | (unique, 0x100001ab, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x7, 8), (const, 0x18, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000cb, 8), (const, 0x7, 8), (const, 0x18, 8) | inferred |
| 28 | 0x62ad0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100001ab, 8), (const, 0x0, 4) | inferred |
| 29 | 0x62ad10 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x62ad14 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x62ad14 | (unique, 0x100001b3, 8) = ptradd((unique, 0x100000db, 8), (const, 0x8, 8), (const, 0x18, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000db, 8), (const, 0x8, 8), (const, 0x18, 8) | inferred |
| 32 | 0x62ad14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8), (const, 0x0, 4) | inferred |
| 33 | 0x62ad18 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x62ad1c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x62ad24 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x62ad24 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 37 | 0x62ad24 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x62ad24 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 39 | 0x62ad24 | (unique, 0x100001c3, 8) = (unique, 0x100001bb, 8) + (register, 0x40a0, 8) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (register, 0x40a0, 8) | exact |
| 40 | 0x62ad24 | (unique, 0x100001bb, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000163, 8) | inferred |
| 41 | 0x62ad24 | (unique, 0x24100, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c3, 8) | inferred |
| 42 | 0x62ad28 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x62ad2c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 44 | 0x62ad30 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4000, 8) | inferred |
| 45 | 0x62ad34 | if ((register, 0x108, 1)) goto (ram, 0x62ad24, 1) |  | (ram, 0x62ad24, 1), (register, 0x108, 1) | inferred |
| 46 | 0x62ad3c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x40d8, 8) | inferred |
| 47 | 0x62ad4c | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 48 | 0x62ad4c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x62acc4\n0x62ad20"]
    BB1["Block 1\n0x62ad24\n0x62ad34"]
    BB2["Block 2\n0x62ad38\n0x62ad4c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62acc4 | 0x62ad20 | 0 | 1 |
| 1 | 0x62ad24 | 0x62ad34 | 2 | 2 |
| 2 | 0x62ad38 | 0x62ad4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x62acc4\n0x62ad23"]
    BB1["Block 1\n0x62ad24\n0x62ad37"]
    BB2["Block 2\n0x62ad38\n0x62ad4f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62acc4 | 0x62ad23 | 24 |
| 1 | 0x62ad24 | 0x62ad37 | 5 |
| 2 | 0x62ad38 | 0x62ad4f | 6 |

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
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FurnitureManager_c["FurnitureManager_c"]
    FurnitureManager_c_caller["FurnitureManager_c"]
    FurnitureManager_c_caller --> FurnitureManager_c
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
    ListItem_c_callee["ListItem_c"]
    FurnitureManager_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    FurnitureManager_c -->|"call"| List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnitureManager_c` | `FurnitureManager_c` | `0x3262d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x62acd8` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ace0` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ace8` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62acf0` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62acf8` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ad00` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ad08` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ad10` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ad18` | No | Yes | List_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x62ad28` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x62ad4c` | No | Yes | List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944218` | — | — | DATA | No | Yes |
| `0x3262dc` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5d8` | — | — | INDIRECTION | No | Yes |
| `0x8d7e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | WRITE | Yes | Yes |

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

