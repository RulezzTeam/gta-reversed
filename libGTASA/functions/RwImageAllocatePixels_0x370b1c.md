# Function: `RwImageAllocatePixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370b1c` |
| **Signature** | `RwImage * RwImageAllocatePixels(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x370b1c` .. `0x370bff` |

## Function Metadata

**Comment:**

baimage.cpp:870
DWARF DIE: e2c4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370b1c
 * Signature: RwImage * RwImageAllocatePixels(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: uint | uint
 * TYPE: RwImage * | RwImage
 * TYPE: ulong | ulong
 */

/* baimage.cpp:870
   DWARF DIE: e2c4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageAllocatePixels(RwImage *image)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  RwUInt8 *pRVar4;
  RwRGBA *pRVar5;
  ulong uVar6;
  RwError local_38;
  
                    /* Unresolved local var: RwUInt32 imageDepth@[???]
                       Unresolved local var: RwUInt32 paletteSize@[???]
                       Unresolved local var: RwUInt32 pixelsSize@[???]
                       Unresolved local var: RwUInt32 totalSize@[???]
                       Unresolved local var: RwBool imagePalette@[???] */
  iVar3 = image->depth;
  uVar1 = (iVar3 + 7 >> 3) * image->width + 3U & 0xfffffffc;
  image->stride = uVar1;
  iVar2 = 0x400;
  if (iVar3 != 8) {
    iVar2 = (uint)(iVar3 == 4) << 6;
  }
  uVar1 = uVar1 * image->height;
  uVar6 = (ulong)(uVar1 + iVar2);
  pRVar4 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(uVar6);
  image->cpPixels = pRVar4;
  if (pRVar4 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(-0x7fffffed,uVar6);
    RwErrorSet(&local_38);
    image = (RwImage *)0x0;
  }
  else {
    if ((iVar3 == 8) || (iVar3 == 4)) {
      pRVar5 = (RwRGBA *)(pRVar4 + uVar1);
    }
    else {
      pRVar5 = (RwRGBA *)0x0;
    }
    image->palette = pRVar5;
    image->flags = image->flags | 1;
  }
  return image;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370b34` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x370b34` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x370b34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x370b34` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x370b38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x370b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x370b40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x7, 4)` | Integer addition |
| 7 | `0x370b44` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x370b48` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x26500, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 9 | `0x370b48` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x3, 4)` | Integer addition |
| 10 | `0x370b4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 11 | `0x370b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 12 | `0x370b50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x370b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x370b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x370b64` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4060, 4), (const, 0x6, 4)` | Left bit shift |
| 16 | `0x370b64` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x370b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 18 | `0x370b74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x370b74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x370b74` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 21 | `0x370b74` | **COPY** | `(unique, 0x1000007d, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 22 | `0x370b74` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 23 | `0x370b78` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x248, 8)` | Integer addition |
| 24 | `0x370b78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x370b78` | **CAST** | `(unique, 0x10000085, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 26 | `0x370b78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 27 | `0x370b7c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 28 | `0x370b80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 29 | `0x370b80` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x370b88` | **CALLIND** | `(unique, 0x10000095, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x370b88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x370b88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 33 | `0x370b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x370b8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x370b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x370b90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x370b90` | **CBRANCH** | `` | `(ram, 0x370bac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x370b94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 39 | `0x370b98` | **CBRANCH** | `` | `(ram, 0x370ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x370b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 41 | `0x370ba0` | **CBRANCH** | `` | `(ram, 0x370bd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x370ba4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x370ba4` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x370ba4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 45 | `0x370ba8` | **BRANCH** | `` | `(ram, 0x370bd8, 1)` | Unconditional jump to target address |
| 46 | `0x370bb8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x370bbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x370bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x370bbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x370bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x370bc8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x370bc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x370bc8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x370bc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x370bcc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x370bd0` | **BRANCH** | `` | `(ram, 0x370be8, 1)` | Unconditional jump to target address |
| 57 | `0x370bd4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x370bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 59 | `0x370bd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x370bd8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x370bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 62 | `0x370bdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x370bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x370be0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 65 | `0x370be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 66 | `0x370be4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x370be4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x370be8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 69 | `0x370be8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x370be8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x370bfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x370bfc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48000, 4) | ? | — | 31 | 127 | 96 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 99 | 236 | 137 |
| iVar2 | (unique, 0x1000007d, 4) | ? | — | 236 | 438 | 202 |
| iVar2 | (unique, 0x10000081, 4) | ? | — | 236 | 439 | 203 |
| pRVar5 | (unique, 0x22800, 8) | ? | — | 315 | 443 | 128 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 149 | 315 | 166 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 182 | 315 | 133 |
| local_38 | (register, 0x4000, 4) | ? | — | 192 | 392 | 200 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 392 | 392 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 108 | 442 | 334 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 55 | 94 | 39 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 94 | 134 | 40 |
| image | (register, 0x4000, 8) | ? | — | 342 | 437 | 95 |
| image | (register, 0x4098, 8) | ? | — | 154 | 342 | 188 |
| image | (register, 0x4098, 8) | ? | — | 204 | 342 | 138 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 102 | 192 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwUInt8 * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x370b74 | INT_ADD@0x370b80 |
| pRVar5 | (register, 0x4040, 8) | 0x370bd8 | STORE@0x370bdc |
| image | (register, 0x4098, 8) | 0x370be8 | COPY@0x370be8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 47

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370b1c | — |
| block_1 | BlockNode | B1 | 0x370b74 | — |
| block_2 | BlockNode | B2 | 0x370b74 | — |
| block_3 | BlockNode | B3 | 0x370bac | — |
| block_4 | BlockNode | B4 | 0x370b94 | — |
| block_5 | BlockNode | B5 | 0x370b9c | — |
| block_6 | BlockNode | B6 | 0x370bd4 | — |
| block_7 | BlockNode | B7 | 0x370ba4 | — |
| block_8 | BlockNode | B8 | 0x370bd8 | — |
| block_9 | BlockNode | B9 | 0x370be8 | — |
| stmt_0 | StmtNode | load | 0x370b34 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x370b34 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x370b34 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x370b34 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x370b38 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x370b38 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x370b40 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x370b44 | 7 |
| expr_15 | ExprNode | (unique, 0x26500, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x370b48 | 8 |
| expr_17 | ExprNode | (unique, 0x51200, 4) (unique, 0x26500, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x370b48 | 9 |
| expr_19 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x370b4c | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (unique, 0x51400, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_22 | StmtNode | store | 0x370b50 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x370b50 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x370b50 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x370b5c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x370b64 | 15 |
| expr_31 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4060, 4), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x370b64 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 4) (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x370b6c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x370b74 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x370b74 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000007d, 4), (unique, 0x10000081, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x370b74 | 20 |
| expr_41 | ExprNode | (register, 0x4060, 4) (const, 0x400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x370b74 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x370b74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x370b78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x248, 8) | — | — |
| stmt_48 | StmtNode | load | 0x370b78 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x370b78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000085, 8) (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x370b78 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x370b7c | 27 |
| expr_55 | ExprNode | (unique, 0x55e00, 4) (unique, 0x24300, 4), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x370b80 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x370b80 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x370b88 | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (register, 0x4048, 8), (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x370b88 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x370b88 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000095, 8) | — | — |
| stmt_66 | StmtNode | store | 0x370b8c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x370b8c | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x370b8c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x370b90 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x370b90 | 37 |
| expr_75 | ExprNode | None (ram, 0x370bac, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x370b94 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x370b98 | 39 |
| expr_79 | ExprNode | None (ram, 0x370ba4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x370b9c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x370ba0 | 41 |
| expr_83 | ExprNode | None (ram, 0x370bd4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x370ba4 | 42 |
| expr_85 | ExprNode | (unique, 0xab00, 8) (unique, 0x55e00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x370ba4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x370ba4 | 44 |
| expr_89 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x370ba8 | 45 |
| expr_91 | ExprNode | None (ram, 0x370bd8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x370bb8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x370bbc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_96 | StmtNode | assignment | 0x370bbc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x370bbc | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x370bc4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x370bc8 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x370bc8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x370bc8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x370bc8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x370bcc | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x370bd0 | 56 |
| expr_113 | ExprNode | None (ram, 0x370be8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x370bd4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x370bd8 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x370bd8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x370bd8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x370bdc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x370bdc | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x370bdc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x370be0 | 64 |
| expr_129 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | store | 0x370be4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x59b00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x370be4 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x370be4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x370be8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x370be8 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x370be8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | return | 0x370bfc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x370bfc | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370b34 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x370b34 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x370b34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x370b34 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x370b38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x370b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x370b40 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x7, 4) | exact |
| 7 | 0x370b44 | (unique, 0x26500, 4) = int_sright((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x26500, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 8 | 0x370b48 | (unique, 0x51200, 4) = int_mult((unique, 0x26500, 4), (unique, 0x48f00, 4)) | (unique, 0x51200, 4) | (unique, 0x26500, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x370b48 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x3, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x3, 4) | exact |
| 10 | 0x370b4c | (unique, 0x24300, 4) = int_and((unique, 0x51400, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x51400, 4), (const, 0xfffffffc, 4) | inferred |
| 11 | 0x370b50 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 12 | 0x370b50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 13 | 0x370b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x370b5c | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 15 | 0x370b64 | (unique, 0x4fd00, 4) = int_left((register, 0x4060, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (register, 0x4060, 4), (const, 0x6, 4) | inferred |
| 16 | 0x370b64 | (register, 0x4060, 4) = int_zext((register, 0x108, 1)) | (register, 0x4060, 4) | (register, 0x108, 1) | inferred |
| 17 | 0x370b6c | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 18 | 0x370b74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x370b74 | (unique, 0x3b200, 4) = phi((unique, 0x1000007d, 4), (unique, 0x10000081, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000007d, 4), (unique, 0x10000081, 4) | inferred |
| 20 | 0x370b74 | (register, 0x4060, 4) = copy((const, 0x400, 4)) | (register, 0x4060, 4) | (const, 0x400, 4) | inferred |
| 21 | 0x370b74 | (unique, 0x1000007d, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000007d, 4) | (register, 0x4060, 4) | inferred |
| 22 | 0x370b74 | (unique, 0x10000081, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000081, 4) | (unique, 0x4fd00, 4) | inferred |
| 23 | 0x370b78 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x248, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x248, 8) | exact |
| 24 | 0x370b78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x370b78 | (unique, 0x10000085, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000085, 8) | (ram, 0x99a358, 8) | inferred |
| 26 | 0x370b78 | (unique, 0xc200, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8) | inferred |
| 27 | 0x370b7c | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x47c00, 4) | inferred |
| 28 | 0x370b80 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x3b200, 4) | exact |
| 29 | 0x370b80 | (register, 0x40a0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a0, 8) | (unique, 0x23d00, 4) | inferred |
| 30 | 0x370b88 | (unique, 0x10000095, 8) = (register, 0x4048, 8)((register, 0x40a0, 8)) | (unique, 0x10000095, 8) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 31 | 0x370b88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 32 | 0x370b88 | (register, 0x4000, 8) = cast((unique, 0x10000095, 8)) | (register, 0x4000, 8) | (unique, 0x10000095, 8) | inferred |
| 33 | 0x370b8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x370b8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 35 | 0x370b8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x370b90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x370b90 | if ((unique, 0x31600, 1)) goto (ram, 0x370bac, 1) |  | (ram, 0x370bac, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x370b94 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x8, 4) | inferred |
| 39 | 0x370b98 | if ((register, 0x108, 1)) goto (ram, 0x370ba4, 1) |  | (ram, 0x370ba4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x370b9c | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x4, 4) | inferred |
| 41 | 0x370ba0 | if ((register, 0x108, 1)) goto (ram, 0x370bd4, 1) |  | (ram, 0x370bd4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x370ba4 | (unique, 0xab00, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0xab00, 8) | (unique, 0x55e00, 4) | inferred |
| 43 | 0x370ba4 | (unique, 0x1000009d, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 44 | 0x370ba4 | (unique, 0x22800, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000009d, 8) | inferred |
| 45 | 0x370ba8 | branch((ram, 0x370bd8, 1)) |  | (ram, 0x370bd8, 1) | inferred |
| 46 | 0x370bb8 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x370bbc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a0, 8) | inferred |
| 48 | 0x370bbc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | inferred |
| 49 | 0x370bbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 50 | 0x370bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 51 | 0x370bc8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x370bc8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4) | inferred |
| 53 | 0x370bc8 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 54 | 0x370bc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 55 | 0x370bcc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x370bd0 | branch((ram, 0x370be8, 1)) |  | (ram, 0x370be8, 1) | inferred |
| 57 | 0x370bd4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x370bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 59 | 0x370bd8 | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x370bd8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x370bdc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 62 | 0x370bdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 63 | 0x370bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x370be0 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 65 | 0x370be4 | *((unique, 0x10000075, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x59b00, 4) | exact |
| 66 | 0x370be4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 67 | 0x370be4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x370be8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 69 | 0x370be8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 70 | 0x370be8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 71 | 0x370bfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x370bfc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x370b1c\n0x370b74"]
    BB1["Block 1\n0x370b74\n0x370b74"]
    BB2["Block 2\n0x370b74\n0x370b90"]
    BB3["Block 3\n0x370bac\n0x370bd0"]
    BB4["Block 4\n0x370b94\n0x370b98"]
    BB5["Block 5\n0x370b9c\n0x370ba0"]
    BB6["Block 6\n0x370bd4\n0x370bd4"]
    BB7["Block 7\n0x370ba4\n0x370ba8"]
    BB8["Block 8\n0x370bd8\n0x370be4"]
    BB9["Block 9\n0x370be8\n0x370bfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370b1c | 0x370b74 | 0 | 2 |
| 1 | 0x370b74 | 0x370b74 | 1 | 1 |
| 2 | 0x370b74 | 0x370b90 | 2 | 2 |
| 3 | 0x370bac | 0x370bd0 | 1 | 1 |
| 4 | 0x370b94 | 0x370b98 | 1 | 2 |
| 5 | 0x370b9c | 0x370ba0 | 1 | 2 |
| 6 | 0x370bd4 | 0x370bd4 | 1 | 1 |
| 7 | 0x370ba4 | 0x370ba8 | 2 | 1 |
| 8 | 0x370bd8 | 0x370be4 | 2 | 1 |
| 9 | 0x370be8 | 0x370bfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x370b1c\n0x370b93"]
    BB1["Block 1\n0x370b94\n0x370b9b"]
    BB2["Block 2\n0x370b9c\n0x370ba3"]
    BB3["Block 3\n0x370ba4\n0x370bab"]
    BB4["Block 4\n0x370bac\n0x370bd3"]
    BB5["Block 5\n0x370bd4\n0x370bd7"]
    BB6["Block 6\n0x370bd8\n0x370be7"]
    BB7["Block 7\n0x370be8\n0x370bff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370b1c | 0x370b93 | 30 |
| 1 | 0x370b94 | 0x370b9b | 2 |
| 2 | 0x370b9c | 0x370ba3 | 2 |
| 3 | 0x370ba4 | 0x370bab | 2 |
| 4 | 0x370bac | 0x370bd3 | 10 |
| 5 | 0x370bd4 | 0x370bd7 | 1 |
| 6 | 0x370bd8 | 0x370be7 | 4 |
| 7 | 0x370be8 | 0x370bff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageAllocatePixels["RwImageAllocatePixels"]
    RwImageAllocatePixels_caller["RwImageAllocatePixels"]
    RwImageAllocatePixels_caller --> RwImageAllocatePixels
    None_callee[""]
    RwImageAllocatePixels --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwImageAllocatePixels -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageAllocatePixels -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageAllocatePixels` | `—` | `0x330c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x370b88` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x370bbc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x370bc8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496c0` | — | — | DATA | No | Yes |
| `0x330c2c` | RwImageAllocatePixels | — | COMPUTED_CALL | Yes | Yes |
| `0x868b20` | — | — | INDIRECTION | No | Yes |
| `0x88f698` | — | — | DATA | No | Yes |
