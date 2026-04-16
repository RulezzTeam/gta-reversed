# Function: `buffered_forget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb508` |
| **Signature** | `void buffered_forget(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x3eb508` .. `0x3eb5f7` |

## Function Metadata

**Comment:**

readers.c:703
DWARF DIE: 1f9cb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb508
 * Signature: void buffered_forget(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: buffy * | buffy
 * TYPE: off_t * | off_t
 * TYPE: ssize_t * | ssize_t
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: bufferchain * | bufferchain
 */

/* readers.c:703
   DWARF DIE: 1f9cb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void buffered_forget(mpg123_handle *fr)

{
  bufferchain *pbVar1;
  ssize_t *psVar2;
  off_t *poVar3;
  ssize_t *psVar4;
  long lVar5;
  long lVar6;
  buffy *pbVar7;
  buffy *__ptr;
  
                    /* Begin: inline void bc_forget(bufferchain * bc)
                       Unresolved local var: buffy * b@[???] */
  pbVar1 = &(fr->rdat).buffer;
  pbVar7 = pbVar1->first;
  psVar2 = &(fr->rdat).buffer.pos;
  if (pbVar7 != (buffy *)0x0) {
    poVar3 = &(fr->rdat).buffer.fileoff;
    psVar4 = &(fr->rdat).buffer.size;
    __ptr = pbVar7;
    do {
      lVar5 = *psVar2;
      lVar6 = __ptr->size;
      pbVar7 = __ptr;
      if (lVar5 < lVar6) break;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: buffy * n@[???] */
      pbVar7 = __ptr->next;
      if (pbVar7 == (buffy *)0x0) {
        (fr->rdat).buffer.last = (buffy *)0x0;
        lVar6 = __ptr->size;
      }
      *poVar3 = *poVar3 + lVar6;
      *psVar2 = lVar5 - __ptr->size;
      *psVar4 = *psVar4 - __ptr->size;
      free(__ptr->data);
      free(__ptr);
      __ptr = pbVar7;
    } while (pbVar7 != (buffy *)0x0);
  }
  pbVar1->first = pbVar7;
  lVar5 = *psVar2;
  (fr->rdat).buffer.firstpos = lVar5;
  (fr->rdat).filepos = (fr->rdat).buffer.fileoff + lVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb528` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3eb528` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002b, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eb52c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 3 | `0x3eb52c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3eb534` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eb534` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000043, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3eb534` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000ec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eb538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3eb538` | **CBRANCH** | `` | `(ram, 0x3eb5b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3eb548` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3eb548` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000053, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3eb548` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3eb54c` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eb54c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000063, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eb54c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000010c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eb550` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eb550` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000073, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eb550` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000011c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3eb550` | **COPY** | `(unique, 0x100001b4, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3eb554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 20 | `0x3eb554` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3eb558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3eb558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3eb560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 24 | `0x3eb560` | **CBRANCH** | `` | `(ram, 0x3eb5c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3eb560` | **COPY** | `(unique, 0x100001c4, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3eb564` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3eb564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3eb568` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x3eb568` | **CBRANCH** | `` | `(ram, 0x3eb574, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3eb56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x3eb570` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3eb570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3eb574` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 34 | `0x3eb574` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3eb578` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 36 | `0x3eb57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 37 | `0x3eb580` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3eb580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3eb584` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 40 | `0x3eb588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 41 | `0x3eb58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3eb58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3eb590` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 44 | `0x3eb594` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 45 | `0x3eb598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 46 | `0x3eb59c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 47 | `0x3eb59c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3eb5a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x3eb5a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 50 | `0x3eb5b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x3eb5b0` | **CBRANCH** | `` | `(ram, 0x3eb554, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3eb5b0` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3eb5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 54 | `0x3eb5c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001c4, 8), (register, 0x40a0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3eb5c0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3eb5c0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3eb5c0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000b3, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3eb5c0` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000015c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3eb5c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x3eb5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 61 | `0x3eb5cc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3eb5cc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000c3, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3eb5cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000016c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3eb5d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 65 | `0x3eb5d4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 66 | `0x3eb5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 67 | `0x3eb5dc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3eb5dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3eb5f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar7 | (unique, 0x100001c4, 8) | ? | — | 285 | 389 | 104 |
| pbVar7 | (register, 0x40a0, 8) | ? | — | 141 | 285 | 144 |
| pbVar7 | (register, 0x40a0, 8) | ? | — | 47 | 387 | 340 |
| pbVar7 | (register, 0x40d0, 8) | ? | — | 98 | 388 | 290 |
| __ptr | (unique, 0x100001b4, 8) | ? | — | 284 | 387 | 103 |
| __ptr | (unique, 0x100001bc, 8) | ? | — | 284 | 388 | 104 |
| __ptr | (register, 0x40a0, 8) | ? | — | 135 | 389 | 254 |
| poVar3 | (unique, 0x24100, 8) | ? | — | 107 | 383 | 276 |
| psVar4 | (unique, 0x24100, 8) | ? | — | 125 | 384 | 259 |
| lVar5 | (register, 0x4040, 8) | ? | — | 83 | 119 | 36 |
| lVar5 | (register, 0x4040, 8) | ? | — | 143 | 156 | 13 |
| fr | (register, 0x4000, 8) | ? | — | 337 | 358 | 21 |
| lVar6 | (register, 0x4048, 8) | ? | — | 111 | 279 | 168 |
| lVar6 | (register, 0x4048, 8) | ? | — | 85 | 279 | 194 |
| lVar6 | (register, 0x4048, 8) | ? | — | 105 | 279 | 174 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 339 | 361 | 22 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 83 | 381 | 298 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar7 | (register, 0x40a0, 8) | 0x3eb5c0 | STORE@0x3eb5c0 |
| __ptr | (register, 0x40a0, 8) | 0x3eb554 | PTRSUB@0x3eb558, COPY@0x3eb560, PTRSUB@0x3eb564, PTRSUB@0x3eb570, PTRSUB@0x3eb580, PTRS... |
| lVar6 | (register, 0x4048, 8) | 0x3eb574 | INT_ADD@0x3eb578 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 60

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb508 | — |
| block_1 | BlockNode | B1 | 0x3eb53c | — |
| block_2 | BlockNode | B2 | 0x3eb554 | — |
| block_3 | BlockNode | B3 | 0x3eb564 | — |
| block_4 | BlockNode | B4 | 0x3eb56c | — |
| block_5 | BlockNode | B5 | 0x3eb574 | — |
| block_6 | BlockNode | B6 | 0x3eb5c0 | — |
| stmt_0 | StmtNode | assignment | 0x3eb528 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eb528 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002b, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3eb52c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb52c | 3 |
| expr_7 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb534 | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eb534 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000043, 8), (const, 0x78, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb534 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ec, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb538 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3eb538 | 8 |
| expr_17 | ExprNode | None (ram, 0x3eb5b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eb548 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eb548 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000053, 8), (const, 0x78, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eb548 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb54c | 12 |
| expr_25 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eb54c | 13 |
| expr_27 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000063, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eb54c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010c, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eb550 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eb550 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000073, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eb550 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011c, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eb550 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3eb554 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eb554 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3eb558 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eb558 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eb560 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3eb560 | 24 |
| expr_49 | ExprNode | None (ram, 0x3eb5c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eb560 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c4, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3eb564 | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eb564 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eb568 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3eb568 | 29 |
| expr_59 | ExprNode | None (ram, 0x3eb574, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3eb56c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3eb570 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eb570 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3eb574 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3eb574 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eb578 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3eb57c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3eb580 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eb580 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eb584 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3eb588 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3eb58c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3eb58c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3eb590 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eb594 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3eb598 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3eb59c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3eb59c | 47 |
| expr_95 | ExprNode | (unique, 0x10000154, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3eb5a0 | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3eb5a8 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eb5b0 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x3eb5b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x3eb554, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eb5b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40d0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3eb5c0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eb5c0 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001c4, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_110 | StmtNode | assignment | 0x3eb5c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3eb5c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eb5c0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000b3, 8), (const, 0x78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3eb5c0 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000015c, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3eb5c4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3eb5cc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3eb5cc | 61 |
| expr_123 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3eb5cc | 62 |
| expr_125 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000c3, 8), (const, 0x78, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eb5cc | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016c, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3eb5d0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3eb5d4 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3eb5dc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eb5dc | 67 |
| expr_135 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3eb5dc | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x3eb5f4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb528 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3eb528 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002b, 8), (const, 0x78, 8) | inferred |
| 2 | 0x3eb52c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 3 | 0x3eb52c | (unique, 0x1000003b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3eb534 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 5 | 0x3eb534 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x78, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000043, 8), (const, 0x78, 8) | inferred |
| 6 | 0x3eb534 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ec, 8), (const, 0x18, 8) | inferred |
| 7 | 0x3eb538 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3eb538 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb5b8, 1) |  | (ram, 0x3eb5b8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3eb548 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 10 | 0x3eb548 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x78, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000053, 8), (const, 0x78, 8) | inferred |
| 11 | 0x3eb548 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 12 | 0x3eb54c | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 13 | 0x3eb54c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x78, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000063, 8), (const, 0x78, 8) | inferred |
| 14 | 0x3eb54c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x28, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010c, 8), (const, 0x28, 8) | inferred |
| 15 | 0x3eb550 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 16 | 0x3eb550 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x78, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000073, 8), (const, 0x78, 8) | inferred |
| 17 | 0x3eb550 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011c, 8), (const, 0x10, 8) | inferred |
| 18 | 0x3eb550 | (unique, 0x100001b4, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001b4, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x3eb554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 20 | 0x3eb554 | (register, 0x40a0, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (register, 0x40a0, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 21 | 0x3eb558 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3eb558 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3eb560 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 24 | 0x3eb560 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb5c0, 1) |  | (ram, 0x3eb5c0, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x3eb560 | (unique, 0x100001c4, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001c4, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x3eb564 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3eb564 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 28 | 0x3eb568 | (unique, 0x31400, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3eb568 | if ((unique, 0x31400, 1)) goto (ram, 0x3eb574, 1) |  | (ram, 0x3eb574, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x3eb56c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 31 | 0x3eb570 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3eb570 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3eb574 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 34 | 0x3eb574 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 35 | 0x3eb578 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 36 | 0x3eb57c | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 37 | 0x3eb580 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3eb580 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3eb584 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 40 | 0x3eb588 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 41 | 0x3eb58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3eb58c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3eb590 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 44 | 0x3eb594 | (register, 0x4040, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 45 | 0x3eb598 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 46 | 0x3eb59c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 47 | 0x3eb59c | (unique, 0x10000154, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3eb5a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x3eb5a8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 50 | 0x3eb5b0 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3eb5b0 | if ((unique, 0x31400, 1)) goto (ram, 0x3eb554, 1) |  | (ram, 0x3eb554, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x3eb5b0 | (unique, 0x100001bc, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100001bc, 8) | (register, 0x40d0, 8) | inferred |
| 53 | 0x3eb5c0 | *((unique, 0x100000ab, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (register, 0x40a0, 8) | exact |
| 54 | 0x3eb5c0 | (register, 0x40a0, 8) = phi((unique, 0x100001c4, 8), (register, 0x40a0, 8), (register, 0x40d0, 8)) | (register, 0x40a0, 8) | (unique, 0x100001c4, 8), (register, 0x40a0, 8), (register, 0x40d0, 8) | inferred |
| 55 | 0x3eb5c0 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3eb5c0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 57 | 0x3eb5c0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x78, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000b3, 8), (const, 0x78, 8) | inferred |
| 58 | 0x3eb5c0 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x28, 8)) | (register, 0x40b8, 8) | (unique, 0x1000015c, 8), (const, 0x28, 8) | inferred |
| 59 | 0x3eb5c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x3eb5cc | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 61 | 0x3eb5cc | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 62 | 0x3eb5cc | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x78, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000c3, 8), (const, 0x78, 8) | inferred |
| 63 | 0x3eb5cc | (unique, 0xe300, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016c, 8), (const, 0x20, 8) | inferred |
| 64 | 0x3eb5d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 65 | 0x3eb5d4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 66 | 0x3eb5dc | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 67 | 0x3eb5dc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 68 | 0x3eb5dc | (unique, 0xe300, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3eb5f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb508\n0x3eb538"]
    BB1["Block 1\n0x3eb53c\n0x3eb550"]
    BB2["Block 2\n0x3eb554\n0x3eb560"]
    BB3["Block 3\n0x3eb564\n0x3eb568"]
    BB4["Block 4\n0x3eb56c\n0x3eb570"]
    BB5["Block 5\n0x3eb574\n0x3eb5b0"]
    BB6["Block 6\n0x3eb5c0\n0x3eb5f4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb508 | 0x3eb538 | 0 | 2 |
| 1 | 0x3eb53c | 0x3eb550 | 1 | 1 |
| 2 | 0x3eb554 | 0x3eb560 | 2 | 2 |
| 3 | 0x3eb564 | 0x3eb568 | 1 | 2 |
| 4 | 0x3eb56c | 0x3eb570 | 1 | 1 |
| 5 | 0x3eb574 | 0x3eb5b0 | 2 | 2 |
| 6 | 0x3eb5c0 | 0x3eb5f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb508\n0x3eb53b"]
    BB1["Block 1\n0x3eb53c\n0x3eb553"]
    BB2["Block 2\n0x3eb554\n0x3eb563"]
    BB3["Block 3\n0x3eb564\n0x3eb56b"]
    BB4["Block 4\n0x3eb56c\n0x3eb573"]
    BB5["Block 5\n0x3eb574\n0x3eb5b3"]
    BB6["Block 6\n0x3eb5b4\n0x3eb5b7"]
    BB7["Block 7\n0x3eb5b8\n0x3eb5bf"]
    BB8["Block 8\n0x3eb5c0\n0x3eb5f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb508 | 0x3eb53b | 13 |
| 1 | 0x3eb53c | 0x3eb553 | 6 |
| 2 | 0x3eb554 | 0x3eb563 | 4 |
| 3 | 0x3eb564 | 0x3eb56b | 2 |
| 4 | 0x3eb56c | 0x3eb573 | 2 |
| 5 | 0x3eb574 | 0x3eb5b3 | 16 |
| 6 | 0x3eb5b4 | 0x3eb5b7 | 1 |
| 7 | 0x3eb5b8 | 0x3eb5bf | 2 |
| 8 | 0x3eb5c0 | 0x3eb5f7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    buffered_forget["buffered_forget"]
    free_callee["free"]
    buffered_forget -->|"call"| free_callee
    free_callee["free"]
    buffered_forget -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3eb5a0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3eb5a8` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d890` | — | — | DATA | No | Yes |
| `0x95d8f0` | — | — | DATA | No | Yes |
| `0x95d950` | — | — | DATA | No | Yes |
| `0x86c0b8` | — | — | INDIRECTION | No | Yes |
| `0x89ce48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | buffered_forget | — | WRITE | Yes | Yes |
