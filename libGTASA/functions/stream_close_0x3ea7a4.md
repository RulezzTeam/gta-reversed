# Function: `stream_close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea7a4` |
| **Signature** | `void stream_close(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x3ea7a4` .. `0x3ea86b` |

## Function Metadata

**Comment:**

readers.c:242
DWARF DIE: 1f933c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea7a4
 * Signature: void stream_close(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: close @ 0x31ce40 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int * | int
 * TYPE: _func_void_void_ptr * | _func_void_void_ptr
 * TYPE: buffy * | buffy
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: bufferchain * | bufferchain
 * TYPE: void * * | void
 * TYPE: uint | uint
 */

/* readers.c:242
   DWARF DIE: 1f933c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void stream_close(mpg123_handle *fr)

{
  int *piVar1;
  int *piVar2;
  bufferchain *pbVar3;
  void **ppvVar4;
  uint uVar5;
  _func_void_void_ptr *p_Var6;
  buffy *__ptr;
  buffy *pbVar7;
  
  piVar1 = &(fr->rdat).flags;
  uVar5 = *piVar1;
  piVar2 = &(fr->rdat).filept;
  if ((uVar5 & 1) == 0) {
    *piVar2 = 0;
  }
  else {
                    /* Begin: inline int INT123_compat_close(int infd) */
    close(*piVar2);
    uVar5 = *piVar1;
    *piVar2 = 0;
  }
  if ((uVar5 >> 3 & 1) != 0) {
    pbVar3 = &(fr->rdat).buffer;
                    /* Begin: inline void bc_reset(bufferchain * bc)
                       Unresolved local var: buffy * b@[???] */
    __ptr = pbVar3->first;
    if (__ptr != (buffy *)0x0) {
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: buffy * n@[???] */
        pbVar7 = __ptr->next;
        free(__ptr->data);
        free(__ptr);
        __ptr = pbVar7;
      } while (pbVar7 != (buffy *)0x0);
      uVar5 = *piVar1;
    }
                    /* Begin: inline void bc_init(bufferchain * bc) */
    (fr->rdat).buffer.pos = 0;
    (fr->rdat).buffer.size = 0;
    (fr->rdat).buffer.fileoff = 0;
    (fr->rdat).buffer.firstpos = 0;
    (fr->rdat).buffer.last = (buffy *)0x0;
    pbVar3->first = (buffy *)0x0;
  }
  if ((uVar5 >> 6 & 1) != 0) {
    p_Var6 = (fr->rdat).cleanup_handle;
    ppvVar4 = &(fr->rdat).iohandle;
    if (p_Var6 != (_func_void_void_ptr *)0x0) {
      (*p_Var6)(*ppvVar4);
    }
    *ppvVar4 = (void *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea7c0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ea7c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000041, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ea7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x3ea7cc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ea7cc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000051, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ea7d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x3ea7d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x3ea7d0` | **CBRANCH** | `` | `(ram, 0x3ea7e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3ea7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x3ea7dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3ea7dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x3ea7dc` | **INT_NOTEQUAL** | `(unique, 0x100000f9, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3ea7dc` | **CBRANCH** | `` | `(ram, 0x3ea838, 1), (unique, 0x100000f9, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ea7dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3ea7e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15 | `0x3ea7e8` | **CALL** | `` | `(ram, 0x31ce40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 16 | `0x3ea7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17 | `0x3ea7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x3ea7f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001ae, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3ea7f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x3ea7f4` | **INT_NOTEQUAL** | `(unique, 0x100001b2, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3ea7f4` | **CBRANCH** | `` | `(ram, 0x3ea7dc, 1), (unique, 0x100001b2, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ea7f4` | **MULTIEQUAL** | `(unique, 0x100001ae, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ea7fc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ea7fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000061, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ea800` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 26 | `0x3ea800` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ea804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3ea804` | **CBRANCH** | `` | `(ram, 0x3ea828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ea804` | **COPY** | `(unique, 0x100001b3, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3ea808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 31 | `0x3ea808` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ea808` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ea80c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3ea80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ea810` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3ea818` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 37 | `0x3ea820` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3ea820` | **CBRANCH** | `` | `(ram, 0x3ea808, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3ea820` | **COPY** | `(unique, 0x100001bb, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 40 | `0x3ea824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 41 | `0x3ea828` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001ae, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3ea82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x3ea82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x3ea82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x3ea82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3ea82c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ea82c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000081, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000091, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000a1, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x100000b1, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ea82c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000124, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ea82c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000134, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ea82c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x10000144, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ea82c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000154, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3ea830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x3ea830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x3ea830` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ea830` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3ea830` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000c9, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ea830` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ea83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x3ea83c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ea83c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ea844` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ea844` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ea848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x3ea848` | **CBRANCH** | `` | `(ram, 0x3ea854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ea84c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 72 | `0x3ea850` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x3ea854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x3ea868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 38 | 530 | 492 |
| p_Var6 | (register, 0x4040, 8) | ? | — | 95 | 110 | 15 |
| __ptr | (unique, 0x100001b3, 8) | ? | — | 350 | 558 | 208 |
| __ptr | (unique, 0x100001bb, 8) | ? | — | 350 | 559 | 209 |
| __ptr | (register, 0x40a0, 8) | ? | — | 134 | 534 | 400 |
| __ptr | (register, 0x40a0, 8) | ? | — | 123 | 558 | 435 |
| pbVar7 | (register, 0x40b8, 8) | ? | — | 129 | 559 | 430 |
| fr | (register, 0x4000, 8) | ? | — | 501 | 522 | 21 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 55 | 531 | 476 |
| pbVar3 | (unique, 0x24100, 8) | ? | — | 507 | 532 | 25 |
| ppvVar4 | (unique, 0x24100, 8) | ? | — | 107 | 546 | 439 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 139 | 414 | 275 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 163 | 554 | 391 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 38 | 554 | 516 |
| uVar5 | (unique, 0x100001ae, 4) | ? | — | 168 | 554 | 386 |
| uVar5 | (register, 0x4040, 4) | ? | — | 61 | 528 | 467 |
| uVar5 | (register, 0x4040, 4) | ? | — | 414 | 528 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (register, 0x40a0, 8) | 0x3ea808 | PTRSUB@0x3ea808, PTRSUB@0x3ea80c, CALL@0x3ea818 |
| uVar5 | (unique, 0x100001ae, 4) | 0x3ea7f4 | INT_RIGHT@0x3ea7f4, MULTIEQUAL@0x3ea828, MULTIEQUAL@0x3ea7dc |
| uVar5 | (register, 0x4040, 4) | 0x3ea7dc | INT_RIGHT@0x3ea7dc |
| uVar5 | (register, 0x4040, 4) | 0x3ea828 | MULTIEQUAL@0x3ea7dc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea7a4 | — |
| block_1 | BlockNode | B1 | 0x3ea7e4 | — |
| block_2 | BlockNode | B2 | 0x3ea7d4 | — |
| block_3 | BlockNode | B3 | 0x3ea7f4 | — |
| block_4 | BlockNode | B4 | 0x3ea7f8 | — |
| block_5 | BlockNode | B5 | 0x3ea808 | — |
| block_6 | BlockNode | B6 | 0x3ea824 | — |
| block_7 | BlockNode | B7 | 0x3ea828 | — |
| block_8 | BlockNode | B8 | 0x3ea7dc | — |
| block_9 | BlockNode | B9 | 0x3ea838 | — |
| block_10 | BlockNode | B10 | 0x3ea84c | — |
| block_11 | BlockNode | B11 | 0x3ea854 | — |
| block_12 | BlockNode | B12 | 0x3ea858 | — |
| stmt_0 | StmtNode | assignment | 0x3ea7c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ea7c0 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000041, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3ea7c4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ea7cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ea7cc | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000051, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ea7d0 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ea7d0 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3ea7d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ea7e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | store | 0x3ea7d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ea7dc | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ea7dc | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ea7dc | 11 |
| expr_23 | ExprNode | (unique, 0x100000f9, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3ea7dc | 12 |
| expr_25 | ExprNode | None (ram, 0x3ea838, 1), (unique, 0x100000f9, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ea7dc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x100001ae, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3ea7e4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3ea7e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x31ce40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x3ea7ec | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3ea7f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ea7f4 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001ae, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ea7f4 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ea7f4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3ea7f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3ea7dc, 1), (unique, 0x100001b2, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ea7f4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ae, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ea7fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ea7fc | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000061, 8), (const, 0x78, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3ea800 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ea800 | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ea804 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3ea804 | 28 |
| expr_57 | ExprNode | None (ram, 0x3ea828, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ea804 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b3, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3ea808 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ea808 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ea808 | 32 |
| expr_65 | ExprNode | (unique, 0x10000114, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3ea80c | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ea80c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3ea810 | 35 |
| expr_71 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3ea818 | 36 |
| expr_73 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ea820 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3ea820 | 38 |
| expr_77 | ExprNode | None (ram, 0x3ea808, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ea820 | 39 |
| expr_79 | ExprNode | (unique, 0x100001bb, 8) (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3ea824 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ea828 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x100001ae, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | store | 0x3ea82c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3ea82c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3ea82c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3ea82c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ea82c | 46 |
| expr_93 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ea82c | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ea82c | 48 |
| expr_97 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ea82c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ea82c | 50 |
| expr_101 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000081, 8), (const, 0x78, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ea82c | 51 |
| expr_103 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000091, 8), (const, 0x78, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ea82c | 52 |
| expr_105 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000a1, 8), (const, 0x78, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ea82c | 53 |
| expr_107 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000b1, 8), (const, 0x78, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ea82c | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000124, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ea82c | 55 |
| expr_111 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000134, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ea82c | 56 |
| expr_113 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000144, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ea82c | 57 |
| expr_115 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000154, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | store | 0x3ea830 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3ea830 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ea830 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ea830 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ea830 | 62 |
| expr_125 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000c9, 8), (const, 0x78, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ea830 | 63 |
| expr_127 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3ea83c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ea83c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ea83c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ea844 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ea844 | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e9, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ea848 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3ea848 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ea854, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3ea84c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | call | 0x3ea850 | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3ea854 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x3ea868 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea7c0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3ea7c0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000041, 8), (const, 0x20, 8) | inferred |
| 2 | 0x3ea7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x3ea7cc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 4 | 0x3ea7cc | (unique, 0x24100, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000051, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3ea7d0 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 6 | 0x3ea7d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3ea7d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea7e4, 1) |  | (ram, 0x3ea7e4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3ea7d4 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 9 | 0x3ea7dc | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 10 | 0x3ea7dc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3ea7dc | (unique, 0x100000f9, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100000f9, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3ea7dc | if ((unique, 0x100000f9, 1)) goto (ram, 0x3ea838, 1) |  | (ram, 0x3ea838, 1), (unique, 0x100000f9, 1) | inferred |
| 13 | 0x3ea7dc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x100001ae, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x100001ae, 4) | inferred |
| 14 | 0x3ea7e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 15 | 0x3ea7e8 | (ram, 0x31ce40, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31ce40, 8), (unique, 0x48f00, 4) | inferred |
| 16 | 0x3ea7ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 17 | 0x3ea7f0 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 18 | 0x3ea7f4 | (unique, 0x30900, 4) = int_right((unique, 0x100001ae, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x100001ae, 4), (const, 0x3, 4) | inferred |
| 19 | 0x3ea7f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3ea7f4 | (unique, 0x100001b2, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001b2, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3ea7f4 | if ((unique, 0x100001b2, 1)) goto (ram, 0x3ea7dc, 1) |  | (ram, 0x3ea7dc, 1), (unique, 0x100001b2, 1) | inferred |
| 22 | 0x3ea7f4 | (unique, 0x100001ae, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100001ae, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x3ea7fc | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 24 | 0x3ea7fc | (unique, 0x24100, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x10000061, 8), (const, 0x78, 8) | inferred |
| 25 | 0x3ea800 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 26 | 0x3ea800 | (unique, 0x10000071, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3ea804 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3ea804 | if ((unique, 0x31600, 1)) goto (ram, 0x3ea828, 1) |  | (ram, 0x3ea828, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3ea804 | (unique, 0x100001b3, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100001b3, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x3ea808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 31 | 0x3ea808 | (register, 0x40a0, 8) = phi((unique, 0x100001b3, 8), (unique, 0x100001bb, 8)) | (register, 0x40a0, 8) | (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | inferred |
| 32 | 0x3ea808 | (unique, 0x10000114, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3ea80c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3ea80c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 35 | 0x3ea810 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3ea818 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 37 | 0x3ea820 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3ea820 | if ((unique, 0x31400, 1)) goto (ram, 0x3ea808, 1) |  | (ram, 0x3ea808, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x3ea820 | (unique, 0x100001bb, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001bb, 8) | (register, 0x40b8, 8) | inferred |
| 40 | 0x3ea824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 41 | 0x3ea828 | (register, 0x4040, 4) = phi((unique, 0x100001ae, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x100001ae, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x3ea82c | *((unique, 0x10000024, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 8) | exact |
| 43 | 0x3ea82c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 44 | 0x3ea82c | *((unique, 0x1000002c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 8) | exact |
| 45 | 0x3ea82c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 46 | 0x3ea82c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 47 | 0x3ea82c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 48 | 0x3ea82c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 49 | 0x3ea82c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 50 | 0x3ea82c | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x78, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000081, 8), (const, 0x78, 8) | inferred |
| 51 | 0x3ea82c | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x78, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000091, 8), (const, 0x78, 8) | inferred |
| 52 | 0x3ea82c | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x78, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000a1, 8), (const, 0x78, 8) | inferred |
| 53 | 0x3ea82c | (unique, 0x10000154, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x78, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000b1, 8), (const, 0x78, 8) | inferred |
| 54 | 0x3ea82c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000124, 8), (const, 0x10, 8) | inferred |
| 55 | 0x3ea82c | (unique, 0x282300, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (unique, 0x10000134, 8), (const, 0x20, 8) | inferred |
| 56 | 0x3ea82c | (unique, 0x10000024, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x18, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000144, 8), (const, 0x18, 8) | inferred |
| 57 | 0x3ea82c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x28, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000154, 8), (const, 0x28, 8) | inferred |
| 58 | 0x3ea830 | *((unique, 0x10000034, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | exact |
| 59 | 0x3ea830 | *((unique, 0x100000c1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 8) | exact |
| 60 | 0x3ea830 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3ea830 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 62 | 0x3ea830 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x78, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000c9, 8), (const, 0x78, 8) | inferred |
| 63 | 0x3ea830 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3ea83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x3ea83c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 66 | 0x3ea83c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x58, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (const, 0x58, 8) | inferred |
| 67 | 0x3ea844 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 68 | 0x3ea844 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 69 | 0x3ea848 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3ea848 | if ((unique, 0x31600, 1)) goto (ram, 0x3ea854, 1) |  | (ram, 0x3ea854, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x3ea84c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 72 | 0x3ea850 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x3ea854 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 74 | 0x3ea868 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea7a4\n0x3ea7d0"]
    BB1["Block 1\n0x3ea7e4\n0x3ea7f4"]
    BB2["Block 2\n0x3ea7d4\n0x3ea7d8"]
    BB3["Block 3\n0x3ea7f4\n0x3ea7f4"]
    BB4["Block 4\n0x3ea7f8\n0x3ea804"]
    BB5["Block 5\n0x3ea808\n0x3ea820"]
    BB6["Block 6\n0x3ea824\n0x3ea824"]
    BB7["Block 7\n0x3ea828\n0x3ea834"]
    BB8["Block 8\n0x3ea7dc\n0x3ea7dc"]
    BB9["Block 9\n0x3ea838\n0x3ea848"]
    BB10["Block 10\n0x3ea84c\n0x3ea850"]
    BB11["Block 11\n0x3ea854\n0x3ea854"]
    BB12["Block 12\n0x3ea858\n0x3ea868"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea7a4 | 0x3ea7d0 | 0 | 2 |
| 1 | 0x3ea7e4 | 0x3ea7f4 | 1 | 1 |
| 2 | 0x3ea7d4 | 0x3ea7d8 | 1 | 1 |
| 3 | 0x3ea7f4 | 0x3ea7f4 | 2 | 2 |
| 4 | 0x3ea7f8 | 0x3ea804 | 1 | 2 |
| 5 | 0x3ea808 | 0x3ea820 | 2 | 2 |
| 6 | 0x3ea824 | 0x3ea824 | 1 | 1 |
| 7 | 0x3ea828 | 0x3ea834 | 2 | 1 |
| 8 | 0x3ea7dc | 0x3ea7dc | 2 | 2 |
| 9 | 0x3ea838 | 0x3ea848 | 1 | 2 |
| 10 | 0x3ea84c | 0x3ea850 | 1 | 1 |
| 11 | 0x3ea854 | 0x3ea854 | 2 | 1 |
| 12 | 0x3ea858 | 0x3ea868 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea7a4\n0x3ea7d3"]
    BB1["Block 1\n0x3ea7d4\n0x3ea7db"]
    BB2["Block 2\n0x3ea7dc\n0x3ea7df"]
    BB3["Block 3\n0x3ea7e0\n0x3ea7e3"]
    BB4["Block 4\n0x3ea7e4\n0x3ea7f7"]
    BB5["Block 5\n0x3ea7f8\n0x3ea807"]
    BB6["Block 6\n0x3ea808\n0x3ea823"]
    BB7["Block 7\n0x3ea824\n0x3ea827"]
    BB8["Block 8\n0x3ea828\n0x3ea837"]
    BB9["Block 9\n0x3ea838\n0x3ea84b"]
    BB10["Block 10\n0x3ea84c\n0x3ea853"]
    BB11["Block 11\n0x3ea854\n0x3ea857"]
    BB12["Block 12\n0x3ea858\n0x3ea86b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea7a4 | 0x3ea7d3 | 12 |
| 1 | 0x3ea7d4 | 0x3ea7db | 2 |
| 2 | 0x3ea7dc | 0x3ea7df | 1 |
| 3 | 0x3ea7e0 | 0x3ea7e3 | 1 |
| 4 | 0x3ea7e4 | 0x3ea7f7 | 5 |
| 5 | 0x3ea7f8 | 0x3ea807 | 4 |
| 6 | 0x3ea808 | 0x3ea823 | 7 |
| 7 | 0x3ea824 | 0x3ea827 | 1 |
| 8 | 0x3ea828 | 0x3ea837 | 4 |
| 9 | 0x3ea838 | 0x3ea84b | 5 |
| 10 | 0x3ea84c | 0x3ea853 | 2 |
| 11 | 0x3ea854 | 0x3ea857 | 1 |
| 12 | 0x3ea858 | 0x3ea86b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31ce40, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    stream_close["stream_close"]
    close_callee["close"]
    stream_close -->|"call"| close_callee
    free_callee["free"]
    stream_close -->|"call"| free_callee
    free_callee["free"]
    stream_close -->|"call"| free_callee
    None_callee[""]
    stream_close --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `close` | `<EXTERNAL>` | `0x31ce40` | `0x3ea7e8` | No | Yes | close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ea810` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ea818` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea850` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d780` | — | — | DATA | No | Yes |
| `0x95d7e0` | — | — | DATA | No | Yes |
| `0x95d840` | — | — | DATA | No | Yes |
| `0x95d8a0` | — | — | DATA | No | Yes |
| `0x95d900` | — | — | DATA | No | Yes |
| `0x86c038` | — | — | INDIRECTION | No | Yes |
| `0x89cc38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | stream_close | — | WRITE | Yes | Yes |
