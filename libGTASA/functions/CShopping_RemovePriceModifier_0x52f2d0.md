# Function: `RemovePriceModifier`

> **Qualified Name:** `CShopping::RemovePriceModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f2d0` |
| **Signature** | `void RemovePriceModifier(uint32 key)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x52f2d0` .. `0x52f347` |

## Function Metadata

**Comment:**

shopping.cpp:599
DWARF DIE: 7489f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f2d0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RemovePriceModifier(uint32 key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: PriceModifier * | PriceModifier
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:599
   DWARF DIE: 7489f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShopping::RemovePriceModifier(uint32 key)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int32 iVar4;
  PriceModifier *pPVar5;
  
                    /* Unresolved local var: int32 i@[???] */
  if (ms_numPriceModifiers < 1) {
    iVar2 = 0;
    if (ms_numPriceModifiers == 0) {
      return;
    }
  }
  else {
    pPVar5 = ms_priceModifiers;
    lVar3 = 0;
    do {
      if (pPVar5->key == key) break;
      lVar3 = lVar3 + 1;
      pPVar5 = pPVar5 + 1;
    } while (lVar3 < ms_numPriceModifiers);
    iVar2 = (int)lVar3;
    if (iVar2 == ms_numPriceModifiers) {
      return;
    }
  }
  lVar3 = (long)ms_numPriceModifiers + -1;
  iVar4 = (int32)lVar3;
  bVar1 = 1 < ms_numPriceModifiers;
  ms_numPriceModifiers = iVar4;
  if (bVar1) {
    ms_priceModifiers[iVar2] = ms_priceModifiers[lVar3];
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f2d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb022a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52f2e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xb022a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x52f2e0` | **CBRANCH** | `` | `(ram, 0x52f318, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52f2e8` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x52f2ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f2f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 6 | `0x52f2f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x52f2f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x52f2f0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x52f2f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x52f2f8` | **CBRANCH** | `` | `(ram, 0x52f30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52f2fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x52f304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x52f308` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x52f308` | **CBRANCH** | `` | `(ram, 0x52f2f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f30c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (ram, 0xb022a0, 4)` | Integer equality comparison (==) |
| 16 | `0x52f30c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x52f30c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x52f310` | **CBRANCH** | `` | `(ram, 0x52f324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x52f31c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb022a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x52f31c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x52f320` | **CBRANCH** | `` | `(ram, 0x52f344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x52f324` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 23 | `0x52f324` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x52f32c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x52f330` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0xb022a0, 4)` | Signed integer less-than (<) |
| 26 | `0x52f330` | **CBRANCH** | `` | `(ram, 0x52f344, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x52f330` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 28 | `0x52f33c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x52f33c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x52f33c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x52f340` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x52f340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 33 | `0x52f340` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(unique, 0x10000062, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x52f340` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x52f340` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x52f344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x52f344` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 38 | `0x52f344` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(unique, 0x10000062, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x52f344` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 40 | `0x52f344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x52f344` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 42 | `0x52f344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| key | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| pPVar5 | (unique, 0x23700, 8) | ? | — | 217 | 249 | 32 |
| pPVar5 | (register, 0x4058, 8) | ? | — | 217 | 249 | 32 |
| pPVar5 | (register, 0x4058, 8) | ? | — | 20 | 217 | 197 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 87 | 88 | 1 |
| iVar2 | (register, 0x4050, 4) | ? | — | 98 | 237 | 139 |
| iVar2 | (register, 0x4050, 4) | ? | — | 64 | 237 | 173 |
| iVar2 | (register, 0x4050, 4) | ? | — | 211 | 237 | 26 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 38 | 213 | 175 |
| lVar3 | (register, 0x4050, 8) | ? | — | 207 | 213 | 6 |
| lVar3 | (register, 0x4050, 8) | ? | — | 38 | 213 | 175 |
| lVar3 | (register, 0x4050, 8) | ? | — | 21 | 212 | 191 |
| lVar3 | (register, 0x4058, 8) | ? | — | 74 | 246 | 172 |
| iVar4 | (register, 0x4058, 4) | ? | — | 216 | 257 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPVar5 | (register, 0x4058, 8) | 0x52f2f0 | PTRSUB@0x52f2f0, PTRADD@0x52f304 |
| iVar2 | (register, 0x4050, 4) | 0x52f324 | INT_SEXT@0x52f340 |
| lVar3 | (register, 0x4050, 8) | 0x52f30c | SUBPIECE@0x52f30c |
| lVar3 | (register, 0x4050, 8) | 0x52f2f0 | INT_ADD@0x52f2fc, MULTIEQUAL@0x52f30c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f2d0 | — |
| block_1 | BlockNode | B1 | 0x52f318 | — |
| block_2 | BlockNode | B2 | 0x52f344 | — |
| block_3 | BlockNode | B3 | 0x52f2e4 | — |
| block_4 | BlockNode | B4 | 0x52f2f0 | — |
| block_5 | BlockNode | B5 | 0x52f2fc | — |
| block_6 | BlockNode | B6 | 0x52f30c | — |
| block_7 | BlockNode | B7 | 0x52f344 | — |
| block_8 | BlockNode | B8 | 0x52f324 | — |
| block_9 | BlockNode | B9 | 0x52f334 | — |
| block_10 | BlockNode | B10 | 0x52f344 | — |
| stmt_0 | StmtNode | assignment | 0x52f2d8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb022a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f2e0 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (ram, 0xb022a0, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52f2e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x52f318, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f2e8 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f2ec | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x52f2f0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f2f0 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f2f0 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f2f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f2f4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52f2f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x52f30c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x52f2fc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f304 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f308 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52f308 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f2f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f30c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f30c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f30c | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x52f310 | 18 |
| expr_37 | ExprNode | None (ram, 0x52f324, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f31c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xb022a0, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f31c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x52f320 | 21 |
| expr_43 | ExprNode | None (ram, 0x52f344, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f324 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52f324 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52f32c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52f330 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x52f330 | 26 |
| expr_53 | ExprNode | None (ram, 0x52f344, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x52f330 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 4) (register, 0x4058, 4) | — | — |
| stmt_56 | StmtNode | load | 0x52f33c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52f33c | 29 |
| expr_59 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52f33c | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x52f340 | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | store | 0x52f340 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52f340 | 33 |
| expr_67 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x10000062, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f340 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x52f340 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | return | 0x52f344 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52f344 | 37 |
| expr_75 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52f344 | 38 |
| expr_77 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x10000062, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52f344 | 39 |
| expr_79 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x52f344 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52f344 | 41 |
| expr_83 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_84 | StmtNode | return | 0x52f344 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f2d8 | (register, 0x4048, 8) = int_sext((ram, 0xb022a0, 4)) | (register, 0x4048, 8) | (ram, 0xb022a0, 4) | inferred |
| 1 | 0x52f2e0 | (unique, 0x2400, 1) = int_sless((ram, 0xb022a0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xb022a0, 4), (const, 0x1, 4) | inferred |
| 2 | 0x52f2e0 | if ((unique, 0x2400, 1)) goto (ram, 0x52f318, 1) |  | (ram, 0x52f318, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x52f2e8 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 4 | 0x52f2ec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 6 | 0x52f2f0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x52f2f0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x52f2f0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 9 | 0x52f2f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x52f2f8 | if ((register, 0x108, 1)) goto (ram, 0x52f30c, 1) |  | (ram, 0x52f30c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52f2fc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 12 | 0x52f304 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x52f308 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x52f308 | if ((unique, 0x2400, 1)) goto (ram, 0x52f2f0, 1) |  | (ram, 0x52f2f0, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x52f30c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (ram, 0xb022a0, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (ram, 0xb022a0, 4) | inferred |
| 16 | 0x52f30c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 17 | 0x52f30c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x52f310 | if ((register, 0x108, 1)) goto (ram, 0x52f324, 1) |  | (ram, 0x52f324, 1), (register, 0x108, 1) | inferred |
| 19 | 0x52f31c | (register, 0x108, 1) = int_equal((ram, 0xb022a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb022a0, 4), (const, 0x0, 4) | inferred |
| 20 | 0x52f31c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x52f320 | if ((register, 0x108, 1)) goto (ram, 0x52f344, 1) |  | (ram, 0x52f344, 1), (register, 0x108, 1) | inferred |
| 22 | 0x52f324 | (register, 0x4058, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 23 | 0x52f324 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 24 | 0x52f32c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 25 | 0x52f330 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0xb022a0, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0xb022a0, 4) | inferred |
| 26 | 0x52f330 | if ((unique, 0x2400, 1)) goto (ram, 0x52f344, 1) |  | (ram, 0x52f344, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x52f330 | (unique, 0x10000062, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000062, 4) | (register, 0x4058, 4) | inferred |
| 28 | 0x52f33c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x52f33c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 30 | 0x52f33c | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 31 | 0x52f340 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 32 | 0x52f340 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 33 | 0x52f340 | (ram, 0xb022a0, 4) = indirect((unique, 0x10000062, 4), (const, 0x66, 4)) | (ram, 0xb022a0, 4) | (unique, 0x10000062, 4), (const, 0x66, 4) | inferred |
| 34 | 0x52f340 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 35 | 0x52f340 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 36 | 0x52f344 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x52f344 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 38 | 0x52f344 | (ram, 0xb022a0, 4) = phi((unique, 0x10000062, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (unique, 0x10000062, 4), (ram, 0xb022a0, 4) | inferred |
| 39 | 0x52f344 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 40 | 0x52f344 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x52f344 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 42 | 0x52f344 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x52f2d0\n0x52f2e0"]
    BB1["Block 1\n0x52f318\n0x52f320"]
    BB2["Block 2\n0x52f344\n0x52f344"]
    BB3["Block 3\n0x52f2e4\n0x52f2ec"]
    BB4["Block 4\n0x52f2f0\n0x52f2f8"]
    BB5["Block 5\n0x52f2fc\n0x52f308"]
    BB6["Block 6\n0x52f30c\n0x52f310"]
    BB7["Block 7\n0x52f344\n0x52f344"]
    BB8["Block 8\n0x52f324\n0x52f330"]
    BB9["Block 9\n0x52f334\n0x52f340"]
    BB10["Block 10\n0x52f344\n0x52f344"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f2d0 | 0x52f2e0 | 0 | 2 |
| 1 | 0x52f318 | 0x52f320 | 1 | 2 |
| 2 | 0x52f344 | 0x52f344 | 1 | 0 |
| 3 | 0x52f2e4 | 0x52f2ec | 1 | 1 |
| 4 | 0x52f2f0 | 0x52f2f8 | 2 | 2 |
| 5 | 0x52f2fc | 0x52f308 | 1 | 2 |
| 6 | 0x52f30c | 0x52f310 | 2 | 2 |
| 7 | 0x52f344 | 0x52f344 | 1 | 0 |
| 8 | 0x52f324 | 0x52f330 | 2 | 2 |
| 9 | 0x52f334 | 0x52f340 | 1 | 1 |
| 10 | 0x52f344 | 0x52f344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x52f2d0\n0x52f2e3"]
    BB1["Block 1\n0x52f2e4\n0x52f2ef"]
    BB2["Block 2\n0x52f2f0\n0x52f2fb"]
    BB3["Block 3\n0x52f2fc\n0x52f30b"]
    BB4["Block 4\n0x52f30c\n0x52f313"]
    BB5["Block 5\n0x52f314\n0x52f317"]
    BB6["Block 6\n0x52f318\n0x52f323"]
    BB7["Block 7\n0x52f324\n0x52f333"]
    BB8["Block 8\n0x52f334\n0x52f343"]
    BB9["Block 9\n0x52f344\n0x52f347"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f2d0 | 0x52f2e3 | 5 |
| 1 | 0x52f2e4 | 0x52f2ef | 3 |
| 2 | 0x52f2f0 | 0x52f2fb | 3 |
| 3 | 0x52f2fc | 0x52f30b | 4 |
| 4 | 0x52f30c | 0x52f313 | 2 |
| 5 | 0x52f314 | 0x52f317 | 1 |
| 6 | 0x52f318 | 0x52f323 | 3 |
| 7 | 0x52f324 | 0x52f333 | 4 |
| 8 | 0x52f334 | 0x52f343 | 4 |
| 9 | 0x52f344 | 0x52f347 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePriceModifier["RemovePriceModifier"]
    RemovePriceModifier_caller["RemovePriceModifier"]
    RemovePriceModifier_caller --> RemovePriceModifier
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePriceModifier` | `CShopping` | `0x3226a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942400` | — | — | DATA | No | Yes |
| `0x3226ac` | CShopping::RemovePriceModifier | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873280` | — | — | INDIRECTION | No | Yes |
| `0x8bb138` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CShopping::RemovePriceModifier | CShopping | DATA | Yes | Yes |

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

