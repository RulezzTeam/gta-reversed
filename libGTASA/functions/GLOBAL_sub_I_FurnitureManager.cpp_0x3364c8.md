# Function: `_GLOBAL__sub_I_FurnitureManager.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3364c8` |
| **Signature** | `void _GLOBAL__sub_I_FurnitureManager.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3364c8` .. `0x33657f` |

## Function Metadata

**Comment:**

DWARF DIE: b31775
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3364c8
 * Signature: void _GLOBAL__sub_I_FurnitureManager.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FurnitureManager_c @ 0x3262d0 | FurnitureManager_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b31775
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_FurnitureManager_cpp(void)

{
  FurnitureSubGroup_c *this;
  long lVar1;
  
                    /* Begin: inline void __cxx_global_var_init(void) */
  FurnitureManager_c::FurnitureManager_c(&g_furnitureMan);
  __cxa_atexit(FurnitureManager_c::~FurnitureManager_c,&g_furnitureMan,&__dso_handle);
  this = g_subGroupStore;
  do {
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void FurnitureSubGroup_c(FurnitureSubGroup_c * this) */
    ListItem_c::ListItem_c(&this->super_ListItem_c);
    List_c::List_c(&this->m_furnitureList);
    this = this + 1;
  } while (this != (FurnitureSubGroup_c *)&g_currFurnitureId);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  lVar1 = 0;
  do {
                    /* Begin: inline void Furniture_c(Furniture_c * this) */
    ListItem_c::ListItem_c
              ((ListItem_c *)((long)&g_furnitureStore[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0x20;
  } while (lVar1 != 0x2000);
  __cxa_atexit(__cxx_global_array_dtor_3,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3364e0` | **CALL** | `` | `(ram, 0x3262d0, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 1 | `0x3364e0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3364f8` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000005f, 8), (unique, 0x10000087, 8),...` | Direct function call |
| 3 | `0x3364f8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x62ad50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3364f8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3364f8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x336500` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x33650c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x336510` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 9 | `0x336510` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x336514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x336518` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x33651c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x336520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x100000f7, 8)` | Integer inequality comparison (!=) |
| 14 | `0x336520` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xd2a580, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x336520` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 16 | `0x336524` | **CBRANCH** | `` | `(ram, 0x33650c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x33653c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000004f, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 18 | `0x33653c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x336448, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33653c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x336548` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x33654c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x33654c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x33654c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x33654c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x33654c` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (register, 0x4098, 8)` | Integer addition |
| 26 | `0x33654c` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 27 | `0x33654c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 28 | `0x336550` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 29 | `0x336554` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Integer addition |
| 30 | `0x336558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2000, 8)` | Integer inequality comparison (!=) |
| 31 | `0x33655c` | **CBRANCH** | `` | `(ram, 0x33654c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x33657c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000057, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 33 | `0x33657c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x33657c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0x336490, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x33657c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 75 | 359 | 284 |
| this | (register, 0x4098, 8) | ? | — | 301 | 362 | 61 |
| this | (register, 0x4098, 8) | ? | — | 41 | 301 | 260 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 117 | 300 | 183 |
| lVar1 | (register, 0x4098, 8) | ? | — | 117 | 361 | 244 |
| lVar1 | (register, 0x4098, 8) | ? | — | 104 | 300 | 196 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x33650c | PTRSUB@0x336510, PTRSUB@0x336514, PTRADD@0x33651c |
| lVar1 | (register, 0x4098, 8) | 0x33654c | INT_ADD@0x33654c, INT_ADD@0x336554 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3364c8 | — |
| block_1 | BlockNode | B1 | 0x33650c | — |
| block_2 | BlockNode | B2 | 0x336528 | — |
| block_3 | BlockNode | B3 | 0x33654c | — |
| block_4 | BlockNode | B4 | 0x336560 | — |
| stmt_0 | StmtNode | call | 0x3364e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3262d0, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3364e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3364f8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000005f, 8), (unique, 0x10000087, 8), (u... | — | — |
| stmt_6 | StmtNode | assignment | 0x3364f8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x62ad50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3364f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3364f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x336500 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33650c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | call | 0x336510 | 8 |
| expr_17 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x336510 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x336514 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x336518 | 11 |
| expr_23 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33651c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x336520 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x336520 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xd2a580, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x336520 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x336524 | 16 |
| expr_33 | ExprNode | None (ram, 0x33650c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x33653c | 17 |
| expr_35 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000004f, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x33653c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x336448, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33653c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x336548 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33654c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x33654c | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33654c | 23 |
| expr_47 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33654c | 24 |
| expr_49 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33654c | 25 |
| expr_51 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33654c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000df, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33654c | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000107, 8) | — | — |
| stmt_56 | StmtNode | call | 0x336550 | 28 |
| expr_57 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x336554 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x336558 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x33655c | 31 |
| expr_63 | ExprNode | None (ram, 0x33654c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x33657c | 32 |
| expr_65 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000057, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | return | 0x33657c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33657c | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0x336490, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33657c | 35 |
| expr_71 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3364e0 | (ram, 0x3262d0, 8)((unique, 0x1000007f, 8)) |  | (ram, 0x3262d0, 8), (unique, 0x1000007f, 8) | inferred |
| 1 | 0x3364e0 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 2 | 0x3364f8 | (ram, 0x326810, 8)((unique, 0x1000005f, 8), (unique, 0x10000087, 8), (unique, 0x10000067, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000005f, 8), (unique, 0x10000087, 8... | inferred |
| 3 | 0x3364f8 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x62ad50, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x62ad50, 8) | inferred |
| 4 | 0x3364f8 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 5 | 0x3364f8 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 6 | 0x336500 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 7 | 0x33650c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x336510 | (ram, 0x31d6b0, 8)((unique, 0x100000ef, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x100000ef, 8) | inferred |
| 9 | 0x336510 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100000ef, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 10 | 0x336514 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 11 | 0x336518 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x33651c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 13 | 0x336520 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x100000f7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x100000f7, 8) | inferred |
| 14 | 0x336520 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a580, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xd2a580, 8) | inferred |
| 15 | 0x336520 | (unique, 0x100000f7, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000008f, 8) | inferred |
| 16 | 0x336524 | if ((register, 0x108, 1)) goto (ram, 0x33650c, 1) |  | (ram, 0x33650c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x33653c | (ram, 0x326810, 8)((unique, 0x1000004f, 8), (const, 0x0, 8), (unique, 0x1000006f, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000004f, 8), (const, 0x0, 8), (uniq... | inferred |
| 18 | 0x33653c | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x336448, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x336448, 8) | inferred |
| 19 | 0x33653c | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 20 | 0x336548 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x33654c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x33654c | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 23 | 0x33654c | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 24 | 0x33654c | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 25 | 0x33654c | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (register, 0x4098, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (register, 0x4098, 8) | exact |
| 26 | 0x33654c | (unique, 0x100000ff, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000df, 8) | inferred |
| 27 | 0x33654c | (unique, 0x24100, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x24100, 8) | (unique, 0x10000107, 8) | inferred |
| 28 | 0x336550 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x336554 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x20, 8) | exact |
| 30 | 0x336558 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2000, 8) | inferred |
| 31 | 0x33655c | if ((register, 0x108, 1)) goto (ram, 0x33654c, 1) |  | (ram, 0x33654c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x33657c | (ram, 0x326810, 8)((unique, 0x10000057, 8), (const, 0x0, 8), (unique, 0x10000077, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000057, 8), (const, 0x0, 8), (uniq... | inferred |
| 33 | 0x33657c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x33657c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0x336490, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0x336490, 8) | inferred |
| 35 | 0x33657c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3364c8\n0x336508"]
    BB1["Block 1\n0x33650c\n0x336524"]
    BB2["Block 2\n0x336528\n0x336548"]
    BB3["Block 3\n0x33654c\n0x33655c"]
    BB4["Block 4\n0x336560\n0x33657c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3364c8 | 0x336508 | 0 | 1 |
| 1 | 0x33650c | 0x336524 | 2 | 2 |
| 2 | 0x336528 | 0x336548 | 1 | 1 |
| 3 | 0x33654c | 0x33655c | 2 | 2 |
| 4 | 0x336560 | 0x33657c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3364c8\n0x33650b"]
    BB1["Block 1\n0x33650c\n0x336527"]
    BB2["Block 2\n0x336528\n0x33654b"]
    BB3["Block 3\n0x33654c\n0x33655f"]
    BB4["Block 4\n0x336560\n0x33657f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3364c8 | 0x33650b | 17 |
| 1 | 0x33650c | 0x336527 | 7 |
| 2 | 0x336528 | 0x33654b | 9 |
| 3 | 0x33654c | 0x33655f | 5 |
| 4 | 0x336560 | 0x33657f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262d0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_FurnitureManager_cpp["_GLOBAL__sub_I_FurnitureManager.cpp"]
    FurnitureManager_c_callee["FurnitureManager_c"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| FurnitureManager_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| __cxa_atexit_callee
    ListItem_c_callee["ListItem_c"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| List_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| __cxa_atexit_callee
    ListItem_c_callee["ListItem_c"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| ListItem_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_FurnitureManager_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FurnitureManager_c` | `FurnitureManager_c` | `0x3262d0` | `0x3364e0` | No | Yes | FurnitureManager_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3364f8` | No | Yes | __cxa_atexit |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x336510` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x336518` | No | Yes | List_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33653c` | No | Yes | __cxa_atexit |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x336550` | No | Yes | ListItem_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33657c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921bd8` | — | — | DATA | No | Yes |
| `0x866a78` | — | — | INDIRECTION | No | Yes |
| `0x8d7fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_FurnitureManager.cpp | — | WRITE | Yes | Yes |
