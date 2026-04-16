# Function: `RwImageStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3722a0` |
| **Signature** | `RwImage * RwImageStreamWrite(RwImage * image, RwStream * stream)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x3722a0` .. `0x37238b` |

## Function Metadata

**Comment:**

baimage.cpp:2657
DWARF DIE: e3cb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3722a0
 * Signature: RwImage * RwImageStreamWrite(RwImage * image, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: int | int
 * TYPE: RwImage * | RwImage
 * TYPE: undefined8 | undefined8
 */

/* baimage.cpp:2657
   DWARF DIE: e3cb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageStreamWrite(RwImage *image,RwStream *stream)

{
  int iVar1;
  RwStream *pRVar2;
  undefined1[16] local_30;
  undefined8 uStack_28;
  
                    /* Unresolved local var: _rwImage imageDesc@[???] */
                    /* Begin: inline RwInt32 RwImageStreamGetSize(RwImage * image)
                       Unresolved local var: RwInt32 size@[???] */
  iVar1 = 4 << (ulong)(image->depth & 0x1f);
  if (8 < image->depth) {
    iVar1 = 0;
  }
  pRVar2 = _rwStreamWriteVersionedChunkHeader
                     (stream,0x18,iVar1 + image->stride * image->height + 0x1c,0x36003,0xffff);
  if ((pRVar2 == (RwStream *)0x0) ||
     (pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,1,0x10,0x36003,0xffff),
     pRVar2 == (RwStream *)0x0)) {
    image = (RwImage *)0x0;
  }
  else {
    uStack_28._0_4_ = image->depth;
    uStack_28._4_4_ = image->stride;
    local_30._0_4_ = image->width;
    local_30._4_4_ = image->height;
    RwMemLittleEndian32(&local_30,0x10);
    RwStreamWrite(stream,&local_30,0x10);
    RwStreamWrite(stream,image->cpPixels,image->stride * image->height);
    if (image->depth < 9) {
      RwStreamWrite(stream,image->palette,4 << (ulong)(image->depth & 0x1f));
    }
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3722a0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3722a0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3722b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x3722b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x3722b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3722b4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3722b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3722b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3722c4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9 | `0x3722c4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3722c4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x4, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 11 | `0x3722cc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x8, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 12 | `0x3722cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3722cc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3722cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4f200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3722d0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 16 | `0x3722d0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 17 | `0x3722d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x1c, 4)` | Integer addition |
| 18 | `0x3722ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x18, 4), (unique,...` | Direct function call |
| 19 | `0x3722f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x3722f0` | **CBRANCH** | `` | `(ram, 0x372374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x37230c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 22 | `0x372310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x372310` | **CBRANCH** | `` | `(ram, 0x372374, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x372314` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x372314` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x372314` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 27 | `0x372314` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 28 | `0x372314` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 29 | `0x372314` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x372314` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x372314` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 32 | `0x372314` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 33 | `0x372314` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 34 | `0x372324` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x10, 4)` | Direct function call |
| 35 | `0x372324` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5000, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x372324` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x5008, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x372334` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 38 | `0x372334` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x372334` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x372338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x372338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37233c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x37233c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x372340` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x372340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x372348` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 47 | `0x37234c` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 48 | `0x37234c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37234c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x372350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x372350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x372358` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 53 | `0x372358` | **CBRANCH** | `` | `(ram, 0x372378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x37235c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x37235c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x372364` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 57 | `0x372364` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x372364` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x4, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 59 | `0x37236c` | **CALL** | `` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 60 | `0x37236c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37236c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x372370` | **BRANCH** | `` | `(ram, 0x372378, 1)` | Unconditional jump to target address |
| 63 | `0x372374` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x372378` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 65 | `0x372378` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x372388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 92 | 93 | 1 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 57 | 205 | 148 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 52 | 205 | 153 |
| iVar1 | (unique, 0x4f200, 4) | ? | — | 36 | 205 | 169 |
| image | (register, 0x4000, 8) | ? | — | 388 | 515 | 127 |
| image | (register, 0x4098, 8) | ? | — | 151 | 388 | 237 |
| image | (register, 0x4098, 8) | ? | — | 173 | 388 | 215 |
| stream | (register, 0x4008, 8) | ? | — | 78 | 149 | 71 |
| local_30 | (register, 0x5000, 8) | ? | — | 447 | 516 | 69 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 447 | 448 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 448 | 449 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 449 | 450 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 450 | 450 | 0 |
| uStack_28 | (register, 0x5008, 8) | ? | — | 455 | 511 | 56 |
| uStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 455 | 456 | 1 |
| uStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 456 | 457 | 1 |
| uStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 457 | 458 | 1 |
| uStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 458 | 458 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 3 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x3722cc | INT_ADD@0x3722d0 |
| image | (register, 0x4098, 8) | 0x372378 | COPY@0x372378 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3722a0 | — |
| block_1 | BlockNode | B1 | 0x3722cc | — |
| block_2 | BlockNode | B2 | 0x3722cc | — |
| block_3 | BlockNode | B3 | 0x3722f4 | — |
| block_4 | BlockNode | B4 | 0x372374 | — |
| block_5 | BlockNode | B5 | 0x372314 | — |
| block_6 | BlockNode | B6 | 0x37235c | — |
| block_7 | BlockNode | B7 | 0x372378 | — |
| stmt_0 | StmtNode | assignment | 0x3722a0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3722a0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3722b4 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3722b4 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3722b4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3722b4 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3722b8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3722b8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3722c4 | 8 |
| expr_17 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48000, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3722c4 | 9 |
| expr_19 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3722c4 | 10 |
| expr_21 | ExprNode | (unique, 0x4f200, 4) (const, 0x4, 4), (unique, 0x4f000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3722cc | 11 |
| expr_23 | ExprNode | (unique, 0x3d00, 1) (const, 0x8, 4), (unique, 0x48000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3722cc | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3722cc | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3722cc | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4f200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3722d0 | 15 |
| expr_31 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3722d0 | 16 |
| expr_33 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3722d8 | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x1c, 4) | — | — |
| stmt_36 | StmtNode | call | 0x3722ec | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x18... | — | — |
| stmt_38 | StmtNode | assignment | 0x3722f0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3722f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x372374, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x37230c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_44 | StmtNode | assignment | 0x372310 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x372310 | 23 |
| expr_47 | ExprNode | None (ram, 0x372374, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x372314 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x372314 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x372314 | 26 |
| expr_53 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_54 | StmtNode | load | 0x372314 | 27 |
| expr_55 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x372314 | 28 |
| expr_57 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x372314 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x372314 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x372314 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x372314 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x372314 | 33 |
| expr_67 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x372324 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x372324 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x5000, 8), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x372324 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x5008, 8), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | call | 0x372334 | 37 |
| expr_75 | ExprNode | None (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x372334 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x372334 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | — | — |
| stmt_80 | StmtNode | load | 0x372338 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x372338 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x37233c | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x37233c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | load | 0x372340 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x372340 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x372348 | 46 |
| expr_93 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | call | 0x37234c | 47 |
| expr_95 | ExprNode | None (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_96 | StmtNode | assignment | 0x37234c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37234c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4) | — | — |
| stmt_100 | StmtNode | load | 0x372350 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x372350 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x372358 | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x372358 | 53 |
| expr_107 | ExprNode | None (ram, 0x372378, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | load | 0x37235c | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37235c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x372364 | 56 |
| expr_113 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x372364 | 57 |
| expr_115 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x372364 | 58 |
| expr_117 | ExprNode | (unique, 0x4f200, 4) (const, 0x4, 4), (unique, 0x4f000, 8) | — | — |
| stmt_118 | StmtNode | call | 0x37236c | 59 |
| expr_119 | ExprNode | None (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_120 | StmtNode | assignment | 0x37236c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37236c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x372370 | 62 |
| expr_125 | ExprNode | None (ram, 0x372378, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x372374 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x372378 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x372378 | 65 |
| expr_131 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | return | 0x372388 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3722a0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x3722a0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x3722b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x3722b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x3722b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3722b4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x3722b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3722b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3722c4 | (unique, 0x4ee00, 4) = int_and((unique, 0x48000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48000, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x3722c4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 10 | 0x3722c4 | (unique, 0x4f200, 4) = int_left((const, 0x4, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x4, 4), (unique, 0x4f000, 8) | inferred |
| 11 | 0x3722cc | (unique, 0x3d00, 1) = int_sless((const, 0x8, 4), (unique, 0x48000, 4)) | (unique, 0x3d00, 1) | (const, 0x8, 4), (unique, 0x48000, 4) | inferred |
| 12 | 0x3722cc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 13 | 0x3722cc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3722cc | (unique, 0x3b200, 4) = phi((unique, 0x4f200, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4f200, 4), (unique, 0x3b200, 4) | inferred |
| 15 | 0x3722d0 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x47c00, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | inferred |
| 16 | 0x3722d0 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 17 | 0x3722d8 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x1c, 4) | exact |
| 18 | 0x3722ec | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x18, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x18, 4), (uniqu... | inferred |
| 19 | 0x3722f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3722f0 | if ((unique, 0x31600, 1)) goto (ram, 0x372374, 1) |  | (ram, 0x372374, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x37230c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x10, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 22 | 0x372310 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x372310 | if ((unique, 0x31600, 1)) goto (ram, 0x372374, 1) |  | (ram, 0x372374, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x372314 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x372314 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x372314 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 27 | 0x372314 | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 28 | 0x372314 | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 29 | 0x372314 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x372314 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x372314 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x372314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 33 | 0x372314 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 34 | 0x372324 | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x10, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x10, 4) | inferred |
| 35 | 0x372324 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x5000, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5000, 8), (const, 0x68, 4) | inferred |
| 36 | 0x372324 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x5008, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x5008, 8), (const, 0x68, 4) | inferred |
| 37 | 0x372334 | (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x10, 4)) |  | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 38 | 0x372334 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6d, 4) | inferred |
| 39 | 0x372334 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6d, 4) | inferred |
| 40 | 0x372338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x372338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x37233c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x37233c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x372340 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x372340 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x372348 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x37234c | (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x55e00, 4)) |  | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 48 | 0x37234c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7a, 4) | inferred |
| 49 | 0x37234c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x7a, 4) | inferred |
| 50 | 0x372350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x372350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 52 | 0x372358 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 53 | 0x372358 | if ((unique, 0x2800, 1)) goto (ram, 0x372378, 1) |  | (ram, 0x372378, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x37235c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x37235c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x372364 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 57 | 0x372364 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 58 | 0x372364 | (unique, 0x4f200, 4) = int_left((const, 0x4, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x4, 4), (unique, 0x4f000, 8) | inferred |
| 59 | 0x37236c | (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4f200, 4)) |  | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 60 | 0x37236c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | inferred |
| 61 | 0x37236c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x95, 4) | inferred |
| 62 | 0x372370 | branch((ram, 0x372378, 1)) |  | (ram, 0x372378, 1) | inferred |
| 63 | 0x372374 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x372378 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 65 | 0x372378 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 66 | 0x372388 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3722a0\n0x3722cc"]
    BB1["Block 1\n0x3722cc\n0x3722cc"]
    BB2["Block 2\n0x3722cc\n0x3722f0"]
    BB3["Block 3\n0x3722f4\n0x372310"]
    BB4["Block 4\n0x372374\n0x372374"]
    BB5["Block 5\n0x372314\n0x372358"]
    BB6["Block 6\n0x37235c\n0x372370"]
    BB7["Block 7\n0x372378\n0x372388"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3722a0 | 0x3722cc | 0 | 2 |
| 1 | 0x3722cc | 0x3722cc | 1 | 1 |
| 2 | 0x3722cc | 0x3722f0 | 2 | 2 |
| 3 | 0x3722f4 | 0x372310 | 1 | 2 |
| 4 | 0x372374 | 0x372374 | 2 | 1 |
| 5 | 0x372314 | 0x372358 | 1 | 2 |
| 6 | 0x37235c | 0x372370 | 1 | 1 |
| 7 | 0x372378 | 0x372388 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3722a0\n0x3722f3"]
    BB1["Block 1\n0x3722f4\n0x372313"]
    BB2["Block 2\n0x372314\n0x37235b"]
    BB3["Block 3\n0x37235c\n0x372373"]
    BB4["Block 4\n0x372374\n0x372377"]
    BB5["Block 5\n0x372378\n0x37238b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3722a0 | 0x3722f3 | 21 |
| 1 | 0x3722f4 | 0x372313 | 8 |
| 2 | 0x372314 | 0x37235b | 18 |
| 3 | 0x37235c | 0x372373 | 6 |
| 4 | 0x372374 | 0x372377 | 1 |
| 5 | 0x372378 | 0x37238b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageStreamWrite["RwImageStreamWrite"]
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwImageStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwImageStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RwImageStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwImageStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwImageStreamWrite -->|"call"| RwStreamWrite_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwImageStreamWrite -->|"call"| RwStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3722ec` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x37230c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x372324` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x372334` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x37234c` | No | Yes | RwStreamWrite |
| `RwStreamWrite` | `—` | `0x320450` | `0x37236c` | No | Yes | RwStreamWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868bd8` | — | — | INDIRECTION | No | Yes |
| `0x88f9c0` | — | — | DATA | No | Yes |
