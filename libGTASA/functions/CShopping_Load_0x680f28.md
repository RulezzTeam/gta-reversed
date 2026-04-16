# Function: `Load`

> **Qualified Name:** `CShopping::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680f28` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x680f28` .. `0x680fb3` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4106
DWARF DIE: cf7f28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680f28
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: uint | uint
 */

/* savegame_overlay.cpp:4106
   DWARF DIE: cf7f28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShopping::Load(void)

{
  uint uVar1;
  
                    /* Unresolved local var: UInt32 loop@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ms_numPriceModifiers,4);
  if (ms_numPriceModifiers != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CShopping::PriceModifier>(PriceModifier * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(ms_priceModifiers + uVar1,8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)ms_numPriceModifiers);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ms_numBuyableItems,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<bool>(bool * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ms_bHasBought,ms_numBuyableItems);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680f48` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000025, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x680f48` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x680f48` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x680f48` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xb022a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x680f50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb022a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x680f50` | **CBRANCH** | `` | `(ram, 0x680f7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x680f5c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x680f60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x680f60` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x680f60` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x680f60` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x680f60` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x680f60` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000035, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x680f68` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x22800, 8), (const, 0x8, 4)` | Direct function call |
| 14 | `0x680f68` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x680f68` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x680f70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x680f74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000004d, 4)` | Unsigned integer less-than (<) |
| 18 | `0x680f74` | **CAST** | `(unique, 0x1000004d, 4)` | `(ram, 0xb022a0, 4)` | Type cast without changing bit representation |
| 19 | `0x680f78` | **CBRANCH** | `` | `(ram, 0x680f60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x680f7c` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x680f7c` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x680f8c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000002d, 8), (const, 0x4, 4)` | Direct function call |
| 23 | `0x680f8c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x680f8c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x680f8c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xb022a4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x680f9c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000003d, 8), (ram, 0xb022a4, 4)` | Direct function call |
| 27 | `0x680f9c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x680f9c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x680f9c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x680fb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x680fb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x680fb0` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 33 | `0x680fb0` | **COPY** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 58 | 247 | 189 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 39 | 247 | 208 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 246 | 247 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 4) | 0x680f60 | INT_ZEXT@0x680f60, INT_ADD@0x680f70 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680f28 | — |
| block_1 | BlockNode | B1 | 0x680f54 | — |
| block_2 | BlockNode | B2 | 0x680f60 | — |
| block_3 | BlockNode | B3 | 0x680f7c | — |
| stmt_0 | StmtNode | call | 0x680f48 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000025, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x680f48 | 1 |
| expr_3 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x680f48 | 2 |
| expr_5 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x680f48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xb022a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x680f50 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xb022a0, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x680f50 | 5 |
| expr_11 | ExprNode | None (ram, 0x680f7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x680f5c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x680f60 | 7 |
| expr_15 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680f60 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x680f60 | 9 |
| expr_19 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x680f60 | 10 |
| expr_21 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x680f60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x680f60 | 12 |
| expr_25 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000035, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | call | 0x680f68 | 13 |
| expr_27 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x22800, 8), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x680f68 | 14 |
| expr_29 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680f68 | 15 |
| expr_31 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x680f70 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x680f74 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x1000004d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x680f74 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x680f78 | 19 |
| expr_39 | ExprNode | None (ram, 0x680f60, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x680f7c | 20 |
| expr_41 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x680f7c | 21 |
| expr_43 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_44 | StmtNode | call | 0x680f8c | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000002d, 8), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x680f8c | 23 |
| expr_47 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x680f8c | 24 |
| expr_49 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x680f8c | 25 |
| expr_51 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xb022a4, 8) | — | — |
| stmt_52 | StmtNode | call | 0x680f9c | 26 |
| expr_53 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000003d, 8), (ram, 0xb022a4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x680f9c | 27 |
| expr_55 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x680f9c | 28 |
| expr_57 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x680f9c | 29 |
| expr_59 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_60 | StmtNode | return | 0x680fb0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x680fb0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x680fb0 | 32 |
| expr_65 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x680fb0 | 33 |
| expr_67 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680f48 | (ram, 0x3232b0, 8)((unique, 0x10000025, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000025, 8), (const, 0x4, 4) | inferred |
| 1 | 0x680f48 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x1c, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x680f48 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x1c, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x680f48 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xb022a0, 8) | inferred |
| 4 | 0x680f50 | (unique, 0x31500, 1) = int_notequal((ram, 0xb022a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb022a0, 4), (const, 0x0, 4) | inferred |
| 5 | 0x680f50 | if ((unique, 0x31500, 1)) goto (ram, 0x680f7c, 1) |  | (ram, 0x680f7c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x680f5c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x680f60 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 8 | 0x680f60 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x680f60 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 10 | 0x680f60 | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 11 | 0x680f60 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 12 | 0x680f60 | (unique, 0x22800, 8) = ptradd((unique, 0x10000035, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000035, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 13 | 0x680f68 | (ram, 0x3232b0, 8)((unique, 0x22800, 8), (const, 0x8, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x22800, 8), (const, 0x8, 4) | inferred |
| 14 | 0x680f68 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x33, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x33, 4) | inferred |
| 15 | 0x680f68 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x33, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x33, 4) | inferred |
| 16 | 0x680f70 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 17 | 0x680f74 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x1000004d, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x1000004d, 4) | inferred |
| 18 | 0x680f74 | (unique, 0x1000004d, 4) = cast((ram, 0xb022a0, 4)) | (unique, 0x1000004d, 4) | (ram, 0xb022a0, 4) | inferred |
| 19 | 0x680f78 | if ((register, 0x105, 1)) goto (ram, 0x680f60, 1) |  | (ram, 0x680f60, 1), (register, 0x105, 1) | inferred |
| 20 | 0x680f7c | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 21 | 0x680f7c | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 22 | 0x680f8c | (ram, 0x3232b0, 8)((unique, 0x1000002d, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000002d, 8), (const, 0x4, 4) | inferred |
| 23 | 0x680f8c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x4f, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x680f8c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x4f, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x4f, 4) | inferred |
| 25 | 0x680f8c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a4, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xb022a4, 8) | inferred |
| 26 | 0x680f9c | (ram, 0x3232b0, 8)((unique, 0x1000003d, 8), (ram, 0xb022a4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000003d, 8), (ram, 0xb022a4, 4) | inferred |
| 27 | 0x680f9c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x57, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x57, 4) | inferred |
| 28 | 0x680f9c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x57, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x57, 4) | inferred |
| 29 | 0x680f9c | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 30 | 0x680fb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x680fb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x680fb0 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 33 | 0x680fb0 | (ram, 0xb022a4, 4) = copy((ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680f28\n0x680f50"]
    BB1["Block 1\n0x680f54\n0x680f5c"]
    BB2["Block 2\n0x680f60\n0x680f78"]
    BB3["Block 3\n0x680f7c\n0x680fb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680f28 | 0x680f50 | 0 | 2 |
| 1 | 0x680f54 | 0x680f5c | 1 | 1 |
| 2 | 0x680f60 | 0x680f78 | 2 | 2 |
| 3 | 0x680f7c | 0x680fb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680f28\n0x680f53"]
    BB1["Block 1\n0x680f54\n0x680f5f"]
    BB2["Block 2\n0x680f60\n0x680f7b"]
    BB3["Block 3\n0x680f7c\n0x680fb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680f28 | 0x680f53 | 11 |
| 1 | 0x680f54 | 0x680f5f | 3 |
| 2 | 0x680f60 | 0x680f7b | 7 |
| 3 | 0x680f7c | 0x680fb3 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CShopping` | `0x3300b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680f48` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680f68` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680f8c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680f9c` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949108` | — | — | DATA | No | Yes |
| `0x3300bc` | CShopping::Load | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x87c260` | — | — | INDIRECTION | No | Yes |
| `0x8dfd18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CShopping::Load | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

