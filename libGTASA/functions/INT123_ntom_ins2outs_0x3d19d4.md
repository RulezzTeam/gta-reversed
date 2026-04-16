# Function: `INT123_ntom_ins2outs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d19d4` |
| **Signature** | `off_t INT123_ntom_ins2outs(mpg123_handle * fr, off_t ins)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3d19d4` .. `0x3d1a9b` |

## Function Metadata

**Comment:**

ntom.c:104
DWARF DIE: 1f0641
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d19d4
 * Signature: off_t INT123_ntom_ins2outs(mpg123_handle * fr, off_t ins)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* ntom.c:104
   DWARF DIE: 1f0641
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_ntom_ins2outs(mpg123_handle *fr,off_t ins)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: off_t soff@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: off_t ntm@[DW_OP_constu: 16384; DW_OP_stack_value]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: off_t block@[???] */
  if (fr->lay == 1) {
    lVar3 = 0x180;
  }
  else if (fr->lay == 2) {
    lVar3 = 0x480;
  }
  else if (fr->lsf == 0) {
    lVar3 = 0x240;
    if (fr->mpeg25 == 0) {
      lVar3 = 0x480;
    }
  }
  else {
    lVar3 = 0x240;
  }
  if (ins < 1) {
    return 0;
  }
  lVar2 = 0;
  lVar4 = 0x4000;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: off_t nowblock@[???] */
    lVar1 = lVar3;
    if (ins <= lVar3) {
      lVar1 = ins;
    }
    lVar4 = lVar4 + lVar1 * fr->ntom_step;
    ins = ins - lVar1;
    lVar1 = lVar4 + 0x7fff;
    if (-1 < lVar4) {
      lVar1 = lVar4;
    }
    lVar2 = lVar2 + (lVar1 >> 0xf);
    lVar4 = lVar4 % 0x8000;
  } while (0 < ins);
  return lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d19d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d19d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d19dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x3d19e0` | **CBRANCH** | `` | `(ram, 0x3d1a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d19e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x3d19e8` | **CBRANCH** | `` | `(ram, 0x3d1a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d19ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 7 | `0x3d19fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x3d19fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d1a00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3d1a04` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x3d1a0c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3d1a0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3d1a0c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3d1a10` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4008, 8), (unique, 0x10000094, 8)` | Signed integer less-than-or-equal (<=) |
| 15 | `0x3d1a10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d1a10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3d1a10` | **COPY** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000094, 8)` | Direct copy/assignment of a value |
| 18 | `0x3d1a10` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 19 | `0x3d1a14` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (register, 0x4050, 8)` | Integer multiplication |
| 20 | `0x3d1a14` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 21 | `0x3d1a18` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 22 | `0x3d1a1c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (const, 0x7fff, 8)` | Integer addition |
| 23 | `0x3d1a20` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 24 | `0x3d1a24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3d1a24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000009e, 8), (unique, 0x100000a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3d1a24` | **COPY** | `(unique, 0x1000009e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 27 | `0x3d1a24` | **COPY** | `(unique, 0x100000a6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 28 | `0x3d1a28` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x3d1a28` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8c00, 8)` | Integer addition |
| 30 | `0x3d1a34` | **INT_SREM** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 31 | `0x3d1a38` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 32 | `0x3d1a38` | **CBRANCH** | `` | `(ram, 0x3d1a0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3d1a3c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 34 | `0x3d1a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x3d1a44` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 36 | `0x3d1a54` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3d1a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x3d1a60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x3d1a60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3d1a64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x3d1a64` | **CBRANCH** | `` | `(ram, 0x3d1a78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3d1a68` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 43 | `0x3d1a7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x3d1a7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d1a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x3d1a8c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 47 | `0x3d1a8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3d1a8c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 49 | `0x3d1a94` | **INT_SLESS** | `(unique, 0x10000093, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 50 | `0x3d1a94` | **CBRANCH** | `` | `(ram, 0x3d19f8, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3d1a94` | **MULTIEQUAL** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4048, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ins | (register, 0x4008, 8) | ? | — | 65 | 336 | 271 |
| ins | (register, 0x4008, 8) | ? | — | 183 | 275 | 92 |
| ins | (register, 0x4008, 8) | ? | — | 72 | 275 | 203 |
| lVar4 | (register, 0x4060, 8) | ? | — | 71 | 334 | 263 |
| lVar4 | (register, 0x4060, 8) | ? | — | 71 | 291 | 220 |
| lVar4 | (register, 0x4060, 8) | ? | — | 50 | 291 | 241 |
| lVar4 | (register, 0x4060, 8) | ? | — | 114 | 291 | 177 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 169 | 330 | 161 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 171 | 330 | 159 |
| lVar3 | (unique, 0x10000094, 8) | ? | — | 65 | 335 | 270 |
| lVar3 | (register, 0x4048, 8) | ? | — | 135 | 330 | 195 |
| lVar3 | (register, 0x4048, 8) | ? | — | 188 | 330 | 142 |
| lVar3 | (register, 0x4048, 8) | ? | — | 30 | 330 | 300 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 99 | 286 | 187 |
| lVar2 | (register, 0x4040, 8) | ? | — | 99 | 286 | 187 |
| lVar2 | (register, 0x4040, 8) | ? | — | 49 | 286 | 237 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 70 | 245 | 175 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 95 | 243 | 148 |
| lVar1 | (unique, 0x1000009e, 8) | ? | — | 243 | 333 | 90 |
| lVar1 | (unique, 0x100000a6, 8) | ? | — | 243 | 334 | 91 |
| lVar1 | (unique, 0x100000ae, 8) | ? | — | 245 | 335 | 90 |
| lVar1 | (unique, 0x100000b6, 8) | ? | — | 245 | 336 | 91 |
| fr | (register, 0x4000, 8) | ? | — | 318 | 321 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ins | typedef off_t int64_t | 3 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ins | (register, 0x4008, 8) | 0x3d1a0c | INT_SLESSEQUAL@0x3d1a10, COPY@0x3d1a10, INT_SUB@0x3d1a18 |
| lVar4 | (register, 0x4060, 8) | 0x3d1a0c | INT_ADD@0x3d1a14 |
| lVar3 | (unique, 0x10000094, 8) | 0x3d1a94 | INT_SLESSEQUAL@0x3d1a10, COPY@0x3d1a10 |
| lVar2 | (register, 0x4040, 8) | 0x3d1a0c | INT_ADD@0x3d1a28 |
| lVar1 | (unique, 0x3b500, 8) | 0x3d1a10 | INT_MULT@0x3d1a14, INT_SUB@0x3d1a18 |
| lVar1 | (unique, 0x3b500, 8) | 0x3d1a24 | INT_SRIGHT@0x3d1a28 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 57

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d19d4 | — |
| block_1 | BlockNode | B1 | 0x3d1a44 | — |
| block_2 | BlockNode | B2 | 0x3d19e4 | — |
| block_3 | BlockNode | B3 | 0x3d19ec | — |
| block_4 | BlockNode | B4 | 0x3d1a5c | — |
| block_5 | BlockNode | B5 | 0x3d1a78 | — |
| block_6 | BlockNode | B6 | 0x3d1a8c | — |
| block_7 | BlockNode | B7 | 0x3d1a68 | — |
| block_8 | BlockNode | B8 | 0x3d1a94 | — |
| block_9 | BlockNode | B9 | 0x3d19f8 | — |
| block_10 | BlockNode | B10 | 0x3d1a0c | — |
| block_11 | BlockNode | B11 | 0x3d1a10 | — |
| block_12 | BlockNode | B12 | 0x3d1a10 | — |
| block_13 | BlockNode | B13 | 0x3d1a24 | — |
| block_14 | BlockNode | B14 | 0x3d1a24 | — |
| block_15 | BlockNode | B15 | 0x3d1a3c | — |
| block_16 | BlockNode | B16 | 0x3d1a50 | — |
| stmt_0 | StmtNode | load | 0x3d19d8 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d19d8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d19dc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3d19e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d1a44, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d19e4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3d19e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3d1a5c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d19ec | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x480, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3d19fc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d19fc | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1a00 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d1a04 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (const, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1a0c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1a0c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d1a0c | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1a10 | 14 |
| expr_29 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 8), (unique, 0x10000094, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d1a10 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d1a10 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1a10 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000094, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1a10 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1a14 | 19 |
| expr_39 | ExprNode | (unique, 0x51700, 8) (unique, 0x3b500, 8), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1a14 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x51700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1a18 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1a1c | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (const, 0x7fff, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d1a20 | 23 |
| expr_47 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4060, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3d1a24 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d1a24 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000009e, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d1a24 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1a24 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4060, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1a28 | 28 |
| expr_57 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1a28 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8c00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d1a34 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x8000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1a38 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3d1a38 | 32 |
| expr_65 | ExprNode | None (ram, 0x3d1a0c, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d1a3c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | return | 0x3d1a40 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1a44 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x180, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1a54 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x3d1a58 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3d1a60 | 38 |
| expr_77 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1a60 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1a64 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3d1a64 | 41 |
| expr_83 | ExprNode | None (ram, 0x3d1a78, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1a68 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x240, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3d1a7c | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1a7c | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1a84 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d1a8c | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (const, 0x240, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3d1a8c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1a8c | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (const, 0x480, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1a94 | 49 |
| expr_99 | ExprNode | (unique, 0x10000093, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3d1a94 | 50 |
| expr_101 | ExprNode | None (ram, 0x3d19f8, 1), (unique, 0x10000093, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d1a94 | 51 |
| expr_103 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d19d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d19d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 2 | 0x3d19dc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3d19e0 | if ((register, 0x108, 1)) goto (ram, 0x3d1a44, 1) |  | (ram, 0x3d1a44, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3d19e4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x3d19e8 | if ((register, 0x108, 1)) goto (ram, 0x3d1a5c, 1) |  | (ram, 0x3d1a5c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3d19ec | (register, 0x4048, 8) = copy((const, 0x480, 8)) | (register, 0x4048, 8) | (const, 0x480, 8) | inferred |
| 7 | 0x3d19fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x3d19fc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 9 | 0x3d1a00 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3d1a04 | (register, 0x4060, 8) = copy((const, 0x4000, 8)) | (register, 0x4060, 8) | (const, 0x4000, 8) | inferred |
| 11 | 0x3d1a0c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x3d1a0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 13 | 0x3d1a0c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 14 | 0x3d1a10 | (unique, 0x4100, 1) = int_slessequal((register, 0x4008, 8), (unique, 0x10000094, 8)) | (unique, 0x4100, 1) | (register, 0x4008, 8), (unique, 0x10000094, 8) | inferred |
| 15 | 0x3d1a10 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 16 | 0x3d1a10 | (unique, 0x3b500, 8) = phi((unique, 0x100000ae, 8), (unique, 0x100000b6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | inferred |
| 17 | 0x3d1a10 | (unique, 0x100000ae, 8) = copy((unique, 0x10000094, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000094, 8) | inferred |
| 18 | 0x3d1a10 | (unique, 0x100000b6, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x3d1a14 | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (register, 0x4050, 8) | inferred |
| 20 | 0x3d1a14 | (register, 0x4060, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 21 | 0x3d1a18 | (register, 0x4008, 8) = (register, 0x4008, 8) - (unique, 0x3b500, 8) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x3b500, 8) | exact |
| 22 | 0x3d1a1c | (unique, 0x24100, 8) = (register, 0x4060, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (const, 0x7fff, 8) | exact |
| 23 | 0x3d1a20 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4060, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4060, 8) | inferred |
| 24 | 0x3d1a24 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 25 | 0x3d1a24 | (unique, 0x3b500, 8) = phi((unique, 0x1000009e, 8), (unique, 0x100000a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000009e, 8), (unique, 0x100000a6, 8) | inferred |
| 26 | 0x3d1a24 | (unique, 0x1000009e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000009e, 8) | (unique, 0x24100, 8) | inferred |
| 27 | 0x3d1a24 | (unique, 0x100000a6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000a6, 8) | (register, 0x4060, 8) | inferred |
| 28 | 0x3d1a28 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 29 | 0x3d1a28 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8c00, 8) | exact |
| 30 | 0x3d1a34 | (register, 0x4060, 8) = int_srem((register, 0x4060, 8), (const, 0x8000, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x8000, 8) | inferred |
| 31 | 0x3d1a38 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4008, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x3d1a38 | if ((unique, 0x2800, 1)) goto (ram, 0x3d1a0c, 1) |  | (ram, 0x3d1a0c, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x3d1a3c | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 34 | 0x3d1a40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3d1a44 | (register, 0x4048, 8) = copy((const, 0x180, 8)) | (register, 0x4048, 8) | (const, 0x180, 8) | inferred |
| 36 | 0x3d1a54 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x3d1a58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3d1a60 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x3d1a60 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 40 | 0x3d1a64 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3d1a64 | if ((unique, 0x31500, 1)) goto (ram, 0x3d1a78, 1) |  | (ram, 0x3d1a78, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x3d1a68 | (register, 0x4048, 8) = copy((const, 0x240, 8)) | (register, 0x4048, 8) | (const, 0x240, 8) | inferred |
| 43 | 0x3d1a7c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x3d1a7c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 45 | 0x3d1a84 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3d1a8c | (unique, 0x3b500, 8) = copy((const, 0x240, 8)) | (unique, 0x3b500, 8) | (const, 0x240, 8) | inferred |
| 47 | 0x3d1a8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3d1a8c | (unique, 0x3b500, 8) = copy((const, 0x480, 8)) | (unique, 0x3b500, 8) | (const, 0x480, 8) | inferred |
| 49 | 0x3d1a94 | (unique, 0x10000093, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x10000093, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3d1a94 | if ((unique, 0x10000093, 1)) goto (ram, 0x3d19f8, 1) |  | (ram, 0x3d19f8, 1), (unique, 0x10000093, 1) | inferred |
| 51 | 0x3d1a94 | (unique, 0x10000094, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x4048, 8), ... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3d19d4\n0x3d19e0"]
    BB1["Block 1\n0x3d1a44\n0x3d1a4c"]
    BB2["Block 2\n0x3d19e4\n0x3d19e8"]
    BB3["Block 3\n0x3d19ec\n0x3d19f4"]
    BB4["Block 4\n0x3d1a5c\n0x3d1a64"]
    BB5["Block 5\n0x3d1a78\n0x3d1a8c"]
    BB6["Block 6\n0x3d1a8c\n0x3d1a8c"]
    BB7["Block 7\n0x3d1a68\n0x3d1a70"]
    BB8["Block 8\n0x3d1a94\n0x3d1a94"]
    BB9["Block 9\n0x3d19f8\n0x3d1a08"]
    BB10["Block 10\n0x3d1a0c\n0x3d1a10"]
    BB11["Block 11\n0x3d1a10\n0x3d1a10"]
    BB12["Block 12\n0x3d1a10\n0x3d1a24"]
    BB13["Block 13\n0x3d1a24\n0x3d1a24"]
    BB14["Block 14\n0x3d1a24\n0x3d1a38"]
    BB15["Block 15\n0x3d1a3c\n0x3d1a40"]
    BB16["Block 16\n0x3d1a50\n0x3d1a58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d19d4 | 0x3d19e0 | 0 | 2 |
| 1 | 0x3d1a44 | 0x3d1a4c | 1 | 1 |
| 2 | 0x3d19e4 | 0x3d19e8 | 1 | 2 |
| 3 | 0x3d19ec | 0x3d19f4 | 1 | 1 |
| 4 | 0x3d1a5c | 0x3d1a64 | 1 | 2 |
| 5 | 0x3d1a78 | 0x3d1a8c | 1 | 2 |
| 6 | 0x3d1a8c | 0x3d1a8c | 1 | 1 |
| 7 | 0x3d1a68 | 0x3d1a70 | 1 | 1 |
| 8 | 0x3d1a94 | 0x3d1a94 | 5 | 2 |
| 9 | 0x3d19f8 | 0x3d1a08 | 1 | 1 |
| 10 | 0x3d1a0c | 0x3d1a10 | 2 | 2 |
| 11 | 0x3d1a10 | 0x3d1a10 | 1 | 1 |
| 12 | 0x3d1a10 | 0x3d1a24 | 2 | 2 |
| 13 | 0x3d1a24 | 0x3d1a24 | 1 | 1 |
| 14 | 0x3d1a24 | 0x3d1a38 | 2 | 2 |
| 15 | 0x3d1a3c | 0x3d1a40 | 1 | 0 |
| 16 | 0x3d1a50 | 0x3d1a58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3d19d4\n0x3d19e3"]
    BB1["Block 1\n0x3d19e4\n0x3d19eb"]
    BB2["Block 2\n0x3d19ec\n0x3d19f7"]
    BB3["Block 3\n0x3d19f8\n0x3d1a0b"]
    BB4["Block 4\n0x3d1a0c\n0x3d1a3b"]
    BB5["Block 5\n0x3d1a3c\n0x3d1a43"]
    BB6["Block 6\n0x3d1a44\n0x3d1a4f"]
    BB7["Block 7\n0x3d1a50\n0x3d1a5b"]
    BB8["Block 8\n0x3d1a5c\n0x3d1a67"]
    BB9["Block 9\n0x3d1a68\n0x3d1a73"]
    BB10["Block 10\n0x3d1a74\n0x3d1a77"]
    BB11["Block 11\n0x3d1a78\n0x3d1a97"]
    BB12["Block 12\n0x3d1a98\n0x3d1a9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d19d4 | 0x3d19e3 | 4 |
| 1 | 0x3d19e4 | 0x3d19eb | 2 |
| 2 | 0x3d19ec | 0x3d19f7 | 3 |
| 3 | 0x3d19f8 | 0x3d1a0b | 5 |
| 4 | 0x3d1a0c | 0x3d1a3b | 12 |
| 5 | 0x3d1a3c | 0x3d1a43 | 2 |
| 6 | 0x3d1a44 | 0x3d1a4f | 3 |
| 7 | 0x3d1a50 | 0x3d1a5b | 3 |
| 8 | 0x3d1a5c | 0x3d1a67 | 3 |
| 9 | 0x3d1a68 | 0x3d1a73 | 3 |
| 10 | 0x3d1a74 | 0x3d1a77 | 1 |
| 11 | 0x3d1a78 | 0x3d1a97 | 8 |
| 12 | 0x3d1a98 | 0x3d1a9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 14 | 15 |
| 8 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ins | typedef off_t int64_t |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9f8` | — | — | INDIRECTION | No | Yes |
| `0x89b158` | — | — | DATA | No | Yes |
