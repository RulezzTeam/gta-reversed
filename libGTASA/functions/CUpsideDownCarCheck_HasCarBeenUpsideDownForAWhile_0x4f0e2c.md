# Function: `HasCarBeenUpsideDownForAWhile`

> **Qualified Name:** `CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0e2c` |
| **Signature** | `Bool8 HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck * this, Int32 CheckCarID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4f0e2c` .. `0x4f0ebb` |

## Function Metadata

**Comment:**

script.cpp:1703
DWARF DIE: 6026ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck * this, Int32 CheckCarID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0e2c
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: Bool8 HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck * this, Int32 CheckCarID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 * TYPE: long | long
 */

/* script.cpp:1703
   DWARF DIE: 6026ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck * this, Int32
   CheckCarID) */

Bool8 __thiscall
CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile(CUpsideDownCarCheck *this,Int32 CheckCarID)

{
  long lVar1;
  
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value] */
  if (this->Cars[0].CarID == CheckCarID) {
    lVar1 = 0;
  }
  else if (this->Cars[1].CarID == CheckCarID) {
    lVar1 = 1;
  }
  else if (this->Cars[2].CarID == CheckCarID) {
    lVar1 = 2;
  }
  else if (this->Cars[3].CarID == CheckCarID) {
    lVar1 = 3;
  }
  else if (this->Cars[4].CarID == CheckCarID) {
    lVar1 = 4;
  }
  else {
    if (this->Cars[5].CarID != CheckCarID) {
      return '\0';
    }
    lVar1 = 5;
  }
  return 2000 < this->Cars[lVar1].UpsideDownTimer;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 1 | `0x4f0e2c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f0e2c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f0e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 4 | `0x4f0e34` | **CBRANCH** | `` | `(ram, 0x4f0e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f0e38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4f0e3c` | **BRANCH** | `` | `(ram, 0x4f0ea0, 1)` | Unconditional jump to target address |
| 7 | `0x4f0e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 8 | `0x4f0e40` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f0e40` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f0e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f0e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 12 | `0x4f0e48` | **CBRANCH** | `` | `(ram, 0x4f0e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4f0e4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 14 | `0x4f0e50` | **BRANCH** | `` | `(ram, 0x4f0ea0, 1)` | Unconditional jump to target address |
| 15 | `0x4f0e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 16 | `0x4f0e54` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f0e54` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f0e54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f0e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 20 | `0x4f0e5c` | **CBRANCH** | `` | `(ram, 0x4f0e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f0e60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 22 | `0x4f0e64` | **BRANCH** | `` | `(ram, 0x4f0ea0, 1)` | Unconditional jump to target address |
| 23 | `0x4f0e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 24 | `0x4f0e68` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f0e68` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f0e68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f0e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 28 | `0x4f0e70` | **CBRANCH** | `` | `(ram, 0x4f0e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f0e74` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 30 | `0x4f0e78` | **BRANCH** | `` | `(ram, 0x4f0ea0, 1)` | Unconditional jump to target address |
| 31 | `0x4f0e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 32 | `0x4f0e7c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4f0e7c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4f0e7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4f0e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 36 | `0x4f0e84` | **CBRANCH** | `` | `(ram, 0x4f0e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4f0e88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 38 | `0x4f0e8c` | **BRANCH** | `` | `(ram, 0x4f0ea0, 1)` | Unconditional jump to target address |
| 39 | `0x4f0e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 40 | `0x4f0e90` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f0e90` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f0e90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f0e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 44 | `0x4f0e98` | **CBRANCH** | `` | `(ram, 0x4f0eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4f0e9c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 46 | `0x4f0ea0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4f0ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4f0ea4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f0ea4` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000a4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f0ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4f0eac` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x7d0, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 52 | `0x4f0eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x4f0eb0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4f00, 1)` | Direct copy/assignment of a value |
| 54 | `0x4f0eb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x4f0eb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CheckCarID | (register, 0x4008, 4) | ? | — | 7 | 115 | 108 |
| this | (register, 0x4000, 8) | ? | — | 202 | 219 | 17 |
| lVar1 | (register, 0x4040, 8) | ? | — | 184 | 227 | 43 |
| lVar1 | (register, 0x4040, 8) | ? | — | 14 | 184 | 170 |
| lVar1 | (register, 0x4040, 8) | ? | — | 56 | 184 | 128 |
| lVar1 | (register, 0x4040, 8) | ? | — | 72 | 184 | 112 |
| lVar1 | (register, 0x4040, 8) | ? | — | 90 | 184 | 94 |
| lVar1 | (register, 0x4040, 8) | ? | — | 106 | 184 | 78 |
| lVar1 | (register, 0x4040, 8) | ? | — | 122 | 184 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CheckCarID | typedef Int32 sdword | 1 |
| this | CUpsideDownCarCheck * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4f0ea0 | PTRADD@0x4f0ea4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0e2c | — |
| block_1 | BlockNode | B1 | 0x4f0e40 | — |
| block_2 | BlockNode | B2 | 0x4f0e54 | — |
| block_3 | BlockNode | B3 | 0x4f0e68 | — |
| block_4 | BlockNode | B4 | 0x4f0e7c | — |
| block_5 | BlockNode | B5 | 0x4f0e90 | — |
| block_6 | BlockNode | B6 | 0x4f0eb4 | — |
| block_7 | BlockNode | B7 | 0x4f0e9c | — |
| block_8 | BlockNode | B8 | 0x4f0e88 | — |
| block_9 | BlockNode | B9 | 0x4f0e74 | — |
| block_10 | BlockNode | B10 | 0x4f0e60 | — |
| block_11 | BlockNode | B11 | 0x4f0e4c | — |
| block_12 | BlockNode | B12 | 0x4f0e38 | — |
| block_13 | BlockNode | B13 | 0x4f0ea0 | — |
| stmt_0 | StmtNode | load | 0x4f0e2c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0e2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0e2c | 2 |
| expr_5 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0e30 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f0e34 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0e40, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f0e38 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4f0e3c | 6 |
| expr_13 | ExprNode | None (ram, 0x4f0ea0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4f0e40 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0e40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f0e40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0e40 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0e44 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4f0e48 | 12 |
| expr_25 | ExprNode | None (ram, 0x4f0e54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0e4c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4f0e50 | 14 |
| expr_29 | ExprNode | None (ram, 0x4f0ea0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4f0e54 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0e54 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0e54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0e54 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0e58 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4f0e5c | 20 |
| expr_41 | ExprNode | None (ram, 0x4f0e68, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0e60 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4f0e64 | 22 |
| expr_45 | ExprNode | None (ram, 0x4f0ea0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4f0e68 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f0e68 | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0e68 | 25 |
| expr_51 | ExprNode | (unique, 0x10000064, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0e68 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0e6c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4f0e70 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f0e7c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0e74 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4f0e78 | 30 |
| expr_61 | ExprNode | None (ram, 0x4f0ea0, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4f0e7c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f0e7c | 32 |
| expr_65 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f0e7c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0e7c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0e80 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4f0e84 | 36 |
| expr_73 | ExprNode | None (ram, 0x4f0e90, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0e88 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4f0e8c | 38 |
| expr_77 | ExprNode | None (ram, 0x4f0ea0, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4f0e90 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f0e90 | 40 |
| expr_81 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0e90 | 41 |
| expr_83 | ExprNode | (unique, 0x10000094, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0e90 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f0e94 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4f0e98 | 44 |
| expr_89 | ExprNode | None (ram, 0x4f0eb4, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f0e9c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f0ea0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_94 | StmtNode | load | 0x4f0ea4 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0ea4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f0ea4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000a4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0ea4 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f0eac | 51 |
| expr_103 | ExprNode | (unique, 0x4f00, 1) (const, 0x7d0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | return | 0x4f0eb0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f0eb0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (unique, 0x4f00, 1) | — | — |
| stmt_108 | StmtNode | return | 0x4f0eb8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f0eb8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 1 | 0x4f0e2c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f0e2c | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f0e30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x4f0e34 | if ((register, 0x108, 1)) goto (ram, 0x4f0e40, 1) |  | (ram, 0x4f0e40, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4f0e38 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4f0e3c | branch((ram, 0x4f0ea0, 1)) |  | (ram, 0x4f0ea0, 1) | inferred |
| 7 | 0x4f0e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 8 | 0x4f0e40 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f0e40 | (unique, 0x10000034, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f0e40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4f0e44 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x4f0e48 | if ((register, 0x108, 1)) goto (ram, 0x4f0e54, 1) |  | (ram, 0x4f0e54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4f0e4c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 14 | 0x4f0e50 | branch((ram, 0x4f0ea0, 1)) |  | (ram, 0x4f0ea0, 1) | inferred |
| 15 | 0x4f0e54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 16 | 0x4f0e54 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4f0e54 | (unique, 0x1000004c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f0e54 | (unique, 0xc000, 8) = ptradd((unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4f0e58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x4f0e5c | if ((register, 0x108, 1)) goto (ram, 0x4f0e68, 1) |  | (ram, 0x4f0e68, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4f0e60 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 22 | 0x4f0e64 | branch((ram, 0x4f0ea0, 1)) |  | (ram, 0x4f0ea0, 1) | inferred |
| 23 | 0x4f0e68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 24 | 0x4f0e68 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f0e68 | (unique, 0x10000064, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4f0e68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000054, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4f0e6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 28 | 0x4f0e70 | if ((register, 0x108, 1)) goto (ram, 0x4f0e7c, 1) |  | (ram, 0x4f0e7c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4f0e74 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 30 | 0x4f0e78 | branch((ram, 0x4f0ea0, 1)) |  | (ram, 0x4f0ea0, 1) | inferred |
| 31 | 0x4f0e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 32 | 0x4f0e7c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4f0e7c | (unique, 0x1000007c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4f0e7c | (unique, 0xc000, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4f0e80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 36 | 0x4f0e84 | if ((register, 0x108, 1)) goto (ram, 0x4f0e90, 1) |  | (ram, 0x4f0e90, 1), (register, 0x108, 1) | inferred |
| 37 | 0x4f0e88 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 38 | 0x4f0e8c | branch((ram, 0x4f0ea0, 1)) |  | (ram, 0x4f0ea0, 1) | inferred |
| 39 | 0x4f0e90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 40 | 0x4f0e90 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f0e90 | (unique, 0x10000094, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f0e90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000084, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4f0e94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 44 | 0x4f0e98 | if ((register, 0x108, 1)) goto (ram, 0x4f0eb4, 1) |  | (ram, 0x4f0eb4, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4f0e9c | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 46 | 0x4f0ea0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 47 | 0x4f0ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4f0ea4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f0ea4 | (unique, 0x100000e4, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000a4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4f0ea4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4f0eac | (unique, 0x4f00, 1) = int_less((const, 0x7d0, 4), (unique, 0x48f00, 4)) | (unique, 0x4f00, 1) | (const, 0x7d0, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x4f0eb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x4f0eb0 | (register, 0x4000, 1) = copy((unique, 0x4f00, 1)) | (register, 0x4000, 1) | (unique, 0x4f00, 1) | inferred |
| 54 | 0x4f0eb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x4f0eb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0e2c\n0x4f0e34"]
    BB1["Block 1\n0x4f0e40\n0x4f0e48"]
    BB2["Block 2\n0x4f0e54\n0x4f0e5c"]
    BB3["Block 3\n0x4f0e68\n0x4f0e70"]
    BB4["Block 4\n0x4f0e7c\n0x4f0e84"]
    BB5["Block 5\n0x4f0e90\n0x4f0e98"]
    BB6["Block 6\n0x4f0eb4\n0x4f0eb8"]
    BB7["Block 7\n0x4f0e9c\n0x4f0e9c"]
    BB8["Block 8\n0x4f0e88\n0x4f0e8c"]
    BB9["Block 9\n0x4f0e74\n0x4f0e78"]
    BB10["Block 10\n0x4f0e60\n0x4f0e64"]
    BB11["Block 11\n0x4f0e4c\n0x4f0e50"]
    BB12["Block 12\n0x4f0e38\n0x4f0e3c"]
    BB13["Block 13\n0x4f0ea0\n0x4f0eb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0e2c | 0x4f0e34 | 0 | 2 |
| 1 | 0x4f0e40 | 0x4f0e48 | 1 | 2 |
| 2 | 0x4f0e54 | 0x4f0e5c | 1 | 2 |
| 3 | 0x4f0e68 | 0x4f0e70 | 1 | 2 |
| 4 | 0x4f0e7c | 0x4f0e84 | 1 | 2 |
| 5 | 0x4f0e90 | 0x4f0e98 | 1 | 2 |
| 6 | 0x4f0eb4 | 0x4f0eb8 | 1 | 0 |
| 7 | 0x4f0e9c | 0x4f0e9c | 1 | 1 |
| 8 | 0x4f0e88 | 0x4f0e8c | 1 | 1 |
| 9 | 0x4f0e74 | 0x4f0e78 | 1 | 1 |
| 10 | 0x4f0e60 | 0x4f0e64 | 1 | 1 |
| 11 | 0x4f0e4c | 0x4f0e50 | 1 | 1 |
| 12 | 0x4f0e38 | 0x4f0e3c | 1 | 1 |
| 13 | 0x4f0ea0 | 0x4f0eb0 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0e2c\n0x4f0e37"]
    BB1["Block 1\n0x4f0e38\n0x4f0e3f"]
    BB2["Block 2\n0x4f0e40\n0x4f0e4b"]
    BB3["Block 3\n0x4f0e4c\n0x4f0e53"]
    BB4["Block 4\n0x4f0e54\n0x4f0e5f"]
    BB5["Block 5\n0x4f0e60\n0x4f0e67"]
    BB6["Block 6\n0x4f0e68\n0x4f0e73"]
    BB7["Block 7\n0x4f0e74\n0x4f0e7b"]
    BB8["Block 8\n0x4f0e7c\n0x4f0e87"]
    BB9["Block 9\n0x4f0e88\n0x4f0e8f"]
    BB10["Block 10\n0x4f0e90\n0x4f0e9b"]
    BB11["Block 11\n0x4f0e9c\n0x4f0e9f"]
    BB12["Block 12\n0x4f0ea0\n0x4f0eb3"]
    BB13["Block 13\n0x4f0eb4\n0x4f0ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0e2c | 0x4f0e37 | 3 |
| 1 | 0x4f0e38 | 0x4f0e3f | 2 |
| 2 | 0x4f0e40 | 0x4f0e4b | 3 |
| 3 | 0x4f0e4c | 0x4f0e53 | 2 |
| 4 | 0x4f0e54 | 0x4f0e5f | 3 |
| 5 | 0x4f0e60 | 0x4f0e67 | 2 |
| 6 | 0x4f0e68 | 0x4f0e73 | 3 |
| 7 | 0x4f0e74 | 0x4f0e7b | 2 |
| 8 | 0x4f0e7c | 0x4f0e87 | 3 |
| 9 | 0x4f0e88 | 0x4f0e8f | 2 |
| 10 | 0x4f0e90 | 0x4f0e9b | 3 |
| 11 | 0x4f0e9c | 0x4f0e9f | 1 |
| 12 | 0x4f0ea0 | 0x4f0eb3 | 5 |
| 13 | 0x4f0eb4 | 0x4f0ebb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 1 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CheckCarID | typedef Int32 sdword |
| parameter | this | CUpsideDownCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarBeenUpsideDownForAWhile["HasCarBeenUpsideDownForAWhile"]
    HasCarBeenUpsideDownForAWhile_caller["HasCarBeenUpsideDownForAWhile"]
    HasCarBeenUpsideDownForAWhile_caller --> HasCarBeenUpsideDownForAWhile
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCarBeenUpsideDownForAWhile` | `CUpsideDownCarCheck` | `0x324c90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436f8` | — | — | DATA | No | Yes |
| `0x324c9c` | CUpsideDownCarCheck::HasCarBeenUpsideDownForAWhile | CUpsideDownCarCheck | COMPUTED_CALL | Yes | Yes |
| `0x8728f0` | — | — | INDIRECTION | No | Yes |
| `0x8b8610` | — | — | DATA | No | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

