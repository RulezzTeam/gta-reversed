# Function: `~FurnitureManager_c`

> **Qualified Name:** `FurnitureManager_c::~FurnitureManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ad50` |
| **Signature** | `void ~FurnitureManager_c(FurnitureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x62ad50` .. `0x62add3` |

## Function Metadata

**Comment:**

FurnitureManager.h:286
DWARF DIE: b30e85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~FurnitureManager_c(FurnitureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ad50
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: void ~FurnitureManager_c(FurnitureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: long | long
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 */

/* FurnitureManager.h:286
   DWARF DIE: b30e85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~FurnitureManager_c(FurnitureManager_c * this) */

void __thiscall FurnitureManager_c::~FurnitureManager_c(FurnitureManager_c *this)

{
  long lVar1;
  
  List_c::~List_c(&this->m_furnitureEntityPool);
  lVar1 = 0x40b8;
  do {
    ListItem_c::~ListItem_c((ListItem_c *)((long)&this->m_groups[0].m_subGroupList.m_head + lVar1));
    lVar1 = lVar1 + -0x20;
  } while (lVar1 != 0xb8);
                    /* Begin: inline void ~FurnitureGroup_c(FurnitureGroup_c * this) */
  List_c::~List_c(&this->m_groups[8].m_subGroupList);
  List_c::~List_c(&this->m_groups[7].m_subGroupList);
  List_c::~List_c(&this->m_groups[6].m_subGroupList);
  List_c::~List_c(&this->m_groups[5].m_subGroupList);
  List_c::~List_c(&this->m_groups[4].m_subGroupList);
  List_c::~List_c(&this->m_groups[3].m_subGroupList);
  List_c::~List_c(&this->m_groups[2].m_subGroupList);
  List_c::~List_c(&this->m_groups[1].m_subGroupList);
  List_c::~List_c((List_c *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ad64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x40d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62ad68` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x62ad6c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x40b8, 8)` | Direct copy/assignment of a value |
| 3 | `0x62ad70` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x62ad70` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62ad70` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x62ad70` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62ad70` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (register, 0x40a0, 8)` | Integer addition |
| 8 | `0x62ad70` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 9 | `0x62ad70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 10 | `0x62ad74` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 11 | `0x62ad78` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 12 | `0x62ad7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0xb8, 8)` | Integer inequality comparison (!=) |
| 13 | `0x62ad80` | **CBRANCH** | `` | `(ram, 0x62ad70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x62ad84` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62ad84` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x62ad84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x62ad88` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x62ad8c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62ad8c` | **PTRADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000009b, 8), (const, 0x7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x62ad8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x62ad90` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x62ad94` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62ad94` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000ab, 8), (const, 0x6, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x62ad94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x62ad98` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x62ad9c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62ad9c` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x100000bb, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x62ad9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x62ada0` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x62ada4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62ada4` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x62ada4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x62ada8` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x62adac` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62adac` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x62adac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x62adb0` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x62adb4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62adb4` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x62adb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x62adb8` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x62adbc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x62adbc` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x62adbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x62adc0` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x62add0` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 47 | `0x62add0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x62add0` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | ? | — | 40 | 370 | 330 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 30 | 288 | 258 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 40 | 288 | 248 |
| this | (register, 0x4000, 8) | ? | — | 340 | 381 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x62ad70 | INT_ADD@0x62ad70, INT_ADD@0x62ad78 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 19

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ad50 | — |
| block_1 | BlockNode | B1 | 0x62ad70 | — |
| block_2 | BlockNode | B2 | 0x62ad84 | — |
| stmt_0 | StmtNode | assignment | 0x62ad64 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x40d8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x62ad68 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62ad6c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x40b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ad70 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ad70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62ad70 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ad70 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ad70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62ad70 | 8 |
| expr_17 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ad70 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000173, 8) | — | — |
| stmt_20 | StmtNode | call | 0x62ad74 | 10 |
| expr_21 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62ad78 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62ad7c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0xb8, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x62ad80 | 13 |
| expr_27 | ExprNode | None (ram, 0x62ad70, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x62ad84 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62ad84 | 15 |
| expr_31 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x62ad84 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x62ad88 | 17 |
| expr_35 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62ad8c | 18 |
| expr_37 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62ad8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000009b, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x62ad8c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x62ad90 | 21 |
| expr_43 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62ad94 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62ad94 | 23 |
| expr_47 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000ab, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x62ad94 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x62ad98 | 25 |
| expr_51 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62ad9c | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62ad9c | 27 |
| expr_55 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000bb, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x62ad9c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000193, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x62ada0 | 29 |
| expr_59 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62ada4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62ada4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000cb, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x62ada4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019b, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x62ada8 | 33 |
| expr_67 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62adac | 34 |
| expr_69 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62adac | 35 |
| expr_71 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x62adac | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x62adb0 | 37 |
| expr_75 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62adb4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62adb4 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x62adb4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ab, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x62adb8 | 41 |
| expr_83 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62adbc | 42 |
| expr_85 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62adbc | 43 |
| expr_87 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x62adbc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x62adc0 | 45 |
| expr_91 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | call | 0x62add0 | 46 |
| expr_93 | ExprNode | None (ram, 0x322310, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_94 | StmtNode | return | 0x62add0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62add0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ad64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x40d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x40d8, 8) | inferred |
| 1 | 0x62ad68 | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x62ad6c | (register, 0x40a0, 8) = copy((const, 0x40b8, 8)) | (register, 0x40a0, 8) | (const, 0x40b8, 8) | inferred |
| 3 | 0x62ad70 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x62ad70 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62ad70 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x62ad70 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x62ad70 | (unique, 0x10000173, 8) = (unique, 0x1000016b, 8) + (register, 0x40a0, 8) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (register, 0x40a0, 8) | exact |
| 8 | 0x62ad70 | (unique, 0x1000016b, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000015b, 8) | inferred |
| 9 | 0x62ad70 | (unique, 0x24100, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x24100, 8) | (unique, 0x10000173, 8) | inferred |
| 10 | 0x62ad74 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 11 | 0x62ad78 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 12 | 0x62ad7c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0xb8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0xb8, 8) | inferred |
| 13 | 0x62ad80 | if ((register, 0x108, 1)) goto (ram, 0x62ad70, 1) |  | (ram, 0x62ad70, 1), (register, 0x108, 1) | inferred |
| 14 | 0x62ad84 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x62ad84 | (unique, 0x1000017b, 8) = ptradd((unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x18, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x18, 8) | inferred |
| 16 | 0x62ad84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8), (const, 0x0, 4) | inferred |
| 17 | 0x62ad88 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x62ad8c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x62ad8c | (unique, 0x10000183, 8) = ptradd((unique, 0x1000009b, 8), (const, 0x7, 8), (const, 0x18, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000009b, 8), (const, 0x7, 8), (const, 0x18, 8) | inferred |
| 20 | 0x62ad8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000183, 8), (const, 0x0, 4) | inferred |
| 21 | 0x62ad90 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x62ad94 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x62ad94 | (unique, 0x1000018b, 8) = ptradd((unique, 0x100000ab, 8), (const, 0x6, 8), (const, 0x18, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000ab, 8), (const, 0x6, 8), (const, 0x18, 8) | inferred |
| 24 | 0x62ad94 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x0, 4) | inferred |
| 25 | 0x62ad98 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x62ad9c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x62ad9c | (unique, 0x10000193, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000bb, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 28 | 0x62ad9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000193, 8), (const, 0x0, 4) | inferred |
| 29 | 0x62ada0 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x62ada4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x62ada4 | (unique, 0x1000019b, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 32 | 0x62ada4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8), (const, 0x0, 4) | inferred |
| 33 | 0x62ada8 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x62adac | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x62adac | (unique, 0x100001a3, 8) = ptradd((unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000db, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 36 | 0x62adac | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100001a3, 8), (const, 0x0, 4) | inferred |
| 37 | 0x62adb0 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x62adb4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x62adb4 | (unique, 0x100001ab, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x62adb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100001ab, 8), (const, 0x0, 4) | inferred |
| 41 | 0x62adb8 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x62adbc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x62adbc | (unique, 0x100001b3, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000fb, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x62adbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8), (const, 0x0, 4) | inferred |
| 45 | 0x62adc0 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x62add0 | (ram, 0x322310, 8)((unique, 0x100001bb, 8)) |  | (ram, 0x322310, 8), (unique, 0x100001bb, 8) | inferred |
| 47 | 0x62add0 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x62add0 | (unique, 0x100001bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x62ad50\n0x62ad6c"]
    BB1["Block 1\n0x62ad70\n0x62ad80"]
    BB2["Block 2\n0x62ad84\n0x62add0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ad50 | 0x62ad6c | 0 | 1 |
| 1 | 0x62ad70 | 0x62ad80 | 2 | 2 |
| 2 | 0x62ad84 | 0x62add0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x62ad50\n0x62ad6f"]
    BB1["Block 1\n0x62ad70\n0x62ad83"]
    BB2["Block 2\n0x62ad84\n0x62add3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ad50 | 0x62ad6f | 8 |
| 1 | 0x62ad70 | 0x62ad83 | 5 |
| 2 | 0x62ad84 | 0x62add3 | 20 |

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
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _FurnitureManager_c["~FurnitureManager_c"]
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _FurnitureManager_c -->|"call"| _ListItem_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
    _List_c_callee["~List_c"]
    _FurnitureManager_c -->|"call"| _List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x62ad68` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x62ad74` | No | Yes | ~ListItem_c |
| `~List_c` | `List_c` | `0x322310` | `0x62ad88` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62ad90` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62ad98` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62ada0` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62ada8` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62adb0` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62adb8` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62adc0` | No | Yes | ~List_c |
| `~List_c` | `List_c` | `0x322310` | `0x62add0` | No | Yes | ~List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b6c8` | — | — | DATA | No | Yes |
| `0x87a5e0` | — | — | INDIRECTION | No | Yes |
| `0x8d7e40` | — | — | DATA | No | Yes |
| `0x3364e8` | _GLOBAL__sub_I_FurnitureManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | WRITE | Yes | Yes |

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

