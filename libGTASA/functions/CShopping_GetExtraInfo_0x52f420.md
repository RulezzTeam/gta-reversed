# Function: `GetExtraInfo`

> **Qualified Name:** `CShopping::GetExtraInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f420` |
| **Signature** | `int32 GetExtraInfo(uint32 key, int32 index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x52f420` .. `0x52f4a3` |

## Function Metadata

**Comment:**

shopping.cpp:665
DWARF DIE: 748f98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f420
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: int32 GetExtraInfo(uint32 key, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ItemPrice * | ItemPrice
 * TYPE: long | long
 */

/* shopping.cpp:665
   DWARF DIE: 748f98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CShopping::GetExtraInfo(uint32 key,int32 index)

{
  long lVar1;
  ItemPrice *pIVar2;
  
                    /* Unresolved local var: int32 info@[???]
                       Unresolved local var: int32 item@[???]
                       Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    pIVar2 = ms_prices;
    lVar1 = 0;
    do {
      if (pIVar2->key == key) goto LAB_0052f460;
      lVar1 = lVar1 + 1;
      pIVar2 = pIVar2 + 1;
    } while (lVar1 < ms_numPrices);
  }
  lVar1 = 0xffffffff;
LAB_0052f460:
  if (index == 1) {
    return ms_prices[(int)lVar1].field_2.general.extra2;
  }
  if (index == 0) {
    return ms_prices[(int)lVar1].field_2.general.extra1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f428` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f430` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 2 | `0x52f430` | **CBRANCH** | `` | `(ram, 0x52f45c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52f438` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52f43c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 6 | `0x52f440` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52f440` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52f440` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52f444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x52f448` | **CBRANCH** | `` | `(ram, 0x52f460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52f44c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x52f454` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x52f458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x52f458` | **CBRANCH** | `` | `(ram, 0x52f440, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f45c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x52f460` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 17 | `0x52f460` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x52f464` | **CBRANCH** | `` | `(ram, 0x52f484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x52f464` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x52f468` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x52f468` | **CBRANCH** | `` | `(ram, 0x52f49c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x52f478` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x52f47c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 24 | `0x52f47c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x52f47c` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000016, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x52f47c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x52f47c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x52f47c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x52f480` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x52f480` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 31 | `0x52f480` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 32 | `0x52f490` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x52f494` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 34 | `0x52f494` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52f494` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x52f494` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x52f494` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000096, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x52f494` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x52f498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x52f498` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 41 | `0x52f498` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 42 | `0x52f4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 43 | `0x52f4a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x52f4a0` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 66 | 72 | 6 |
| key | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 180 | 219 | 39 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 180 | 219 | 39 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 20 | 180 | 160 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 38 | 172 | 134 |
| lVar1 | (register, 0x4040, 8) | ? | — | 173 | 196 | 23 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 173 | 135 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 172 | 151 |
| lVar1 | (register, 0x4040, 8) | ? | — | 60 | 173 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| key | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (register, 0x4050, 8) | 0x52f440 | PTRSUB@0x52f440, PTRADD@0x52f454 |
| lVar1 | (register, 0x4040, 8) | 0x52f460 | SUBPIECE@0x52f464 |
| lVar1 | (register, 0x4040, 8) | 0x52f440 | INT_ADD@0x52f44c, MULTIEQUAL@0x52f460 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f420 | — |
| block_1 | BlockNode | B1 | 0x52f434 | — |
| block_2 | BlockNode | B2 | 0x52f440 | — |
| block_3 | BlockNode | B3 | 0x52f44c | — |
| block_4 | BlockNode | B4 | 0x52f45c | — |
| block_5 | BlockNode | B5 | 0x52f460 | — |
| block_6 | BlockNode | B6 | 0x52f484 | — |
| block_7 | BlockNode | B7 | 0x52f468 | — |
| block_8 | BlockNode | B8 | 0x52f49c | — |
| block_9 | BlockNode | B9 | 0x52f46c | — |
| stmt_0 | StmtNode | assignment | 0x52f428 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f430 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52f430 | 2 |
| expr_5 | ExprNode | None (ram, 0x52f45c, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f438 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f43c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52f440 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f440 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f440 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f440 | 8 |
| expr_17 | ExprNode | (unique, 0x10000076, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f444 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52f448 | 10 |
| expr_21 | ExprNode | None (ram, 0x52f460, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f44c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f454 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f458 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52f458 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f440, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f45c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0xffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f460 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f460 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x52f464 | 18 |
| expr_37 | ExprNode | None (ram, 0x52f484, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f464 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f468 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x52f468 | 21 |
| expr_43 | ExprNode | None (ram, 0x52f49c, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f478 | 22 |
| expr_45 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | load | 0x52f47c | 23 |
| expr_47 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52f47c | 24 |
| expr_49 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52f47c | 25 |
| expr_51 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000016, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_52 | StmtNode | assignment | 0x52f47c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52f47c | 27 |
| expr_55 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x52f47c | 28 |
| expr_57 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | return | 0x52f480 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52f480 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x49300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52f480 | 31 |
| expr_63 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52f490 | 32 |
| expr_65 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | load | 0x52f494 | 33 |
| expr_67 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f494 | 34 |
| expr_69 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52f494 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000026, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_72 | StmtNode | assignment | 0x52f494 | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52f494 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x10000096, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52f494 | 38 |
| expr_77 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000066, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x52f498 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52f498 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (unique, 0x49300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52f498 | 41 |
| expr_83 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_84 | StmtNode | return | 0x52f4a0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x52f4a0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52f4a0 | 44 |
| expr_89 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f428 | (register, 0x4048, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4048, 8) | (ram, 0xb0229c, 4) | inferred |
| 1 | 0x52f430 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 2 | 0x52f430 | if ((unique, 0x2400, 1)) goto (ram, 0x52f45c, 1) |  | (ram, 0x52f45c, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x52f438 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 4 | 0x52f43c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 6 | 0x52f440 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x52f440 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x52f440 | (unique, 0x10000076, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52f444 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x52f448 | if ((register, 0x108, 1)) goto (ram, 0x52f460, 1) |  | (ram, 0x52f460, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52f44c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 12 | 0x52f454 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x52f458 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x52f458 | if ((unique, 0x2400, 1)) goto (ram, 0x52f440, 1) |  | (ram, 0x52f440, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x52f45c | (register, 0x4040, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffff, 8) | inferred |
| 16 | 0x52f460 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 17 | 0x52f460 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x52f464 | if ((register, 0x108, 1)) goto (ram, 0x52f484, 1) |  | (ram, 0x52f484, 1), (register, 0x108, 1) | inferred |
| 19 | 0x52f464 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 20 | 0x52f468 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 21 | 0x52f468 | if ((unique, 0x31300, 1)) goto (ram, 0x52f49c, 1) |  | (ram, 0x52f49c, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x52f478 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 23 | 0x52f47c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 24 | 0x52f47c | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 25 | 0x52f47c | (unique, 0x1000004e, 8) = ptradd((unique, 0x10000016, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000016, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 26 | 0x52f47c | (register, 0x4040, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 27 | 0x52f47c | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x52f47c | (unique, 0x1000009e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 29 | 0x52f480 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x52f480 | (register, 0x4000, 4) = copy((unique, 0x49300, 4)) | (register, 0x4000, 4) | (unique, 0x49300, 4) | inferred |
| 31 | 0x52f480 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 32 | 0x52f490 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 33 | 0x52f494 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 34 | 0x52f494 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 35 | 0x52f494 | (unique, 0x1000005e, 8) = ptradd((unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000026, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 36 | 0x52f494 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 37 | 0x52f494 | (register, 0x4040, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000096, 8), (const, 0x4, 8) | inferred |
| 38 | 0x52f494 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 4)) | (unique, 0x10000096, 8) | (unique, 0x10000066, 8), (const, 0x0, 4) | inferred |
| 39 | 0x52f498 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x52f498 | (register, 0x4000, 4) = copy((unique, 0x49300, 4)) | (register, 0x4000, 4) | (unique, 0x49300, 4) | inferred |
| 41 | 0x52f498 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 42 | 0x52f4a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x52f4a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x52f4a0 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x52f420\n0x52f430"]
    BB1["Block 1\n0x52f434\n0x52f43c"]
    BB2["Block 2\n0x52f440\n0x52f448"]
    BB3["Block 3\n0x52f44c\n0x52f458"]
    BB4["Block 4\n0x52f45c\n0x52f45c"]
    BB5["Block 5\n0x52f460\n0x52f464"]
    BB6["Block 6\n0x52f484\n0x52f498"]
    BB7["Block 7\n0x52f468\n0x52f468"]
    BB8["Block 8\n0x52f49c\n0x52f4a0"]
    BB9["Block 9\n0x52f46c\n0x52f480"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f420 | 0x52f430 | 0 | 2 |
| 1 | 0x52f434 | 0x52f43c | 1 | 1 |
| 2 | 0x52f440 | 0x52f448 | 2 | 2 |
| 3 | 0x52f44c | 0x52f458 | 1 | 2 |
| 4 | 0x52f45c | 0x52f45c | 2 | 1 |
| 5 | 0x52f460 | 0x52f464 | 2 | 2 |
| 6 | 0x52f484 | 0x52f498 | 1 | 0 |
| 7 | 0x52f468 | 0x52f468 | 1 | 2 |
| 8 | 0x52f49c | 0x52f4a0 | 1 | 0 |
| 9 | 0x52f46c | 0x52f480 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x52f420\n0x52f433"]
    BB1["Block 1\n0x52f434\n0x52f43f"]
    BB2["Block 2\n0x52f440\n0x52f44b"]
    BB3["Block 3\n0x52f44c\n0x52f45b"]
    BB4["Block 4\n0x52f45c\n0x52f45f"]
    BB5["Block 5\n0x52f460\n0x52f467"]
    BB6["Block 6\n0x52f468\n0x52f46b"]
    BB7["Block 7\n0x52f46c\n0x52f483"]
    BB8["Block 8\n0x52f484\n0x52f49b"]
    BB9["Block 9\n0x52f49c\n0x52f4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f420 | 0x52f433 | 5 |
| 1 | 0x52f434 | 0x52f43f | 3 |
| 2 | 0x52f440 | 0x52f44b | 3 |
| 3 | 0x52f44c | 0x52f45b | 4 |
| 4 | 0x52f45c | 0x52f45f | 1 |
| 5 | 0x52f460 | 0x52f467 | 2 |
| 6 | 0x52f468 | 0x52f46b | 1 |
| 7 | 0x52f46c | 0x52f483 | 6 |
| 8 | 0x52f484 | 0x52f49b | 6 |
| 9 | 0x52f49c | 0x52f4a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetExtraInfo["GetExtraInfo"]
    GetExtraInfo_caller["GetExtraInfo"]
    GetExtraInfo_caller --> GetExtraInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetExtraInfo` | `CShopping` | `0x321580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941b70` | — | — | DATA | No | Yes |
| `0x32158c` | CShopping::GetExtraInfo | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873298` | — | — | INDIRECTION | No | Yes |
| `0x8bb180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShopping::GetExtraInfo | CShopping | DATA | Yes | Yes |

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

