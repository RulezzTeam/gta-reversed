# Function: `inflateSetDictionary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b3e10` |
| **Signature** | `int inflateSetDictionary(z_streamp.conflict1 z, Bytef * dictionary, uInt dictLength)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x3b3e10` .. `0x3b3ec3` |

## Function Metadata

**Comment:**

inflate.c:278
DWARF DIE: 1984f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b3e10
 * Signature: int inflateSetDictionary(z_streamp.conflict1 z, Bytef * dictionary, uInt dictLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: adler32 @ 0x330870 | (global)
 * CALLEE: inflate_set_dictionary @ 0x32d370 | (global)
 * TYPE: int | int
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: typedef z_streamp.conflict1 z_stream.conflict1 * | typedef z_streamp.conflict1 z_stream.conflict1
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: uint | uint
 */

/* inflate.c:278
   DWARF DIE: 1984f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int inflateSetDictionary(z_streamp_conflict1 z,Bytef *dictionary,uInt dictLength)

{
  uInt n;
  uint uVar1;
  uInt uVar2;
  int iVar3;
  uLong uVar4;
  
                    /* Unresolved local var: uInt length@[???] */
  if (((z == (z_streamp_conflict1)0x0) || (z->state == (internal_state_conflict1 *)0x0)) ||
     (z->state->mode != DICT0)) {
    iVar3 = -2;
  }
  else {
    uVar4 = adler32(1,dictionary,dictLength);
    if (uVar4 == z->adler) {
      z->adler = 1;
      uVar1 = 1 << (ulong)(z->state->wbits & 0x1f);
      uVar2 = uVar1 - 1;
      n = dictLength;
      if (uVar1 <= dictLength) {
        n = uVar2;
        dictionary = dictionary + (dictLength - uVar2);
      }
      inflate_set_dictionary((inflate_blocks_statef *)z->state->blocks,dictionary,n);
      iVar3 = 0;
      z->state->mode = BLOCKS;
    }
    else {
      iVar3 = -3;
    }
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b3e2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b3e2c` | **CBRANCH** | `` | `(ram, 0x3b3ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b3e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b3e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b3e34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3b3e34` | **CBRANCH** | `` | `(ram, 0x3b3ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b3e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 7 | `0x3b3e38` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b3e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3b3e40` | **CBRANCH** | `` | `(ram, 0x3b3ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b3e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330870, 8), (const, 0x1, 8), (register, 0x4008, 8), (register...` | Direct function call |
| 11 | `0x3b3e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3b3e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b3e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 14 | `0x3b3e60` | **CBRANCH** | `` | `(ram, 0x3b3ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b3e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3b3e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b3e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8)` | Store value to memory address |
| 18 | `0x3b3e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b3e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x3b3e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b3e70` | **LOAD** | `(unique, 0x10000093, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3b3e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b3e70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 24 | `0x3b3e74` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x3b3e74` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3b3e74` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x3b3e78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer subtraction |
| 28 | `0x3b3e80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 29 | `0x3b3e80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x3b3e84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3b3e88` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4f200, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x3b3e88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3b3e88` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 34 | `0x3b3e88` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 35 | `0x3b3e8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3b3e8c` | **MULTIEQUAL** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000083, 8), (unique, 0x1000008b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b3e8c` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 38 | `0x3b3e8c` | **COPY** | `(unique, 0x1000008b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 39 | `0x3b3e90` | **CALL** | `` | `(ram, 0x32d370, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8), (...` | Direct function call |
| 40 | `0x3b3e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3b3e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b3e98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x3b3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x7, 4)` | Store value to memory address |
| 44 | `0x3b3ea0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b3ea4` | **BRANCH** | `` | `(ram, 0x3b3eac, 1)` | Unconditional jump to target address |
| 46 | `0x3b3ea8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 47 | `0x3b3eac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x59b00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3b3eb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3b3eb8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 50 | `0x3b3ebc` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 51 | `0x3b3ec0` | **BRANCH** | `` | `(ram, 0x3b3eac, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x59b00, 4) | ? | — | 147 | 278 | 131 |
| iVar3 | (register, 0x4000, 4) | ? | — | 226 | 278 | 52 |
| iVar3 | (register, 0x4000, 4) | ? | — | 277 | 278 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 278 | 279 | 1 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 81 | 312 | 231 |
| z | (register, 0x4000, 8) | ? | — | 28 | 309 | 281 |
| dictionary | (unique, 0x1000002a, 8) | ? | — | 114 | 282 | 168 |
| dictionary | (unique, 0x10000083, 8) | ? | — | 282 | 313 | 31 |
| dictionary | (unique, 0x1000008b, 8) | ? | — | 282 | 314 | 32 |
| dictionary | (register, 0x4008, 8) | ? | — | 54 | 313 | 259 |
| dictLength | (register, 0x4010, 4) | ? | — | 54 | 311 | 257 |
| uVar4 | (register, 0x4000, 8) | ? | — | 54 | 61 | 7 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 79 | 102 | 23 |
| n | (unique, 0x3b200, 4) | ? | — | 114 | 179 | 65 |
| n | (unique, 0x1000007b, 4) | ? | — | 179 | 311 | 132 |
| n | (unique, 0x1000007f, 4) | ? | — | 179 | 312 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | typedef z_streamp.conflict1 z_stream.conflict1 * | 1 |
| dictionary | Bytef * | 4 |
| dictLength | typedef uInt uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x3b3eac | COPY@0x3b3eb8 |
| dictionary | (unique, 0x1000002a, 8) | 0x3b3e8c | CALL@0x3b3e90 |
| n | (unique, 0x3b200, 4) | 0x3b3e8c | CALL@0x3b3e90 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b3e10 | — |
| block_1 | BlockNode | B1 | 0x3b3e30 | — |
| block_2 | BlockNode | B2 | 0x3b3e38 | — |
| block_3 | BlockNode | B3 | 0x3b3ea8 | — |
| block_4 | BlockNode | B4 | 0x3b3e44 | — |
| block_5 | BlockNode | B5 | 0x3b3ebc | — |
| block_6 | BlockNode | B6 | 0x3b3e64 | — |
| block_7 | BlockNode | B7 | 0x3b3e88 | — |
| block_8 | BlockNode | B8 | 0x3b3e8c | — |
| block_9 | BlockNode | B9 | 0x3b3eac | — |
| stmt_0 | StmtNode | assignment | 0x3b3e2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b3e2c | 1 |
| expr_3 | ExprNode | None (ram, 0x3b3ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3b3e30 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b3e30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b3e34 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3b3e34 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b3ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b3e38 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b3e38 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b3e3c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3b3e40 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b3ea8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3b3e54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x330870, 8), (const, 0x1, 8), (register, 0x4008,... | — | — |
| stmt_22 | StmtNode | load | 0x3b3e58 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b3e58 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b3e5c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3b3e60 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b3ebc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3b3e64 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b3e64 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3b3e68 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b3e68 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b3e6c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b3e6c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3b3e70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b3e70 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b3e70 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000093, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b3e74 | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b3e74 | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b3e74 | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b3e78 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4f200, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b3e80 | 28 |
| expr_57 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b3e80 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b3e84 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3b3e88 | 31 |
| expr_63 | ExprNode | (unique, 0x3600, 1) (unique, 0x4f200, 4), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3b3e88 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b3e88 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 4) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b3e88 | 34 |
| expr_69 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b3e8c | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b3e8c | 36 |
| expr_73 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b3e8c | 37 |
| expr_75 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b3e8c | 38 |
| expr_77 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3b3e90 | 39 |
| expr_79 | ExprNode | None (ram, 0x32d370, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8), (uni... | — | — |
| stmt_80 | StmtNode | load | 0x3b3e94 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b3e94 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b3e98 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x3b3ea0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b3ea0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3b3ea4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3b3eac, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b3ea8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b3eac | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x59b00, 4), (register,... | — | — |
| stmt_96 | StmtNode | return | 0x3b3eb8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b3eb8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b3ebc | 50 |
| expr_101 | ExprNode | (unique, 0x59b00, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3b3ec0 | 51 |
| expr_103 | ExprNode | None (ram, 0x3b3eac, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b3e2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b3e2c | if ((unique, 0x31600, 1)) goto (ram, 0x3b3ea8, 1) |  | (ram, 0x3b3ea8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b3e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b3e30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3b3e34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b3e34 | if ((unique, 0x31600, 1)) goto (ram, 0x3b3ea8, 1) |  | (ram, 0x3b3ea8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3b3e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 7 | 0x3b3e38 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b3e3c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 9 | 0x3b3e40 | if ((register, 0x108, 1)) goto (ram, 0x3b3ea8, 1) |  | (ram, 0x3b3ea8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3b3e54 | (register, 0x4000, 8) = (ram, 0x330870, 8)((const, 0x1, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x330870, 8), (const, 0x1, 8), (register, 0x4008, 8), (regist... | inferred |
| 11 | 0x3b3e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3b3e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 13 | 0x3b3e5c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x3b3e60 | if ((register, 0x108, 1)) goto (ram, 0x3b3ebc, 1) |  | (ram, 0x3b3ebc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3b3e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3b3e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x3b3e68 | *((unique, 0xc200, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | exact |
| 18 | 0x3b3e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 19 | 0x3b3e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x3b3e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x3b3e70 | (unique, 0x10000093, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3b3e70 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x3b3e70 | (register, 0x4000, 8) = cast((unique, 0x10000093, 8)) | (register, 0x4000, 8) | (unique, 0x10000093, 8) | inferred |
| 24 | 0x3b3e74 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x3b3e74 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x3b3e74 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x3b3e78 | (unique, 0x78c00, 4) = (unique, 0x4f200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 28 | 0x3b3e80 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x78c00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | exact |
| 29 | 0x3b3e80 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 30 | 0x3b3e84 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3b3e88 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4f200, 4), (register, 0x4010, 4)) | (unique, 0x3600, 1) | (unique, 0x4f200, 4), (register, 0x4010, 4) | inferred |
| 32 | 0x3b3e88 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 33 | 0x3b3e88 | (unique, 0x1000007b, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000007b, 4) | (register, 0x4010, 4) | inferred |
| 34 | 0x3b3e88 | (unique, 0x10000083, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x3b3e8c | (unique, 0x3b200, 4) = phi((unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | inferred |
| 36 | 0x3b3e8c | (unique, 0x1000002a, 8) = phi((unique, 0x10000083, 8), (unique, 0x1000008b, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000083, 8), (unique, 0x1000008b, 8) | inferred |
| 37 | 0x3b3e8c | (unique, 0x1000007f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000007f, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x3b3e8c | (unique, 0x1000008b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000008b, 8) | (unique, 0x24100, 8) | inferred |
| 39 | 0x3b3e90 | (ram, 0x32d370, 8)((register, 0x4000, 8), (unique, 0x1000002a, 8), (unique, 0x3b200, 4)) |  | (ram, 0x32d370, 8), (register, 0x4000, 8), (unique, 0x1000002a, 8),... | inferred |
| 40 | 0x3b3e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3b3e94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x3b3e98 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x3b3ea0 | *((unique, 0x10000073, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (const, 0x7, 4) | exact |
| 44 | 0x3b3ea0 | (unique, 0x10000073, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3b3ea4 | branch((ram, 0x3b3eac, 1)) |  | (ram, 0x3b3eac, 1) | inferred |
| 46 | 0x3b3ea8 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 47 | 0x3b3eac | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x59b00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x59b00, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x3b3eb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3b3eb8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x3b3ebc | (unique, 0x59b00, 4) = copy((const, 0xfffffffd, 4)) | (unique, 0x59b00, 4) | (const, 0xfffffffd, 4) | inferred |
| 51 | 0x3b3ec0 | branch((ram, 0x3b3eac, 1)) |  | (ram, 0x3b3eac, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3e10\n0x3b3e2c"]
    BB1["Block 1\n0x3b3e30\n0x3b3e34"]
    BB2["Block 2\n0x3b3e38\n0x3b3e40"]
    BB3["Block 3\n0x3b3ea8\n0x3b3ea8"]
    BB4["Block 4\n0x3b3e44\n0x3b3e60"]
    BB5["Block 5\n0x3b3ebc\n0x3b3ec0"]
    BB6["Block 6\n0x3b3e64\n0x3b3e88"]
    BB7["Block 7\n0x3b3e88\n0x3b3e8c"]
    BB8["Block 8\n0x3b3e8c\n0x3b3ea4"]
    BB9["Block 9\n0x3b3eac\n0x3b3eb8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b3e10 | 0x3b3e2c | 0 | 2 |
| 1 | 0x3b3e30 | 0x3b3e34 | 1 | 2 |
| 2 | 0x3b3e38 | 0x3b3e40 | 1 | 2 |
| 3 | 0x3b3ea8 | 0x3b3ea8 | 3 | 1 |
| 4 | 0x3b3e44 | 0x3b3e60 | 1 | 2 |
| 5 | 0x3b3ebc | 0x3b3ec0 | 1 | 1 |
| 6 | 0x3b3e64 | 0x3b3e88 | 1 | 2 |
| 7 | 0x3b3e88 | 0x3b3e8c | 1 | 1 |
| 8 | 0x3b3e8c | 0x3b3ea4 | 2 | 1 |
| 9 | 0x3b3eac | 0x3b3eb8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b3e10\n0x3b3e2f"]
    BB1["Block 1\n0x3b3e30\n0x3b3e37"]
    BB2["Block 2\n0x3b3e38\n0x3b3e43"]
    BB3["Block 3\n0x3b3e44\n0x3b3e63"]
    BB4["Block 4\n0x3b3e64\n0x3b3ea7"]
    BB5["Block 5\n0x3b3ea8\n0x3b3eab"]
    BB6["Block 6\n0x3b3eac\n0x3b3ebb"]
    BB7["Block 7\n0x3b3ebc\n0x3b3ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b3e10 | 0x3b3e2f | 8 |
| 1 | 0x3b3e30 | 0x3b3e37 | 2 |
| 2 | 0x3b3e38 | 0x3b3e43 | 3 |
| 3 | 0x3b3e44 | 0x3b3e63 | 8 |
| 4 | 0x3b3e64 | 0x3b3ea7 | 17 |
| 5 | 0x3b3ea8 | 0x3b3eab | 1 |
| 6 | 0x3b3eac | 0x3b3ebb | 4 |
| 7 | 0x3b3ebc | 0x3b3ec3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | typedef z_streamp.conflict1 z_stream.... |
| parameter | dictionary | Bytef * |
| parameter | dictLength | typedef uInt uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330870, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d370, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflateSetDictionary["inflateSetDictionary"]
    adler32_callee["adler32"]
    inflateSetDictionary -->|"call"| adler32_callee
    inflate_set_dictionary_callee["inflate_set_dictionary"]
    inflateSetDictionary -->|"call"| inflate_set_dictionary_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `adler32` | `—` | `0x330870` | `0x3b3e54` | No | Yes | adler32 |
| `inflate_set_dictionary` | `—` | `0x32d370` | `0x3b3e90` | No | Yes | inflate_set_dictionary |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aaf0` | — | — | INDIRECTION | No | Yes |
| `0x897678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | inflateSetDictionary | — | WRITE | Yes | Yes |
