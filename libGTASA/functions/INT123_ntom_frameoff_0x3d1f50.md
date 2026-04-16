# Function: `INT123_ntom_frameoff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1f50` |
| **Signature** | `off_t INT123_ntom_frameoff(mpg123_handle * fr, off_t soff)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x3d1f50` .. `0x3d1fef` |

## Function Metadata

**Comment:**

ntom.c:130
DWARF DIE: 1f08af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1f50
 * Signature: off_t INT123_ntom_frameoff(mpg123_handle * fr, off_t soff)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* ntom.c:130
   DWARF DIE: 1f08af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_ntom_frameoff(mpg123_handle *fr,off_t soff)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t ioff@[???] */
  lVar2 = 0;
  if (soff < 1) {
    return 0;
  }
  iVar1 = fr->lay;
  lVar4 = 0x4000;
  if (iVar1 != 1) goto LAB_003d1fa4;
  do {
    lVar5 = 0x180;
    lVar3 = soff;
    while( true ) {
      lVar4 = lVar4 + fr->ntom_step * lVar5;
      lVar5 = lVar4 + 0x7fff;
      if (-1 < lVar4) {
        lVar5 = lVar4;
      }
      lVar5 = lVar5 >> 0xf;
      soff = lVar3 - lVar5;
      if (lVar3 < lVar5) {
        return lVar2;
      }
      lVar4 = lVar4 + lVar5 * -0x8000;
      lVar2 = lVar2 + 1;
      if (iVar1 == 1) break;
LAB_003d1fa4:
      lVar3 = soff;
      if ((iVar1 == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
        lVar5 = 0x480;
      }
      else {
        lVar5 = 0x240;
      }
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1f58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3d1f5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 2 | `0x3d1f5c` | **CBRANCH** | `` | `(ram, 0x3d1fec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3d1f68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3d1f68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d1f6c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3d1f6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1f78` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d1f7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d1f80` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x3d1f88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3d1f8c` | **CBRANCH** | `` | `(ram, 0x3d1fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3d1f94` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x1000000c, 8)` | Integer addition |
| 13 | `0x3d1f94` | **INT_MULT** | `(unique, 0x1000000c, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffff8000, 8)` | Integer multiplication |
| 14 | `0x3d1f98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x3d1f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 16 | `0x3d1fa0` | **CBRANCH** | `` | `(ram, 0x3d1fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3d1fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x3d1fa4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3d1fa4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3d1fa4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3d1fa8` | **CBRANCH** | `` | `(ram, 0x3d1fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3d1fa8` | **COPY** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 23 | `0x3d1fac` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 24 | `0x3d1fb0` | **BRANCH** | `` | `(ram, 0x3d1fd0, 1)` | Unconditional jump to target address |
| 25 | `0x3d1fb4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 26 | `0x3d1fb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3d1fb4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x7ba00, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3d1fb4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3d1fb8` | **BRANCH** | `` | `(ram, 0x3d1fd0, 1)` | Unconditional jump to target address |
| 30 | `0x3d1fb8` | **COPY** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 31 | `0x3d1fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 32 | `0x3d1fc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x3d1fc0` | **CBRANCH** | `` | `(ram, 0x3d1fcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3d1fc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x3d1fc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x3d1fc8` | **CBRANCH** | `` | `(ram, 0x3d1fac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3d1fcc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 38 | `0x3d1fd0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8)` | Integer multiplication |
| 39 | `0x3d1fd0` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x51700, 8)` | Integer addition |
| 40 | `0x3d1fd0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3d1fd0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000007a, 8), (unique, 0x1000007a...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3d1fd0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3d1fd0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3d1fd4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (const, 0x7fff, 8)` | Integer addition |
| 45 | `0x3d1fd8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 46 | `0x3d1fdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3d1fdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000052, 8), (unique, 0x1000005a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3d1fdc` | **COPY** | `(unique, 0x10000052, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 49 | `0x3d1fdc` | **COPY** | `(unique, 0x1000005a, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 50 | `0x3d1fe0` | **INT_SRIGHT** | `(register, 0x4070, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 8)` | Signed (arithmetic) right bit shift |
| 51 | `0x3d1fe4` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8)` | Integer subtraction |
| 52 | `0x3d1fe8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 53 | `0x3d1fe8` | **CBRANCH** | `` | `(ram, 0x3d1f94, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3d1fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x3d1fec` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3d1fec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x3d1fec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 20 | 129 | 109 |
| fr | (register, 0x4000, 8) | ? | — | 330 | 333 | 3 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 109 | 282 | 173 |
| lVar2 | (register, 0x4000, 8) | ? | — | 109 | 335 | 226 |
| lVar2 | (register, 0x4000, 8) | ? | — | 282 | 283 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 281 | 283 | 2 |
| lVar2 | (register, 0x4000, 8) | ? | — | 11 | 282 | 271 |
| lVar3 | (unique, 0x10000062, 8) | ? | — | 288 | 339 | 51 |
| lVar3 | (unique, 0x1000007a, 8) | ? | — | 288 | 342 | 54 |
| lVar3 | (register, 0x4008, 8) | ? | — | 92 | 288 | 196 |
| soff | (unique, 0x7ba00, 8) | ? | — | 92 | 287 | 195 |
| soff | (register, 0x4008, 8) | ? | — | 287 | 342 | 55 |
| soff | (register, 0x4008, 8) | ? | — | 286 | 339 | 53 |
| soff | (register, 0x4008, 8) | ? | — | 12 | 287 | 275 |
| lVar4 | (register, 0x4068, 8) | ? | — | 65 | 338 | 273 |
| lVar4 | (register, 0x4068, 8) | ? | — | 65 | 305 | 240 |
| lVar4 | (register, 0x4068, 8) | ? | — | 304 | 305 | 1 |
| lVar4 | (register, 0x4068, 8) | ? | — | 303 | 305 | 2 |
| lVar4 | (register, 0x4068, 8) | ? | — | 105 | 304 | 199 |
| lVar4 | (register, 0x4068, 8) | ? | — | 43 | 304 | 261 |
| lVar5 | (unique, 0x3b500, 8) | ? | — | 88 | 221 | 133 |
| lVar5 | (unique, 0x10000052, 8) | ? | — | 221 | 337 | 116 |
| lVar5 | (unique, 0x1000005a, 8) | ? | — | 221 | 338 | 117 |
| lVar5 | (register, 0x4070, 8) | ? | — | 64 | 309 | 245 |
| lVar5 | (register, 0x4070, 8) | ? | — | 62 | 309 | 247 |
| lVar5 | (register, 0x4070, 8) | ? | — | 136 | 309 | 173 |
| lVar5 | (register, 0x4070, 8) | ? | — | 148 | 309 | 161 |
| lVar5 | (register, 0x4070, 8) | ? | — | 88 | 318 | 230 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| soff | typedef off_t int64_t | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | 0x3d1fd0 | COPY@0x3d1fec, INT_ADD@0x3d1f98 |
| lVar2 | (register, 0x4000, 8) | 0x3d1fa4 | MULTIEQUAL@0x3d1fd0, MULTIEQUAL@0x3d1fd0 |
| lVar2 | (register, 0x4000, 8) | 0x3d1fb4 | MULTIEQUAL@0x3d1fd0 |
| lVar3 | (register, 0x4008, 8) | 0x3d1fd0 | INT_SUB@0x3d1fe4, INT_SLESS@0x3d1fe8 |
| soff | (register, 0x4008, 8) | 0x3d1fa4 | COPY@0x3d1fa8 |
| soff | (register, 0x4008, 8) | 0x3d1fb4 | COPY@0x3d1fb8 |
| lVar4 | (register, 0x4068, 8) | 0x3d1fd0 | INT_ADD@0x3d1fd0 |
| lVar4 | (register, 0x4068, 8) | 0x3d1fa4 | MULTIEQUAL@0x3d1fd0, MULTIEQUAL@0x3d1fd0 |
| lVar4 | (register, 0x4068, 8) | 0x3d1fb4 | MULTIEQUAL@0x3d1fd0 |
| lVar5 | (unique, 0x3b500, 8) | 0x3d1fdc | INT_SRIGHT@0x3d1fe0 |
| lVar5 | (register, 0x4070, 8) | 0x3d1fd0 | INT_MULT@0x3d1fd0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 76

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1f50 | — |
| block_1 | BlockNode | B1 | 0x3d1fec | — |
| block_2 | BlockNode | B2 | 0x3d1f60 | — |
| block_3 | BlockNode | B3 | 0x3d1fb4 | — |
| block_4 | BlockNode | B4 | 0x3d1fd0 | — |
| block_5 | BlockNode | B5 | 0x3d1fdc | — |
| block_6 | BlockNode | B6 | 0x3d1fdc | — |
| block_7 | BlockNode | B7 | 0x3d1fec | — |
| block_8 | BlockNode | B8 | 0x3d1f94 | — |
| block_9 | BlockNode | B9 | 0x3d1fa4 | — |
| block_10 | BlockNode | B10 | 0x3d1fbc | — |
| block_11 | BlockNode | B11 | 0x3d1fc4 | — |
| block_12 | BlockNode | B12 | 0x3d1fac | — |
| block_13 | BlockNode | B13 | 0x3d1fcc | — |
| stmt_0 | StmtNode | assignment | 0x3d1f58 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1f5c | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3d1f5c | 2 |
| expr_5 | ExprNode | None (ram, 0x3d1fec, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3d1f68 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d1f68 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3d1f6c | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1f6c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d1f78 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1f7c | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1f80 | 9 |
| expr_19 | ExprNode | (register, 0x4068, 8) (const, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d1f88 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3d1f8c | 11 |
| expr_23 | ExprNode | None (ram, 0x3d1fa4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1f94 | 12 |
| expr_25 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x1000000c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d1f94 | 13 |
| expr_27 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4070, 8), (const, 0xffffffffffff8000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1f98 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d1f9c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3d1fa0 | 16 |
| expr_33 | ExprNode | None (ram, 0x3d1fb4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d1fa4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1fa4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1fa4 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1fa4 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3d1fa8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3d1fbc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d1fa8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d1fac | 23 |
| expr_47 | ExprNode | (register, 0x4070, 8) (const, 0x480, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3d1fb0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3d1fd0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d1fb4 | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (const, 0x180, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d1fb4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1fb4 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x7ba00, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1fb4 | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3d1fb8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3d1fd0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d1fb8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3d1fbc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1fc0 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3d1fc0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3d1fcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3d1fc4 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1fc8 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3d1fc8 | 36 |
| expr_73 | ExprNode | None (ram, 0x3d1fac, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d1fcc | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (const, 0x240, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1fd0 | 38 |
| expr_77 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4070, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1fd0 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x51700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1fd0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1fd0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (unique, 0x10000062, 8), (unique, 0x1000007a, 8), (uniq... | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1fd0 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x3d1fd0 | 43 |
| expr_87 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x3d1fd4 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (const, 0x7fff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d1fd8 | 45 |
| expr_91 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3d1fdc | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d1fdc | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d1fdc | 48 |
| expr_97 | ExprNode | (unique, 0x10000052, 8) (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d1fdc | 49 |
| expr_99 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4068, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d1fe0 | 50 |
| expr_101 | ExprNode | (register, 0x4070, 8) (unique, 0x3b500, 8), (const, 0xf, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d1fe4 | 51 |
| expr_103 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4008, 8), (register, 0x4070, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d1fe8 | 52 |
| expr_105 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 8), (register, 0x4070, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3d1fe8 | 53 |
| expr_107 | ExprNode | None (ram, 0x3d1f94, 1), (unique, 0x2200, 1) | — | — |
| stmt_108 | StmtNode | return | 0x3d1fec | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d1fec | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d1fec | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x3d1fec | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1f58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3d1f5c | (unique, 0x2400, 1) = int_sless((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 2 | 0x3d1f5c | if ((unique, 0x2400, 1)) goto (ram, 0x3d1fec, 1) |  | (ram, 0x3d1fec, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x3d1f68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3d1f68 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 5 | 0x3d1f6c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3d1f6c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 7 | 0x3d1f78 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 8 | 0x3d1f7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 9 | 0x3d1f80 | (register, 0x4068, 8) = copy((const, 0x4000, 8)) | (register, 0x4068, 8) | (const, 0x4000, 8) | inferred |
| 10 | 0x3d1f88 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3d1f8c | if ((register, 0x108, 1)) goto (ram, 0x3d1fa4, 1) |  | (ram, 0x3d1fa4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3d1f94 | (register, 0x4068, 8) = (register, 0x4068, 8) + (unique, 0x1000000c, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x1000000c, 8) | exact |
| 13 | 0x3d1f94 | (unique, 0x1000000c, 8) = int_mult((register, 0x4070, 8), (const, 0xffffffffffff8000, 8)) | (unique, 0x1000000c, 8) | (register, 0x4070, 8), (const, 0xffffffffffff8000, 8) | inferred |
| 14 | 0x3d1f98 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 15 | 0x3d1f9c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 16 | 0x3d1fa0 | if ((register, 0x108, 1)) goto (ram, 0x3d1fb4, 1) |  | (ram, 0x3d1fb4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3d1fa4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x3d1fa4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x3d1fa4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x7ba00, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x7ba00, 8) | inferred |
| 20 | 0x3d1fa4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 21 | 0x3d1fa8 | if ((register, 0x108, 1)) goto (ram, 0x3d1fbc, 1) |  | (ram, 0x3d1fbc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3d1fa8 | (unique, 0x1000007a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x3d1fac | (register, 0x4070, 8) = copy((const, 0x480, 8)) | (register, 0x4070, 8) | (const, 0x480, 8) | inferred |
| 24 | 0x3d1fb0 | branch((ram, 0x3d1fd0, 1)) |  | (ram, 0x3d1fd0, 1) | inferred |
| 25 | 0x3d1fb4 | (register, 0x4070, 8) = copy((const, 0x180, 8)) | (register, 0x4070, 8) | (const, 0x180, 8) | inferred |
| 26 | 0x3d1fb4 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3d1fb4 | (register, 0x4008, 8) = phi((unique, 0x7ba00, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x7ba00, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x3d1fb4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 29 | 0x3d1fb8 | branch((ram, 0x3d1fd0, 1)) |  | (ram, 0x3d1fd0, 1) | inferred |
| 30 | 0x3d1fb8 | (unique, 0x10000062, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x3d1fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 32 | 0x3d1fc0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3d1fc0 | if ((unique, 0x31300, 1)) goto (ram, 0x3d1fcc, 1) |  | (ram, 0x3d1fcc, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x3d1fc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x3d1fc8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3d1fc8 | if ((unique, 0x31500, 1)) goto (ram, 0x3d1fac, 1) |  | (ram, 0x3d1fac, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3d1fcc | (register, 0x4070, 8) = copy((const, 0x240, 8)) | (register, 0x4070, 8) | (const, 0x240, 8) | inferred |
| 38 | 0x3d1fd0 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4070, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4070, 8) | inferred |
| 39 | 0x3d1fd0 | (register, 0x4068, 8) = (register, 0x4068, 8) + (unique, 0x51700, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x51700, 8) | exact |
| 40 | 0x3d1fd0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3d1fd0 | (register, 0x4008, 8) = phi((unique, 0x10000062, 8), (unique, 0x1000007a, 8), (unique, 0x1000007a, 8)) | (register, 0x4008, 8) | (unique, 0x10000062, 8), (unique, 0x1000007a, 8), (unique, 0x100000... | inferred |
| 42 | 0x3d1fd0 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 43 | 0x3d1fd0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 44 | 0x3d1fd4 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (const, 0x7fff, 8) | exact |
| 45 | 0x3d1fd8 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4068, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4068, 8) | inferred |
| 46 | 0x3d1fdc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 47 | 0x3d1fdc | (unique, 0x3b500, 8) = phi((unique, 0x10000052, 8), (unique, 0x1000005a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000052, 8), (unique, 0x1000005a, 8) | inferred |
| 48 | 0x3d1fdc | (unique, 0x10000052, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000052, 8) | (unique, 0x24100, 8) | inferred |
| 49 | 0x3d1fdc | (unique, 0x1000005a, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000005a, 8) | (register, 0x4068, 8) | inferred |
| 50 | 0x3d1fe0 | (register, 0x4070, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 8)) | (register, 0x4070, 8) | (unique, 0x3b500, 8), (const, 0xf, 8) | inferred |
| 51 | 0x3d1fe4 | (unique, 0x7ba00, 8) = (register, 0x4008, 8) - (register, 0x4070, 8) | (unique, 0x7ba00, 8) | (register, 0x4008, 8), (register, 0x4070, 8) | exact |
| 52 | 0x3d1fe8 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 8), (register, 0x4070, 8)) | (unique, 0x2200, 1) | (register, 0x4008, 8), (register, 0x4070, 8) | inferred |
| 53 | 0x3d1fe8 | if ((unique, 0x2200, 1)) goto (ram, 0x3d1f94, 1) |  | (ram, 0x3d1f94, 1), (unique, 0x2200, 1) | inferred |
| 54 | 0x3d1fec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3d1fec | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3d1fec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x3d1fec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1f50\n0x3d1f5c"]
    BB1["Block 1\n0x3d1fec\n0x3d1fec"]
    BB2["Block 2\n0x3d1f60\n0x3d1f8c"]
    BB3["Block 3\n0x3d1fb4\n0x3d1fb8"]
    BB4["Block 4\n0x3d1fd0\n0x3d1fdc"]
    BB5["Block 5\n0x3d1fdc\n0x3d1fdc"]
    BB6["Block 6\n0x3d1fdc\n0x3d1fe8"]
    BB7["Block 7\n0x3d1fec\n0x3d1fec"]
    BB8["Block 8\n0x3d1f94\n0x3d1fa0"]
    BB9["Block 9\n0x3d1fa4\n0x3d1fa8"]
    BB10["Block 10\n0x3d1fbc\n0x3d1fc0"]
    BB11["Block 11\n0x3d1fc4\n0x3d1fc8"]
    BB12["Block 12\n0x3d1fac\n0x3d1fb0"]
    BB13["Block 13\n0x3d1fcc\n0x3d1fcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB4
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1f50 | 0x3d1f5c | 0 | 2 |
| 1 | 0x3d1fec | 0x3d1fec | 1 | 0 |
| 2 | 0x3d1f60 | 0x3d1f8c | 1 | 2 |
| 3 | 0x3d1fb4 | 0x3d1fb8 | 2 | 1 |
| 4 | 0x3d1fd0 | 0x3d1fdc | 3 | 2 |
| 5 | 0x3d1fdc | 0x3d1fdc | 1 | 1 |
| 6 | 0x3d1fdc | 0x3d1fe8 | 2 | 2 |
| 7 | 0x3d1fec | 0x3d1fec | 1 | 0 |
| 8 | 0x3d1f94 | 0x3d1fa0 | 1 | 2 |
| 9 | 0x3d1fa4 | 0x3d1fa8 | 2 | 2 |
| 10 | 0x3d1fbc | 0x3d1fc0 | 1 | 2 |
| 11 | 0x3d1fc4 | 0x3d1fc8 | 1 | 2 |
| 12 | 0x3d1fac | 0x3d1fb0 | 2 | 1 |
| 13 | 0x3d1fcc | 0x3d1fcc | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1f50\n0x3d1f5f"]
    BB1["Block 1\n0x3d1f60\n0x3d1f8f"]
    BB2["Block 2\n0x3d1f90\n0x3d1f93"]
    BB3["Block 3\n0x3d1f94\n0x3d1fa3"]
    BB4["Block 4\n0x3d1fa4\n0x3d1fab"]
    BB5["Block 5\n0x3d1fac\n0x3d1fb3"]
    BB6["Block 6\n0x3d1fb4\n0x3d1fbb"]
    BB7["Block 7\n0x3d1fbc\n0x3d1fc3"]
    BB8["Block 8\n0x3d1fc4\n0x3d1fcb"]
    BB9["Block 9\n0x3d1fcc\n0x3d1fcf"]
    BB10["Block 10\n0x3d1fd0\n0x3d1feb"]
    BB11["Block 11\n0x3d1fec\n0x3d1fef"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1f50 | 0x3d1f5f | 4 |
| 1 | 0x3d1f60 | 0x3d1f8f | 12 |
| 2 | 0x3d1f90 | 0x3d1f93 | 1 |
| 3 | 0x3d1f94 | 0x3d1fa3 | 4 |
| 4 | 0x3d1fa4 | 0x3d1fab | 2 |
| 5 | 0x3d1fac | 0x3d1fb3 | 2 |
| 6 | 0x3d1fb4 | 0x3d1fbb | 2 |
| 7 | 0x3d1fbc | 0x3d1fc3 | 2 |
| 8 | 0x3d1fc4 | 0x3d1fcb | 2 |
| 9 | 0x3d1fcc | 0x3d1fcf | 1 |
| 10 | 0x3d1fd0 | 0x3d1feb | 7 |
| 11 | 0x3d1fec | 0x3d1fef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 8 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | soff | typedef off_t int64_t |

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
| `0x86ba28` | — | — | INDIRECTION | No | Yes |
| `0x89b200` | — | — | DATA | No | Yes |
