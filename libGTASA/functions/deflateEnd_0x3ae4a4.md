# Function: `deflateEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ae4a4` |
| **Signature** | `int deflateEnd(z_streamp strm)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3ae4a4` .. `0x3ae567` |

## Function Metadata

**Comment:**

deflate.c:570
DWARF DIE: 195720
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ae4a4
 * Signature: int deflateEnd(z_streamp strm)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef z_streamp z_stream.conflict * | typedef z_streamp z_stream.conflict
 * TYPE: internal_state.conflict * | internal_state.conflict
 */

/* deflate.c:570
   DWARF DIE: 195720
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int deflateEnd(z_streamp strm)

{
  int iVar1;
  internal_state_conflict *piVar2;
  int iVar3;
  
                    /* Unresolved local var: int status@[???] */
  if (((strm == (z_streamp)0x0) || (piVar2 = strm->state, piVar2 == (internal_state_conflict *)0x0))
     || ((iVar1 = piVar2->status, iVar1 != 0x2a && ((iVar1 != 0x29a && (iVar1 != 0x71)))))) {
    iVar3 = -2;
  }
  else {
    if (piVar2->pending_buf != (Bytef *)0x0) {
      (*strm->zfree)(strm->opaque,piVar2->pending_buf);
      piVar2 = strm->state;
    }
    if (piVar2->head != (Posf *)0x0) {
      (*strm->zfree)(strm->opaque,piVar2->head);
      piVar2 = strm->state;
    }
    if (piVar2->prev != (Posf *)0x0) {
      (*strm->zfree)(strm->opaque,piVar2->prev);
      piVar2 = strm->state;
    }
    if (piVar2->window != (Bytef *)0x0) {
      (*strm->zfree)(strm->opaque,piVar2->window);
      piVar2 = strm->state;
    }
    (*strm->zfree)(strm->opaque,piVar2);
    iVar3 = -3;
    if (iVar1 != 0x71) {
      iVar3 = 0;
    }
    strm->state = (internal_state_conflict *)0x0;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ae4b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3ae4b4` | **CBRANCH** | `` | `(ram, 0x3ae558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3ae4b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3ae4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ae4bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3ae4bc` | **CBRANCH** | `` | `(ram, 0x3ae558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ae4c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3ae4c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ae4c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3ae4c8` | **CBRANCH** | `` | `(ram, 0x3ae4dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ae4cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29a, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3ae4d0` | **CBRANCH** | `` | `(ram, 0x3ae4dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ae4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x71, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3ae4d8` | **CBRANCH** | `` | `(ram, 0x3ae558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ae4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3ae4dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ae4e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3ae4e0` | **CBRANCH** | `` | `(ram, 0x3ae4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ae4e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x3ae4e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x3ae4e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ae4e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3ae4ec` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x3ae4f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3ae4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ae4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3ae4f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ae4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ae4f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x3ae4f8` | **CBRANCH** | `` | `(ram, 0x3ae50c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ae4fc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x3ae4fc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 32 | `0x3ae4fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ae4fc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ae504` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x3ae508` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x3ae508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3ae50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3ae50c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3ae50c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ae510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x3ae510` | **CBRANCH** | `` | `(ram, 0x3ae524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ae514` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x3ae514` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 44 | `0x3ae514` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ae514` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ae51c` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x3ae520` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3ae520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ae524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3ae524` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3ae524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ae528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3ae528` | **CBRANCH** | `` | `(ram, 0x3ae53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3ae52c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x3ae52c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 56 | `0x3ae52c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ae52c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ae534` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x3ae538` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3ae538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ae53c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x3ae53c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x3ae53c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ae53c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ae53c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ae540` | **CALLIND** | `` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x3ae544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x71, 4)` | Integer inequality comparison (!=) |
| 68 | `0x3ae548` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 69 | `0x3ae54c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ae54c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x3ae54c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3ae550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x3ae550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ae554` | **BRANCH** | `` | `(ram, 0x3ae55c, 1)` | Unconditional jump to target address |
| 75 | `0x3ae558` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 76 | `0x3ae55c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ae564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x3ae564` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 141 | 114 |
| strm | (register, 0x4000, 8) | ? | — | 20 | 477 | 457 |
| piVar2 | (register, 0x4008, 8) | ? | — | 135 | 356 | 221 |
| piVar2 | (register, 0x4008, 8) | ? | — | 356 | 471 | 115 |
| piVar2 | (register, 0x4008, 8) | ? | — | 126 | 356 | 230 |
| piVar2 | (register, 0x4008, 8) | ? | — | 357 | 467 | 110 |
| piVar2 | (register, 0x4008, 8) | ? | — | 110 | 357 | 247 |
| piVar2 | (register, 0x4008, 8) | ? | — | 358 | 463 | 105 |
| piVar2 | (register, 0x4008, 8) | ? | — | 94 | 358 | 264 |
| piVar2 | (register, 0x4008, 8) | ? | — | 23 | 459 | 436 |
| piVar2 | (register, 0x4008, 8) | ? | — | 78 | 359 | 281 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 213 | 408 | 195 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 152 | 213 | 61 |
| iVar3 | (register, 0x4000, 4) | ? | — | 339 | 408 | 69 |
| iVar3 | (register, 0x4000, 4) | ? | — | 408 | 409 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 213 | 406 | 193 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strm | typedef z_streamp z_stream.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4008, 8) | 0x3ae53c | CALLIND@0x3ae540 |
| piVar2 | (register, 0x4008, 8) | 0x3ae524 | PTRSUB@0x3ae524, MULTIEQUAL@0x3ae53c |
| piVar2 | (register, 0x4008, 8) | 0x3ae50c | PTRSUB@0x3ae50c, MULTIEQUAL@0x3ae524 |
| piVar2 | (register, 0x4008, 8) | 0x3ae4f4 | PTRSUB@0x3ae4f4, MULTIEQUAL@0x3ae50c |
| iVar3 | (unique, 0x3b200, 4) | 0x3ae54c | MULTIEQUAL@0x3ae55c |
| iVar3 | (register, 0x4000, 4) | 0x3ae55c | COPY@0x3ae564 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 56

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ae4a4 | — |
| block_1 | BlockNode | B1 | 0x3ae4b8 | — |
| block_2 | BlockNode | B2 | 0x3ae4c0 | — |
| block_3 | BlockNode | B3 | 0x3ae4cc | — |
| block_4 | BlockNode | B4 | 0x3ae4d4 | — |
| block_5 | BlockNode | B5 | 0x3ae558 | — |
| block_6 | BlockNode | B6 | 0x3ae4dc | — |
| block_7 | BlockNode | B7 | 0x3ae4e4 | — |
| block_8 | BlockNode | B8 | 0x3ae4f4 | — |
| block_9 | BlockNode | B9 | 0x3ae4fc | — |
| block_10 | BlockNode | B10 | 0x3ae50c | — |
| block_11 | BlockNode | B11 | 0x3ae514 | — |
| block_12 | BlockNode | B12 | 0x3ae524 | — |
| block_13 | BlockNode | B13 | 0x3ae52c | — |
| block_14 | BlockNode | B14 | 0x3ae53c | — |
| block_15 | BlockNode | B15 | 0x3ae54c | — |
| block_16 | BlockNode | B16 | 0x3ae54c | — |
| block_17 | BlockNode | B17 | 0x3ae55c | — |
| stmt_0 | StmtNode | assignment | 0x3ae4b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3ae4b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3ae558, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3ae4b8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ae4b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ae4bc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3ae4bc | 5 |
| expr_11 | ExprNode | None (ram, 0x3ae558, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3ae4c0 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ae4c0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ae4c4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3ae4c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ae4dc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ae4cc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x29a, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3ae4d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ae4dc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ae4d4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x71, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ae4d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ae558, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3ae4dc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ae4dc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ae4e0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3ae4e0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ae4f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3ae4e4 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3ae4e4 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ae4e4 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ae4e4 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3ae4ec | 22 |
| expr_45 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3ae4f0 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ae4f0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3ae4f4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ae4f4 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ae4f4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ae4f8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3ae4f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ae50c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3ae4fc | 30 |
| expr_61 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3ae4fc | 31 |
| expr_63 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ae4fc | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ae4fc | 33 |
| expr_67 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3ae504 | 34 |
| expr_69 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3ae508 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ae508 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3ae50c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ae50c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ae50c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ae510 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3ae510 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ae524, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3ae514 | 42 |
| expr_85 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3ae514 | 43 |
| expr_87 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ae514 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ae514 | 45 |
| expr_91 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_92 | StmtNode | call | 0x3ae51c | 46 |
| expr_93 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3ae520 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ae520 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3ae524 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ae524 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ae524 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ae528 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3ae528 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ae53c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x3ae52c | 54 |
| expr_109 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3ae52c | 55 |
| expr_111 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ae52c | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ae52c | 57 |
| expr_115 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3ae534 | 58 |
| expr_117 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3ae538 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ae538 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3ae53c | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3ae53c | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ae53c | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ae53c | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ae53c | 65 |
| expr_131 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_132 | StmtNode | call | 0x3ae540 | 66 |
| expr_133 | ExprNode | None (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ae544 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ae548 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3ae54c | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ae54c | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ae54c | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | store | 0x3ae550 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ae550 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3ae554 | 74 |
| expr_149 | ExprNode | None (ram, 0x3ae55c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ae558 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ae55c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | return | 0x3ae564 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ae564 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ae4b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3ae4b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae558, 1) |  | (ram, 0x3ae558, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3ae4b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3ae4b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3ae4bc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ae4bc | if ((unique, 0x31600, 1)) goto (ram, 0x3ae558, 1) |  | (ram, 0x3ae558, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3ae4c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3ae4c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3ae4c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x3ae4c8 | if ((register, 0x108, 1)) goto (ram, 0x3ae4dc, 1) |  | (ram, 0x3ae4dc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3ae4cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x29a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29a, 4) | inferred |
| 11 | 0x3ae4d0 | if ((register, 0x108, 1)) goto (ram, 0x3ae4dc, 1) |  | (ram, 0x3ae4dc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3ae4d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x71, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x71, 4) | inferred |
| 13 | 0x3ae4d8 | if ((register, 0x108, 1)) goto (ram, 0x3ae558, 1) |  | (ram, 0x3ae558, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3ae4dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3ae4dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3ae4e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ae4e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae4f4, 1) |  | (ram, 0x3ae4f4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3ae4e4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x3ae4e4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x3ae4e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 21 | 0x3ae4e4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 22 | 0x3ae4ec | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x3ae4f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3ae4f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x3ae4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3ae4f4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x3ae4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 28 | 0x3ae4f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3ae4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae50c, 1) |  | (ram, 0x3ae50c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x3ae4fc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x3ae4fc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 32 | 0x3ae4fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 33 | 0x3ae4fc | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 34 | 0x3ae504 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x3ae508 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x3ae508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x3ae50c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3ae50c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x3ae50c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 40 | 0x3ae510 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3ae510 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae524, 1) |  | (ram, 0x3ae524, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x3ae514 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x3ae514 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 44 | 0x3ae514 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 45 | 0x3ae514 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 46 | 0x3ae51c | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x3ae520 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3ae520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 49 | 0x3ae524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3ae524 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x3ae524 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 52 | 0x3ae528 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3ae528 | if ((unique, 0x31600, 1)) goto (ram, 0x3ae53c, 1) |  | (ram, 0x3ae53c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x3ae52c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x3ae52c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 56 | 0x3ae52c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 57 | 0x3ae52c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 58 | 0x3ae534 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4040, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4040, 8) | inferred |
| 59 | 0x3ae538 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3ae538 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 61 | 0x3ae53c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x3ae53c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x3ae53c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x3ae53c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 65 | 0x3ae53c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 66 | 0x3ae540 | (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 8)) |  | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x3ae544 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x71, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x71, 4) | inferred |
| 68 | 0x3ae548 | (register, 0x4040, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4040, 4) | (const, 0xfffffffd, 4) | inferred |
| 69 | 0x3ae54c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3ae54c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x3ae54c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 72 | 0x3ae550 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 73 | 0x3ae550 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x3ae554 | branch((ram, 0x3ae55c, 1)) |  | (ram, 0x3ae55c, 1) | inferred |
| 75 | 0x3ae558 | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 76 | 0x3ae55c | (register, 0x4000, 4) = phi((unique, 0x3b200, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4), (register, 0x4000, 4) | inferred |
| 77 | 0x3ae564 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x3ae564 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae4a4\n0x3ae4b4"]
    BB1["Block 1\n0x3ae4b8\n0x3ae4bc"]
    BB2["Block 2\n0x3ae4c0\n0x3ae4c8"]
    BB3["Block 3\n0x3ae4cc\n0x3ae4d0"]
    BB4["Block 4\n0x3ae4d4\n0x3ae4d8"]
    BB5["Block 5\n0x3ae558\n0x3ae558"]
    BB6["Block 6\n0x3ae4dc\n0x3ae4e0"]
    BB7["Block 7\n0x3ae4e4\n0x3ae4f0"]
    BB8["Block 8\n0x3ae4f4\n0x3ae4f8"]
    BB9["Block 9\n0x3ae4fc\n0x3ae508"]
    BB10["Block 10\n0x3ae50c\n0x3ae510"]
    BB11["Block 11\n0x3ae514\n0x3ae520"]
    BB12["Block 12\n0x3ae524\n0x3ae528"]
    BB13["Block 13\n0x3ae52c\n0x3ae538"]
    BB14["Block 14\n0x3ae53c\n0x3ae54c"]
    BB15["Block 15\n0x3ae54c\n0x3ae54c"]
    BB16["Block 16\n0x3ae54c\n0x3ae554"]
    BB17["Block 17\n0x3ae55c\n0x3ae564"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ae4a4 | 0x3ae4b4 | 0 | 2 |
| 1 | 0x3ae4b8 | 0x3ae4bc | 1 | 2 |
| 2 | 0x3ae4c0 | 0x3ae4c8 | 1 | 2 |
| 3 | 0x3ae4cc | 0x3ae4d0 | 1 | 2 |
| 4 | 0x3ae4d4 | 0x3ae4d8 | 1 | 2 |
| 5 | 0x3ae558 | 0x3ae558 | 3 | 1 |
| 6 | 0x3ae4dc | 0x3ae4e0 | 3 | 2 |
| 7 | 0x3ae4e4 | 0x3ae4f0 | 1 | 1 |
| 8 | 0x3ae4f4 | 0x3ae4f8 | 2 | 2 |
| 9 | 0x3ae4fc | 0x3ae508 | 1 | 1 |
| 10 | 0x3ae50c | 0x3ae510 | 2 | 2 |
| 11 | 0x3ae514 | 0x3ae520 | 1 | 1 |
| 12 | 0x3ae524 | 0x3ae528 | 2 | 2 |
| 13 | 0x3ae52c | 0x3ae538 | 1 | 1 |
| 14 | 0x3ae53c | 0x3ae54c | 2 | 2 |
| 15 | 0x3ae54c | 0x3ae54c | 1 | 1 |
| 16 | 0x3ae54c | 0x3ae554 | 2 | 1 |
| 17 | 0x3ae55c | 0x3ae564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3ae4a4\n0x3ae4b7"]
    BB1["Block 1\n0x3ae4b8\n0x3ae4bf"]
    BB2["Block 2\n0x3ae4c0\n0x3ae4cb"]
    BB3["Block 3\n0x3ae4cc\n0x3ae4d3"]
    BB4["Block 4\n0x3ae4d4\n0x3ae4db"]
    BB5["Block 5\n0x3ae4dc\n0x3ae4e3"]
    BB6["Block 6\n0x3ae4e4\n0x3ae4f3"]
    BB7["Block 7\n0x3ae4f4\n0x3ae4fb"]
    BB8["Block 8\n0x3ae4fc\n0x3ae50b"]
    BB9["Block 9\n0x3ae50c\n0x3ae513"]
    BB10["Block 10\n0x3ae514\n0x3ae523"]
    BB11["Block 11\n0x3ae524\n0x3ae52b"]
    BB12["Block 12\n0x3ae52c\n0x3ae53b"]
    BB13["Block 13\n0x3ae53c\n0x3ae557"]
    BB14["Block 14\n0x3ae558\n0x3ae55b"]
    BB15["Block 15\n0x3ae55c\n0x3ae567"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ae4a4 | 0x3ae4b7 | 5 |
| 1 | 0x3ae4b8 | 0x3ae4bf | 2 |
| 2 | 0x3ae4c0 | 0x3ae4cb | 3 |
| 3 | 0x3ae4cc | 0x3ae4d3 | 2 |
| 4 | 0x3ae4d4 | 0x3ae4db | 2 |
| 5 | 0x3ae4dc | 0x3ae4e3 | 2 |
| 6 | 0x3ae4e4 | 0x3ae4f3 | 4 |
| 7 | 0x3ae4f4 | 0x3ae4fb | 2 |
| 8 | 0x3ae4fc | 0x3ae50b | 4 |
| 9 | 0x3ae50c | 0x3ae513 | 2 |
| 10 | 0x3ae514 | 0x3ae523 | 4 |
| 11 | 0x3ae524 | 0x3ae52b | 2 |
| 12 | 0x3ae52c | 0x3ae53b | 4 |
| 13 | 0x3ae53c | 0x3ae557 | 7 |
| 14 | 0x3ae558 | 0x3ae55b | 1 |
| 15 | 0x3ae55c | 0x3ae567 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strm | typedef z_streamp z_stream.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (unique, 0x48400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    deflateEnd["deflateEnd"]
    deflateEnd_caller["deflateEnd"]
    deflateEnd_caller --> deflateEnd
    deflateCopy_caller["deflateCopy"]
    deflateCopy_caller --> deflateEnd
    None_callee[""]
    deflateEnd --->|"indirect"| None_callee
    None_callee[""]
    deflateEnd --->|"indirect"| None_callee
    None_callee[""]
    deflateEnd --->|"indirect"| None_callee
    None_callee[""]
    deflateEnd --->|"indirect"| None_callee
    None_callee[""]
    deflateEnd --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateEnd` | `—` | `0x31ff60` |
| `deflateCopy` | `—` | `0x3aed98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae4ec` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae504` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae51c` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae534` | Yes | No |  |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x3ae540` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941060` | — | — | DATA | No | Yes |
| `0x31ff6c` | deflateEnd | — | COMPUTED_CALL | Yes | Yes |
| `0x86a980` | — | — | INDIRECTION | No | Yes |
| `0x896ff0` | — | — | DATA | No | Yes |
| `0x3aef2c` | deflateCopy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | deflateEnd | — | WRITE | Yes | Yes |
