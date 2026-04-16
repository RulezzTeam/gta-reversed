# Function: `GetPrice`

> **Qualified Name:** `CShopping::GetPrice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f348` |
| **Signature** | `int32 GetPrice(uint32 key)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x52f348` .. `0x52f3c7` |

## Function Metadata

**Comment:**

shopping.cpp:637
DWARF DIE: 748ed3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f348
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: int32 GetPrice(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ItemPrice * | ItemPrice
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* shopping.cpp:637
   DWARF DIE: 748ed3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CShopping::GetPrice(uint32 key)

{
  long lVar1;
  ItemPrice *pIVar2;
  
                    /* Unresolved local var: int32 item@[???]
                       Unresolved local var: int32 level@[???]
                       Unresolved local var: int32 price@[???]
                       Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    pIVar2 = ms_prices;
    lVar1 = 0;
    do {
      if (pIVar2->key == key) goto LAB_0052f388;
      lVar1 = lVar1 + 1;
      pIVar2 = pIVar2 + 1;
    } while (lVar1 < ms_numPrices);
  }
  lVar1 = -1;
LAB_0052f388:
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
  return (int)(gPriceMultipliers[(int)CTheZones::m_CurrLevel] *
              (float)(int)ms_prices[(int)lVar1].price);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f350` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f358` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 2 | `0x52f358` | **CBRANCH** | `` | `(ram, 0x52f384, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52f360` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52f364` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f368` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 6 | `0x52f368` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52f368` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52f368` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52f36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x52f370` | **CBRANCH** | `` | `(ram, 0x52f388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52f374` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x52f37c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x52f380` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x52f380` | **CBRANCH** | `` | `(ram, 0x52f368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f384` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x52f388` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x52f39c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000061, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x52f39c` | **CAST** | `(unique, 0x10000061, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 19 | `0x52f3a4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x52f3a4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x52f3a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x52f3a8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52f3a8` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000019, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x52f3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x52f3b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 26 | `0x52f3b4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x8442a0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x52f3b4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x52f3b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000065, 4)` | P-code operation |
| 29 | `0x52f3b8` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 30 | `0x52f3bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x52f3c0` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 32 | `0x52f3c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x52f3c4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 34 | `0x52f3c4` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 35 | `0x52f3c4` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 177 | 206 | 29 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 177 | 206 | 29 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 20 | 177 | 157 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 38 | 171 | 133 |
| lVar1 | (register, 0x4040, 8) | ? | — | 169 | 172 | 3 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 172 | 134 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 171 | 150 |
| lVar1 | (register, 0x4040, 8) | ? | — | 60 | 172 | 112 |
| key | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (register, 0x4050, 8) | 0x52f368 | PTRSUB@0x52f368, PTRADD@0x52f37c |
| lVar1 | (register, 0x4040, 8) | 0x52f388 | SUBPIECE@0x52f3a4 |
| lVar1 | (register, 0x4040, 8) | 0x52f368 | INT_ADD@0x52f374, MULTIEQUAL@0x52f388 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f348 | — |
| block_1 | BlockNode | B1 | 0x52f35c | — |
| block_2 | BlockNode | B2 | 0x52f368 | — |
| block_3 | BlockNode | B3 | 0x52f374 | — |
| block_4 | BlockNode | B4 | 0x52f384 | — |
| block_5 | BlockNode | B5 | 0x52f388 | — |
| stmt_0 | StmtNode | assignment | 0x52f350 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f358 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52f358 | 2 |
| expr_5 | ExprNode | None (ram, 0x52f384, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f360 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f364 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52f368 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f368 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f368 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f368 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f36c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52f370 | 10 |
| expr_21 | ExprNode | None (ram, 0x52f388, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f374 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f37c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f380 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52f380 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f368, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f384 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f388 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f39c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000061, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52f39c | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f3a4 | 19 |
| expr_39 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f3a4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x52f3a8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f3a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52f3a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000019, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x52f3a8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x52f3b4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x52f3b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x8442a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x52f3b4 | 27 |
| expr_55 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000011, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x52f3b8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x10000065, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x52f3b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000065, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52f3bc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52f3c0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x52f3c4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52f3c4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f3c4 | 34 |
| expr_69 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52f3c4 | 35 |
| expr_71 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f350 | (register, 0x4048, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4048, 8) | (ram, 0xb0229c, 4) | inferred |
| 1 | 0x52f358 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 2 | 0x52f358 | if ((unique, 0x2400, 1)) goto (ram, 0x52f384, 1) |  | (ram, 0x52f384, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x52f360 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 4 | 0x52f364 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f368 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 6 | 0x52f368 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x52f368 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x52f368 | (unique, 0x10000051, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52f36c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x52f370 | if ((register, 0x108, 1)) goto (ram, 0x52f388, 1) |  | (ram, 0x52f388, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52f374 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 12 | 0x52f37c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x52f380 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x52f380 | if ((unique, 0x2400, 1)) goto (ram, 0x52f368, 1) |  | (ram, 0x52f368, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x52f384 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x52f388 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x52f39c | (register, 0x4048, 8) = int_sext((unique, 0x10000061, 4)) | (register, 0x4048, 8) | (unique, 0x10000061, 4) | inferred |
| 18 | 0x52f39c | (unique, 0x10000061, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x10000061, 4) | (ram, 0xd1de24, 4) | inferred |
| 19 | 0x52f3a4 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 20 | 0x52f3a4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 21 | 0x52f3a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x52f3a8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 23 | 0x52f3a8 | (unique, 0x10000041, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000019, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 24 | 0x52f3a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 25 | 0x52f3b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 26 | 0x52f3b4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x8442a0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x8442a0, 8) | inferred |
| 27 | 0x52f3b4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 28 | 0x52f3b8 | (register, 0x5000, 4) = int2float((unique, 0x10000065, 4)) | (register, 0x5000, 4) | (unique, 0x10000065, 4) | inferred |
| 29 | 0x52f3b8 | (unique, 0x10000065, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000065, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x52f3bc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x52f3c0 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x52f3c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x52f3c4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x52f3c4 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 35 | 0x52f3c4 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f348\n0x52f358"]
    BB1["Block 1\n0x52f35c\n0x52f364"]
    BB2["Block 2\n0x52f368\n0x52f370"]
    BB3["Block 3\n0x52f374\n0x52f380"]
    BB4["Block 4\n0x52f384\n0x52f384"]
    BB5["Block 5\n0x52f388\n0x52f3c4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f348 | 0x52f358 | 0 | 2 |
| 1 | 0x52f35c | 0x52f364 | 1 | 1 |
| 2 | 0x52f368 | 0x52f370 | 2 | 2 |
| 3 | 0x52f374 | 0x52f380 | 1 | 2 |
| 4 | 0x52f384 | 0x52f384 | 2 | 1 |
| 5 | 0x52f388 | 0x52f3c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x52f348\n0x52f35b"]
    BB1["Block 1\n0x52f35c\n0x52f367"]
    BB2["Block 2\n0x52f368\n0x52f373"]
    BB3["Block 3\n0x52f374\n0x52f383"]
    BB4["Block 4\n0x52f384\n0x52f387"]
    BB5["Block 5\n0x52f388\n0x52f3c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f348 | 0x52f35b | 5 |
| 1 | 0x52f35c | 0x52f367 | 3 |
| 2 | 0x52f368 | 0x52f373 | 3 |
| 3 | 0x52f374 | 0x52f383 | 4 |
| 4 | 0x52f384 | 0x52f387 | 1 |
| 5 | 0x52f388 | 0x52f3c7 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPrice["GetPrice"]
    GetPrice_caller["GetPrice"]
    GetPrice_caller --> GetPrice
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPrice` | `CShopping` | `0x32f1e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9489a0` | — | — | DATA | No | Yes |
| `0x32f1ec` | CShopping::GetPrice | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873288` | — | — | INDIRECTION | No | Yes |
| `0x8bb150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShopping::GetPrice | CShopping | DATA | Yes | Yes |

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

