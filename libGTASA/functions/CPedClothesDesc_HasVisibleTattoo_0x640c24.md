# Function: `HasVisibleTattoo`

> **Qualified Name:** `CPedClothesDesc::HasVisibleTattoo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640c24` |
| **Signature** | `bool HasVisibleTattoo(CPedClothesDesc * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x640c24` .. `0x640cb3` |

## Function Metadata

**Comment:**

clothes.cpp:119
DWARF DIE: bbe2da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasVisibleTattoo(CPedClothesDesc * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640c24
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: bool HasVisibleTattoo(CPedClothesDesc * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 */

/* clothes.cpp:119
   DWARF DIE: bbe2da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasVisibleTattoo(CPedClothesDesc * this) */

bool __thiscall CPedClothesDesc::HasVisibleTattoo(CPedClothesDesc *this)

{
  if (this->texturesKeyArray[4] != 0) {
    return true;
  }
  if (this->texturesKeyArray[5] != 0) {
    return true;
  }
  if (this->texturesKeyArray[6] != 0) {
    return true;
  }
  if (this->texturesKeyArray[7] != 0) {
    return true;
  }
  if (this->texturesKeyArray[8] != 0) {
    return true;
  }
  if (this->texturesKeyArray[9] != 0) {
    return true;
  }
  if (this->texturesKeyArray[10] != 0) {
    return true;
  }
  if (this->texturesKeyArray[0xb] != 0) {
    return true;
  }
  return this->texturesKeyArray[0xc] != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x640c24` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640c24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000000c, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x640c28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x640c28` | **CBRANCH** | `` | `(ram, 0x640c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x640c30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x640c30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x640c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x640c34` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x640c34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x640c38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x640c38` | **CBRANCH** | `` | `(ram, 0x640c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x640c40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x640c40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x640c44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x640c44` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x640c44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x640c48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x640c48` | **CBRANCH** | `` | `(ram, 0x640c54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x640c50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x640c50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x640c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x640c54` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x640c54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x640c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x640c58` | **CBRANCH** | `` | `(ram, 0x640c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x640c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x640c60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x640c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x640c64` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x640c64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x640c68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x640c68` | **CBRANCH** | `` | `(ram, 0x640c74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x640c70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x640c70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x640c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x640c74` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x640c74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x640c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x640c78` | **CBRANCH** | `` | `(ram, 0x640c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x640c80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x640c80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x640c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x640c84` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x640c84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x640c88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x640c88` | **CBRANCH** | `` | `(ram, 0x640c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x640c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x640c90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x640c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x640c94` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x640c94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x640c98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x640c98` | **CBRANCH** | `` | `(ram, 0x640ca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x640ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x640ca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x640ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x640ca4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x640ca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x640ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x640cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x640cb0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 120 | 136 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640c24 | — |
| block_1 | BlockNode | B1 | 0x640c34 | — |
| block_2 | BlockNode | B2 | 0x640c44 | — |
| block_3 | BlockNode | B3 | 0x640c54 | — |
| block_4 | BlockNode | B4 | 0x640c64 | — |
| block_5 | BlockNode | B5 | 0x640c74 | — |
| block_6 | BlockNode | B6 | 0x640c84 | — |
| block_7 | BlockNode | B7 | 0x640c94 | — |
| block_8 | BlockNode | B8 | 0x640ca4 | — |
| block_9 | BlockNode | B9 | 0x640c9c | — |
| block_10 | BlockNode | B10 | 0x640c8c | — |
| block_11 | BlockNode | B11 | 0x640c7c | — |
| block_12 | BlockNode | B12 | 0x640c6c | — |
| block_13 | BlockNode | B13 | 0x640c5c | — |
| block_14 | BlockNode | B14 | 0x640c4c | — |
| block_15 | BlockNode | B15 | 0x640c3c | — |
| block_16 | BlockNode | B16 | 0x640c2c | — |
| stmt_0 | StmtNode | load | 0x640c24 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640c24 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640c24 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000c, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x640c28 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x640c28 | 4 |
| expr_9 | ExprNode | None (ram, 0x640c34, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x640c30 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x640c30 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x640c34 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640c34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x640c34 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x640c38 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x640c38 | 11 |
| expr_23 | ExprNode | None (ram, 0x640c44, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x640c40 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x640c40 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x640c44 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x640c44 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x640c44 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x640c48 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x640c48 | 18 |
| expr_37 | ExprNode | None (ram, 0x640c54, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | return | 0x640c50 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x640c50 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x640c54 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x640c54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x640c54 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x640c58 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x640c58 | 25 |
| expr_51 | ExprNode | None (ram, 0x640c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | return | 0x640c60 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x640c60 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x640c64 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x640c64 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x640c64 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x640c68 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x640c68 | 32 |
| expr_65 | ExprNode | None (ram, 0x640c74, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | return | 0x640c70 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x640c70 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x640c74 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x640c74 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x640c74 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x640c78 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x640c78 | 39 |
| expr_79 | ExprNode | None (ram, 0x640c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | return | 0x640c80 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x640c80 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x640c84 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x640c84 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x640c84 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x640c88 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x640c88 | 46 |
| expr_93 | ExprNode | None (ram, 0x640c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | return | 0x640c90 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x640c90 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x640c94 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x640c94 | 50 |
| expr_101 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x640c94 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x640c98 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x640c98 | 53 |
| expr_107 | ExprNode | None (ram, 0x640ca4, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | return | 0x640ca0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x640ca0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x640ca4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x640ca4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x640ca4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x640ca8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | return | 0x640cb0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x640cb0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640c24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x640c24 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x640c24 | (unique, 0xc000, 8) = ptradd((unique, 0x1000000c, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000c, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 3 | 0x640c28 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x640c28 | if ((unique, 0x31500, 1)) goto (ram, 0x640c34, 1) |  | (ram, 0x640c34, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x640c30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x640c30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x640c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x640c34 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x640c34 | (unique, 0xc000, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 10 | 0x640c38 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x640c38 | if ((unique, 0x31500, 1)) goto (ram, 0x640c44, 1) |  | (ram, 0x640c44, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x640c40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x640c40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x640c44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x640c44 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x640c44 | (unique, 0xc000, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 17 | 0x640c48 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x640c48 | if ((unique, 0x31500, 1)) goto (ram, 0x640c54, 1) |  | (ram, 0x640c54, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x640c50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x640c50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x640c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x640c54 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x640c54 | (unique, 0xc000, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 24 | 0x640c58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x640c58 | if ((unique, 0x31500, 1)) goto (ram, 0x640c64, 1) |  | (ram, 0x640c64, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x640c60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x640c60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x640c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x640c64 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x640c64 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004c, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 31 | 0x640c68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x640c68 | if ((unique, 0x31500, 1)) goto (ram, 0x640c74, 1) |  | (ram, 0x640c74, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x640c70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x640c70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x640c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x640c74 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x640c74 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 38 | 0x640c78 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x640c78 | if ((unique, 0x31500, 1)) goto (ram, 0x640c84, 1) |  | (ram, 0x640c84, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x640c80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x640c80 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x640c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x640c84 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x640c84 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006c, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 45 | 0x640c88 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x640c88 | if ((unique, 0x31500, 1)) goto (ram, 0x640c94, 1) |  | (ram, 0x640c94, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x640c90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x640c90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x640c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x640c94 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x640c94 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007c, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 52 | 0x640c98 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x640c98 | if ((unique, 0x31500, 1)) goto (ram, 0x640ca4, 1) |  | (ram, 0x640ca4, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x640ca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x640ca0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x640ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x640ca4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x640ca4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000008c, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 59 | 0x640ca8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x640cb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x640cb0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x640c24\n0x640c28"]
    BB1["Block 1\n0x640c34\n0x640c38"]
    BB2["Block 2\n0x640c44\n0x640c48"]
    BB3["Block 3\n0x640c54\n0x640c58"]
    BB4["Block 4\n0x640c64\n0x640c68"]
    BB5["Block 5\n0x640c74\n0x640c78"]
    BB6["Block 6\n0x640c84\n0x640c88"]
    BB7["Block 7\n0x640c94\n0x640c98"]
    BB8["Block 8\n0x640ca4\n0x640cb0"]
    BB9["Block 9\n0x640c9c\n0x640ca0"]
    BB10["Block 10\n0x640c8c\n0x640c90"]
    BB11["Block 11\n0x640c7c\n0x640c80"]
    BB12["Block 12\n0x640c6c\n0x640c70"]
    BB13["Block 13\n0x640c5c\n0x640c60"]
    BB14["Block 14\n0x640c4c\n0x640c50"]
    BB15["Block 15\n0x640c3c\n0x640c40"]
    BB16["Block 16\n0x640c2c\n0x640c30"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640c24 | 0x640c28 | 0 | 2 |
| 1 | 0x640c34 | 0x640c38 | 1 | 2 |
| 2 | 0x640c44 | 0x640c48 | 1 | 2 |
| 3 | 0x640c54 | 0x640c58 | 1 | 2 |
| 4 | 0x640c64 | 0x640c68 | 1 | 2 |
| 5 | 0x640c74 | 0x640c78 | 1 | 2 |
| 6 | 0x640c84 | 0x640c88 | 1 | 2 |
| 7 | 0x640c94 | 0x640c98 | 1 | 2 |
| 8 | 0x640ca4 | 0x640cb0 | 1 | 0 |
| 9 | 0x640c9c | 0x640ca0 | 1 | 0 |
| 10 | 0x640c8c | 0x640c90 | 1 | 0 |
| 11 | 0x640c7c | 0x640c80 | 1 | 0 |
| 12 | 0x640c6c | 0x640c70 | 1 | 0 |
| 13 | 0x640c5c | 0x640c60 | 1 | 0 |
| 14 | 0x640c4c | 0x640c50 | 1 | 0 |
| 15 | 0x640c3c | 0x640c40 | 1 | 0 |
| 16 | 0x640c2c | 0x640c30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x640c24\n0x640c2b"]
    BB1["Block 1\n0x640c2c\n0x640c33"]
    BB2["Block 2\n0x640c34\n0x640c3b"]
    BB3["Block 3\n0x640c3c\n0x640c43"]
    BB4["Block 4\n0x640c44\n0x640c4b"]
    BB5["Block 5\n0x640c4c\n0x640c53"]
    BB6["Block 6\n0x640c54\n0x640c5b"]
    BB7["Block 7\n0x640c5c\n0x640c63"]
    BB8["Block 8\n0x640c64\n0x640c6b"]
    BB9["Block 9\n0x640c6c\n0x640c73"]
    BB10["Block 10\n0x640c74\n0x640c7b"]
    BB11["Block 11\n0x640c7c\n0x640c83"]
    BB12["Block 12\n0x640c84\n0x640c8b"]
    BB13["Block 13\n0x640c8c\n0x640c93"]
    BB14["Block 14\n0x640c94\n0x640c9b"]
    BB15["Block 15\n0x640c9c\n0x640ca3"]
    BB16["Block 16\n0x640ca4\n0x640cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640c24 | 0x640c2b | 2 |
| 1 | 0x640c2c | 0x640c33 | 2 |
| 2 | 0x640c34 | 0x640c3b | 2 |
| 3 | 0x640c3c | 0x640c43 | 2 |
| 4 | 0x640c44 | 0x640c4b | 2 |
| 5 | 0x640c4c | 0x640c53 | 2 |
| 6 | 0x640c54 | 0x640c5b | 2 |
| 7 | 0x640c5c | 0x640c63 | 2 |
| 8 | 0x640c64 | 0x640c6b | 2 |
| 9 | 0x640c6c | 0x640c73 | 2 |
| 10 | 0x640c74 | 0x640c7b | 2 |
| 11 | 0x640c7c | 0x640c83 | 2 |
| 12 | 0x640c84 | 0x640c8b | 2 |
| 13 | 0x640c8c | 0x640c93 | 2 |
| 14 | 0x640c94 | 0x640c9b | 2 |
| 15 | 0x640c9c | 0x640ca3 | 2 |
| 16 | 0x640ca4 | 0x640cb3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 5 | 11 |
| 4 | 12 |
| 3 | 13 |
| 2 | 14 |
| 1 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasVisibleTattoo["HasVisibleTattoo"]
    HasVisibleTattoo_caller["HasVisibleTattoo"]
    HasVisibleTattoo_caller --> HasVisibleTattoo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasVisibleTattoo` | `CPedClothesDesc` | `0x327f60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945060` | — | — | DATA | No | Yes |
| `0x327f6c` | CPedClothesDesc::HasVisibleTattoo | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af90` | — | — | INDIRECTION | No | Yes |
| `0x8da9d0` | — | — | DATA | No | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

