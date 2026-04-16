# Function: `INT123_feed_set_pos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3df320` |
| **Signature** | `off_t INT123_feed_set_pos(mpg123_handle * fr, off_t pos)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3df320` .. `0x3df3c3` |

## Function Metadata

**Comment:**

readers.c:709
DWARF DIE: 1f5e50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3df320
 * Signature: off_t INT123_feed_set_pos(mpg123_handle * fr, off_t pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: off_t * | off_t
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: buffy * | buffy
 * TYPE: long | long
 * TYPE: bufferchain * | bufferchain
 */

/* readers.c:709
   DWARF DIE: 1f5e50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t INT123_feed_set_pos(mpg123_handle *fr,off_t pos)

{
  off_t *poVar1;
  bufferchain *pbVar2;
  buffy *__ptr;
  long lVar3;
  long lVar4;
  buffy *pbVar5;
  
                    /* Unresolved local var: bufferchain * bc@[???] */
  poVar1 = &(fr->rdat).buffer.fileoff;
  lVar3 = *poVar1;
  if (lVar3 <= pos) {
    lVar4 = (fr->rdat).buffer.size;
    if (pos - lVar3 < lVar4) {
      (fr->rdat).buffer.pos = pos - lVar3;
      return lVar4 + lVar3;
    }
  }
  pbVar2 = &(fr->rdat).buffer;
                    /* Begin: inline void bc_reset(bufferchain * bc)
                       Unresolved local var: buffy * b@[???] */
  __ptr = pbVar2->first;
  while (__ptr != (buffy *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: buffy * n@[???] */
    pbVar5 = __ptr->next;
    free(__ptr->data);
    free(__ptr);
    __ptr = pbVar5;
  }
                    /* Begin: inline void bc_init(bufferchain * bc) */
  (fr->rdat).buffer.firstpos = 0;
  (fr->rdat).buffer.last = (buffy *)0x0;
  pbVar2->first = (buffy *)0x0;
  (fr->rdat).buffer.pos = 0;
  (fr->rdat).buffer.size = 0;
  *poVar1 = pos;
  return pos;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3df338` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3df338` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000046, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3df338` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000de, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3df33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3df348` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Signed integer less-than-or-equal (<=) |
| 5 | `0x3df348` | **CBRANCH** | `` | `(ram, 0x3df370, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3df350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3df350` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3df350` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000056, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3df350` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3df354` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer subtraction |
| 11 | `0x3df35c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 12 | `0x3df35c` | **CBRANCH** | `` | `(ram, 0x3df370, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3df364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 14 | `0x3df364` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3df364` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000066, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3df364` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3df368` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 18 | `0x3df374` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3df374` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000076, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3df378` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 21 | `0x3df378` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3df37c` | **INT_NOTEQUAL** | `(unique, 0x10000045, 1)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3df37c` | **CBRANCH** | `` | `(ram, 0x3df39c, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3df37c` | **MULTIEQUAL** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000019e, 8), (unique, 0x100001a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3df37c` | **COPY** | `(unique, 0x1000019e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3df380` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 27 | `0x3df380` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3df384` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3df384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3df388` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x3df390` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 32 | `0x3df398` | **COPY** | `(unique, 0x100001a6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 33 | `0x3df3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x3df3a0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3df3a0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000096, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3df3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3df3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x3df3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x3df3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3df3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x3df3a4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3df3a4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3df3a4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3df3a4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3df3a4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000a6, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3df3a4` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x100000be, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3df3a4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000ce, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3df3a4` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000136, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3df3a4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3df3a4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000156, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3df3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 52 | `0x3df3ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 53 | `0x3df3ac` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 54 | `0x3df3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x3df3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| poVar1 | (unique, 0x24100, 8) | ? | — | 37 | 382 | 345 |
| fr | (register, 0x4000, 8) | ? | — | 346 | 363 | 17 |
| pos | (register, 0x4008, 8) | ? | — | 50 | 146 | 96 |
| pbVar5 | (register, 0x40b8, 8) | ? | — | 124 | 390 | 266 |
| lVar3 | (register, 0x4040, 8) | ? | — | 37 | 80 | 43 |
| lVar4 | (register, 0x4048, 8) | ? | — | 57 | 80 | 23 |
| pbVar2 | (unique, 0x24100, 8) | ? | — | 354 | 371 | 17 |
| __ptr | (unique, 0x1000003d, 8) | ? | — | 119 | 373 | 254 |
| __ptr | (unique, 0x1000019e, 8) | ? | — | 341 | 389 | 48 |
| __ptr | (unique, 0x100001a6, 8) | ? | — | 341 | 390 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| pos | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x1000003d, 8) | 0x3df37c | INT_NOTEQUAL@0x3df37c, PTRSUB@0x3df380, PTRSUB@0x3df384, CALL@0x3df390 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 36

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3df320 | — |
| block_1 | BlockNode | B1 | 0x3df34c | — |
| block_2 | BlockNode | B2 | 0x3df360 | — |
| block_3 | BlockNode | B3 | 0x3df370 | — |
| block_4 | BlockNode | B4 | 0x3df37c | — |
| block_5 | BlockNode | B5 | 0x3df380 | — |
| block_6 | BlockNode | B6 | 0x3df39c | — |
| stmt_0 | StmtNode | assignment | 0x3df338 | 0 |
| expr_1 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3df338 | 1 |
| expr_3 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000046, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3df338 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000de, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3df33c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3df348 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3df348 | 5 |
| expr_11 | ExprNode | None (ram, 0x3df370, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3df350 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3df350 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3df350 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000056, 8), (const, 0x78, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3df350 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ee, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3df354 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3df35c | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3df35c | 12 |
| expr_25 | ExprNode | None (ram, 0x3df370, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | store | 0x3df364 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3df364 | 14 |
| expr_29 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3df364 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000066, 8), (const, 0x78, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3df364 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3df368 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3df374 | 18 |
| expr_37 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3df374 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000076, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3df378 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3df378 | 21 |
| expr_43 | ExprNode | (unique, 0x10000086, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3df37c | 22 |
| expr_45 | ExprNode | (unique, 0x10000045, 1) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3df37c | 23 |
| expr_47 | ExprNode | None (ram, 0x3df39c, 1), (unique, 0x10000045, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3df37c | 24 |
| expr_49 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3df37c | 25 |
| expr_51 | ExprNode | (unique, 0x1000019e, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3df380 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3df380 | 27 |
| expr_55 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3df384 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3df384 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3df388 | 30 |
| expr_61 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3df390 | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3df398 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a6, 8) (register, 0x40b8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3df3a0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3df3a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3df3a0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000096, 8), (const, 0x78, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3df3a0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3df3a4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3df3a4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3df3a4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3df3a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3df3a4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3df3a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3df3a4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3df3a4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3df3a4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000a6, 8), (const, 0x78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3df3a4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100000be, 8), (const, 0x78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3df3a4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000ce, 8), (const, 0x78, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3df3a4 | 48 |
| expr_97 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000136, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3df3a4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000012, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3df3a4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000156, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3df3a8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3df3ac | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3df3ac | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | return | 0x3df3c0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x3df3c0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3df338 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3df338 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x78, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000046, 8), (const, 0x78, 8) | inferred |
| 2 | 0x3df338 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x28, 8)) | (unique, 0x24100, 8) | (unique, 0x100000de, 8), (const, 0x28, 8) | inferred |
| 3 | 0x3df33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3df348 | (unique, 0x2800, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x2800, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3df348 | if ((unique, 0x2800, 1)) goto (ram, 0x3df370, 1) |  | (ram, 0x3df370, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x3df350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3df350 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 8 | 0x3df350 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x78, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000056, 8), (const, 0x78, 8) | inferred |
| 9 | 0x3df350 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 10 | 0x3df354 | (register, 0x4050, 8) = (register, 0x4008, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 11 | 0x3df35c | (unique, 0x2200, 1) = int_sless((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x3df35c | if ((unique, 0x2200, 1)) goto (ram, 0x3df370, 1) |  | (ram, 0x3df370, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x3df364 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 14 | 0x3df364 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 15 | 0x3df364 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x78, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000066, 8), (const, 0x78, 8) | inferred |
| 16 | 0x3df364 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 17 | 0x3df368 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 18 | 0x3df374 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 19 | 0x3df374 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x10000076, 8), (const, 0x78, 8) | inferred |
| 20 | 0x3df378 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 21 | 0x3df378 | (unique, 0x10000086, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3df37c | (unique, 0x10000045, 1) = int_notequal((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 1) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3df37c | if ((unique, 0x10000045, 1)) goto (ram, 0x3df39c, 1) |  | (ram, 0x3df39c, 1), (unique, 0x10000045, 1) | inferred |
| 24 | 0x3df37c | (unique, 0x1000003d, 8) = phi((unique, 0x1000019e, 8), (unique, 0x100001a6, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | inferred |
| 25 | 0x3df37c | (unique, 0x1000019e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000019e, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x3df380 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 27 | 0x3df380 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3df384 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3df384 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x18, 8) | inferred |
| 30 | 0x3df388 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3df390 | (ram, 0x32dd10, 8)((unique, 0x1000003d, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000003d, 8) | inferred |
| 32 | 0x3df398 | (unique, 0x100001a6, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001a6, 8) | (register, 0x40b8, 8) | inferred |
| 33 | 0x3df3a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 34 | 0x3df3a0 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 35 | 0x3df3a0 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x78, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000096, 8), (const, 0x78, 8) | inferred |
| 36 | 0x3df3a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x20, 8) | inferred |
| 37 | 0x3df3a4 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 38 | 0x3df3a4 | *((unique, 0x100000b6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 8) | exact |
| 39 | 0x3df3a4 | *((unique, 0x1000001a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | exact |
| 40 | 0x3df3a4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 41 | 0x3df3a4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 42 | 0x3df3a4 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3df3a4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 44 | 0x3df3a4 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 45 | 0x3df3a4 | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x78, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000a6, 8), (const, 0x78, 8) | inferred |
| 46 | 0x3df3a4 | (unique, 0x10000146, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x78, 8)) | (unique, 0x10000146, 8) | (unique, 0x100000be, 8), (const, 0x78, 8) | inferred |
| 47 | 0x3df3a4 | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x78, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000ce, 8), (const, 0x78, 8) | inferred |
| 48 | 0x3df3a4 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (unique, 0x10000136, 8), (const, 0x10, 8) | inferred |
| 49 | 0x3df3a4 | (unique, 0x10000012, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3df3a4 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x18, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000156, 8), (const, 0x18, 8) | inferred |
| 51 | 0x3df3a8 | *((unique, 0x24100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | exact |
| 52 | 0x3df3ac | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x3df3ac | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 54 | 0x3df3c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3df3c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3df320\n0x3df348"]
    BB1["Block 1\n0x3df34c\n0x3df35c"]
    BB2["Block 2\n0x3df360\n0x3df3c0"]
    BB3["Block 3\n0x3df370\n0x3df37c"]
    BB4["Block 4\n0x3df37c\n0x3df37c"]
    BB5["Block 5\n0x3df380\n0x3df398"]
    BB6["Block 6\n0x3df39c\n0x3df3c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3df320 | 0x3df348 | 0 | 2 |
| 1 | 0x3df34c | 0x3df35c | 1 | 2 |
| 2 | 0x3df360 | 0x3df3c0 | 1 | 0 |
| 3 | 0x3df370 | 0x3df37c | 2 | 1 |
| 4 | 0x3df37c | 0x3df37c | 2 | 2 |
| 5 | 0x3df380 | 0x3df398 | 1 | 1 |
| 6 | 0x3df39c | 0x3df3c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3df320\n0x3df34b"]
    BB1["Block 1\n0x3df34c\n0x3df35f"]
    BB2["Block 2\n0x3df360\n0x3df36f"]
    BB3["Block 3\n0x3df370\n0x3df37f"]
    BB4["Block 4\n0x3df380\n0x3df39b"]
    BB5["Block 5\n0x3df39c\n0x3df3ab"]
    BB6["Block 6\n0x3df3ac\n0x3df3c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3df320 | 0x3df34b | 11 |
| 1 | 0x3df34c | 0x3df35f | 5 |
| 2 | 0x3df360 | 0x3df36f | 4 |
| 3 | 0x3df370 | 0x3df37f | 4 |
| 4 | 0x3df380 | 0x3df39b | 7 |
| 5 | 0x3df39c | 0x3df3ab | 4 |
| 6 | 0x3df3ac | 0x3df3c3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | pos | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_feed_set_pos["INT123_feed_set_pos"]
    free_callee["free"]
    INT123_feed_set_pos -->|"call"| free_callee
    free_callee["free"]
    INT123_feed_set_pos -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3df388` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3df390` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bcd8` | — | — | INDIRECTION | No | Yes |
| `0x89bdc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | INT123_feed_set_pos | — | WRITE | Yes | Yes |
