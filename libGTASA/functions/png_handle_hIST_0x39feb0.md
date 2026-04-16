# Function: `png_handle_hIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39feb0` |
| **Signature** | `void png_handle_hIST(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x39feb0` .. `0x39ffe3` |

## Function Metadata

**Comment:**

pngrutil.c:2085
DWARF DIE: 18071d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39feb0
 * Signature: void png_handle_hIST(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_set_hIST @ 0x32ea70 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: png_uint_16 * | png_uint_16
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: undefined1 | undefined1
 */

/* pngrutil.c:2085
   DWARF DIE: 18071d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_hIST(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  int iVar2;
  char *error_message;
  ulong uVar3;
  png_uint_16 *ppVar4;
  png_uint_16 apStack_240 [256];
  png_byte local_34;
  byte local_33;
  
                    /* Unresolved local var: png_uint_16[256] readbuf@[DW_OP_breg31(sp): 0]
                       Unresolved local var: uint num@[???]
                       Unresolved local var: uint i@[???] */
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode & 6) == 2) {
    if ((info_ptr == (png_inforp)0x0) || (((byte)info_ptr->valid >> 6 & 1) == 0)) {
      if ((length < 0x202) && (uVar1 = length >> 1, uVar1 == png_ptr->num_palette)) {
        if (uVar1 != 0) {
          uVar3 = (ulong)uVar1;
          ppVar4 = apStack_240;
          do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte[2] buf@[DW_OP_fbreg: -36]
                       Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
            png_read_data(png_ptr,&local_34,2);
            png_calculate_crc(png_ptr,&local_34,2);
            uVar3 = uVar3 - 1;
            *ppVar4 = CONCAT11(local_34,local_33);
            ppVar4 = ppVar4 + 1;
          } while (uVar3 != 0);
        }
        iVar2 = png_crc_finish(png_ptr,0);
        if (iVar2 != 0) {
          return;
        }
        png_set_hIST(png_ptr,info_ptr,apStack_240);
        return;
      }
      png_crc_finish(png_ptr,length);
      error_message = "invalid";
    }
    else {
      png_crc_finish(png_ptr,length);
      error_message = "duplicate";
    }
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39fec4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x39fec4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39fecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x39fecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x39fed4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x39fed4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x39fed4` | **CBRANCH** | `` | `(ram, 0x39ffd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x39fed8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 8 | `0x39fedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x39fee0` | **CBRANCH** | `` | `(ram, 0x39ff70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39fee4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x39fee4` | **CBRANCH** | `` | `(ram, 0x39fef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39fee8` | **LOAD** | `(unique, 0x100000df, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x39fee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x39fee8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x39feec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000082, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x39feec` | **CBRANCH** | `` | `(ram, 0x39ffa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39feec` | **INT_RIGHT** | `(unique, 0x10000081, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x39feec` | **INT_AND** | `(unique, 0x10000082, 1)` | `(unique, 0x10000081, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x39fef4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Unsigned integer less-than (<) |
| 20 | `0x39fef4` | **CBRANCH** | `` | `(ram, 0x39ff88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x39fef8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x39fef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39fefc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x39ff00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 25 | `0x39ff00` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x39ff04` | **CBRANCH** | `` | `(ram, 0x39ff88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39ff08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x39ff08` | **CBRANCH** | `` | `(ram, 0x39ff4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x39ff0c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x39ff10` | **COPY** | `(unique, 0x100000e3, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 31 | `0x39ff14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x39ff14` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100000e3, 8), (unique, 0x100000eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x39ff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x39ff14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x39ff14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x39ff20` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 37 | `0x39ff20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x39ff20` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x39ff24` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x39ff30` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 41 | `0x39ff30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x39ff30` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x39ff3c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 44 | `0x39ff40` | **PIECE** | `(unique, 0x74b00, 2)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcd, 1)` | Concatenate two values into a larger one |
| 45 | `0x39ff44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 46 | `0x39ff44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x39ff44` | **INDIRECT** | `(stack, 0xffffffffffffffcd, 1)` | `(stack, 0xffffffffffffffcd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x39ff44` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x39ff48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x39ff48` | **CBRANCH** | `` | `(ram, 0x39ff14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x39ff48` | **COPY** | `(unique, 0x100000eb, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 52 | `0x39ff54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 53 | `0x39ff58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x39ff58` | **CBRANCH** | `` | `(ram, 0x39ffbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x39ff68` | **CALL** | `` | `(ram, 0x32ea70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 56 | `0x39ff78` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 57 | `0x39ff80` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 58 | `0x39ff84` | **BRANCH** | `` | `(ram, 0x39ffb4, 1)` | Unconditional jump to target address |
| 59 | `0x39ff90` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 60 | `0x39ff98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 61 | `0x39ff9c` | **BRANCH** | `` | `(ram, 0x39ffb4, 1)` | Unconditional jump to target address |
| 62 | `0x39ffa8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 63 | `0x39ffb0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 64 | `0x39ffb4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x39ffb8` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x39ffd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x39ffd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x39ffd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x39ffe0` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000096, 8)` | Direct function call |
| 70 | `0x39ffe0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x39ffe0` | **COPY** | `(unique, 0x10000096, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 140 | 141 | 1 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 79 | 94 | 15 |
| png_ptr | (register, 0x4000, 8) | ? | — | 100 | 778 | 678 |
| info_ptr | (register, 0x4008, 8) | ? | — | 53 | 777 | 724 |
| length | (register, 0x4010, 4) | ? | — | 74 | 210 | 136 |
| ppVar4 | (unique, 0x100000e3, 8) | ? | — | 609 | 784 | 175 |
| ppVar4 | (unique, 0x100000eb, 8) | ? | — | 609 | 785 | 176 |
| ppVar4 | (register, 0x40b0, 8) | ? | — | 133 | 781 | 648 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 112 | 606 | 494 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 94 | 606 | 512 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 112 | 606 | 494 |
| error_message | (unique, 0x23700, 8) | ? | — | 187 | 537 | 350 |
| error_message | (unique, 0x23700, 8) | ? | — | 203 | 537 | 334 |
| error_message | (register, 0x4008, 8) | ? | — | 194 | 537 | 343 |
| error_message | (register, 0x4008, 8) | ? | — | 218 | 537 | 319 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 664 | 664 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 657 | 664 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 657 | 658 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 124 | 661 | 537 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 661 | 664 | 3 |
| local_33 | (stack, 0xffffffffffffffcd, 1) | ? | — | 678 | 678 | 0 |
| local_33 | (stack, 0xffffffffffffffcd, 1) | ? | — | 671 | 678 | 7 |
| local_33 | (stack, 0xffffffffffffffcd, 1) | ? | — | 671 | 672 | 1 |
| local_33 | (stack, 0xffffffffffffffcd, 1) | ? | — | 124 | 675 | 551 |
| local_33 | (stack, 0xffffffffffffffcd, 1) | ? | — | 675 | 678 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar4 | (register, 0x40b0, 8) | 0x39ff14 | PTRADD@0x39ff44, STORE@0x39ff44 |
| uVar3 | (register, 0x40a8, 8) | 0x39ff14 | INT_SUB@0x39ff3c |
| error_message | (register, 0x4008, 8) | 0x39ffb4 | CALL@0x39ffb8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x39ff14 | INDIRECT@0x39ff20 |
| local_33 | (stack, 0xffffffffffffffcd, 1) | 0x39ff14 | INDIRECT@0x39ff20 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 67

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39feb0 | — |
| block_1 | BlockNode | B1 | 0x39ffd4 | — |
| block_2 | BlockNode | B2 | 0x39fed8 | — |
| block_3 | BlockNode | B3 | 0x39ff70 | — |
| block_4 | BlockNode | B4 | 0x39fee4 | — |
| block_5 | BlockNode | B5 | 0x39fee8 | — |
| block_6 | BlockNode | B6 | 0x39fef0 | — |
| block_7 | BlockNode | B7 | 0x39fef8 | — |
| block_8 | BlockNode | B8 | 0x39ff08 | — |
| block_9 | BlockNode | B9 | 0x39ff0c | — |
| block_10 | BlockNode | B10 | 0x39ff14 | — |
| block_11 | BlockNode | B11 | 0x39ff4c | — |
| block_12 | BlockNode | B12 | 0x39ff5c | — |
| block_13 | BlockNode | B13 | 0x39ffbc | — |
| block_14 | BlockNode | B14 | 0x39ff88 | — |
| block_15 | BlockNode | B15 | 0x39ffa0 | — |
| block_16 | BlockNode | B16 | 0x39ffb4 | — |
| stmt_0 | StmtNode | assignment | 0x39fec4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39fec4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39fecc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39fecc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39fed4 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39fed4 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x39fed4 | 6 |
| expr_13 | ExprNode | None (ram, 0x39ffd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x39fed8 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39fedc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x39fee0 | 9 |
| expr_19 | ExprNode | None (ram, 0x39ff70, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39fee4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x39fee4 | 11 |
| expr_23 | ExprNode | None (ram, 0x39fef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x39fee8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000df, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x39fee8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39fee8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000df, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39feec | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000082, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x39feec | 16 |
| expr_33 | ExprNode | None (ram, 0x39ffa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39feec | 17 |
| expr_35 | ExprNode | (unique, 0x10000081, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39feec | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000081, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x39fef4 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (const, 0x202, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x39fef4 | 20 |
| expr_41 | ExprNode | None (ram, 0x39ff88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x39fef8 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39fef8 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39fefc | 23 |
| expr_47 | ExprNode | (unique, 0x50c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x39ff00 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39ff00 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x39ff04 | 26 |
| expr_53 | ExprNode | None (ram, 0x39ff88, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39ff08 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x39ff08 | 28 |
| expr_57 | ExprNode | None (ram, 0x39ff4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x39ff0c | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (unique, 0x50c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39ff10 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (register, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x39ff14 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39ff14 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000e3, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x39ff14 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x39ff14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x39ff14 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_72 | StmtNode | call | 0x39ff20 | 36 |
| expr_73 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_74 | StmtNode | assignment | 0x39ff20 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39ff20 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39ff24 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_80 | StmtNode | call | 0x39ff30 | 40 |
| expr_81 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_82 | StmtNode | assignment | 0x39ff30 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39ff30 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39ff3c | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39ff40 | 44 |
| expr_89 | ExprNode | (unique, 0x74b00, 2) (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_90 | StmtNode | store | 0x39ff44 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74b00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x39ff44 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39ff44 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcd, 1) (stack, 0xffffffffffffffcd, 1), (const, 0x85, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39ff44 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x39ff48 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x39ff48 | 50 |
| expr_101 | ExprNode | None (ram, 0x39ff14, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x39ff48 | 51 |
| expr_103 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40b0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x39ff54 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x39ff58 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x39ff58 | 54 |
| expr_109 | ExprNode | None (ram, 0x39ffbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | call | 0x39ff68 | 55 |
| expr_111 | ExprNode | None (ram, 0x32ea70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_112 | StmtNode | call | 0x39ff78 | 56 |
| expr_113 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39ff80 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x39ff84 | 58 |
| expr_117 | ExprNode | None (ram, 0x39ffb4, 1) | — | — |
| stmt_118 | StmtNode | call | 0x39ff90 | 59 |
| expr_119 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39ff98 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x39ff9c | 61 |
| expr_123 | ExprNode | None (ram, 0x39ffb4, 1) | — | — |
| stmt_124 | StmtNode | call | 0x39ffa8 | 62 |
| expr_125 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39ffb0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (const, 0x815575, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x39ffb4 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_130 | StmtNode | call | 0x39ffb8 | 65 |
| expr_131 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | return | 0x39ffd0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | return | 0x39ffd0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x39ffd0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x39ffe0 | 69 |
| expr_139 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000096, 8) | — | — |
| stmt_140 | StmtNode | return | 0x39ffe0 | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39ffe0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000096, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39fec4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 1 | 0x39fec4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 2 | 0x39fecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x39fecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 4 | 0x39fed4 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x39fed4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x39fed4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39ffd4, 1) |  | (ram, 0x39ffd4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x39fed8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 8 | 0x39fedc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 9 | 0x39fee0 | if ((register, 0x108, 1)) goto (ram, 0x39ff70, 1) |  | (ram, 0x39ff70, 1), (register, 0x108, 1) | inferred |
| 10 | 0x39fee4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x39fee4 | if ((unique, 0x31600, 1)) goto (ram, 0x39fef0, 1) |  | (ram, 0x39fef0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x39fee8 | (unique, 0x100000df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x39fee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x39fee8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000df, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000df, 4), (const, 0x0, 4) | inferred |
| 15 | 0x39feec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000082, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000082, 1), (const, 0x0, 1) | inferred |
| 16 | 0x39feec | if ((unique, 0x30c00, 1)) goto (ram, 0x39ffa0, 1) |  | (ram, 0x39ffa0, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x39feec | (unique, 0x10000081, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000081, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 18 | 0x39feec | (unique, 0x10000082, 1) = int_and((unique, 0x10000081, 1), (const, 0x1, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000081, 1), (const, 0x1, 1) | inferred |
| 19 | 0x39fef4 | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (const, 0x202, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 20 | 0x39fef4 | if ((unique, 0x1d00, 1)) goto (ram, 0x39ff88, 1) |  | (ram, 0x39ff88, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x39fef8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x39fef8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 23 | 0x39fefc | (unique, 0x50c00, 4) = int_right((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 24 | 0x39ff00 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4048, 4) | inferred |
| 25 | 0x39ff00 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 26 | 0x39ff04 | if ((register, 0x108, 1)) goto (ram, 0x39ff88, 1) |  | (ram, 0x39ff88, 1), (register, 0x108, 1) | inferred |
| 27 | 0x39ff08 | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x39ff08 | if ((unique, 0x31500, 1)) goto (ram, 0x39ff4c, 1) |  | (ram, 0x39ff4c, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x39ff0c | (register, 0x40a8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40a8, 8) | (unique, 0x50c00, 4) | inferred |
| 30 | 0x39ff10 | (unique, 0x100000e3, 8) = copy((register, 0x8, 8)) | (unique, 0x100000e3, 8) | (register, 0x8, 8) | inferred |
| 31 | 0x39ff14 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 32 | 0x39ff14 | (register, 0x40b0, 8) = phi((unique, 0x100000e3, 8), (unique, 0x100000eb, 8)) | (register, 0x40b0, 8) | (unique, 0x100000e3, 8), (unique, 0x100000eb, 8) | inferred |
| 33 | 0x39ff14 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 34 | 0x39ff14 | (stack, 0xffffffffffffffcd, 1) = phi((stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (stack, 0xffffffffffffffcd, 1) | inferred |
| 35 | 0x39ff14 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 36 | 0x39ff20 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 37 | 0x39ff20 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x64, 4) | inferred |
| 38 | 0x39ff20 | (stack, 0xffffffffffffffcd, 1) = indirect((stack, 0xffffffffffffffcd, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (const, 0x64, 4) | inferred |
| 39 | 0x39ff24 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 40 | 0x39ff30 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 41 | 0x39ff30 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x69, 4) | inferred |
| 42 | 0x39ff30 | (stack, 0xffffffffffffffcd, 1) = indirect((stack, 0xffffffffffffffcd, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (const, 0x69, 4) | inferred |
| 43 | 0x39ff3c | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 44 | 0x39ff40 | (unique, 0x74b00, 2) = piece((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcd, 1)) | (unique, 0x74b00, 2) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcd, 1) | inferred |
| 45 | 0x39ff44 | *((register, 0x40b0, 8)) = (unique, 0x74b00, 2) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74b00, 2) | exact |
| 46 | 0x39ff44 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x85, 4) | inferred |
| 47 | 0x39ff44 | (stack, 0xffffffffffffffcd, 1) = indirect((stack, 0xffffffffffffffcd, 1), (const, 0x85, 4)) | (stack, 0xffffffffffffffcd, 1) | (stack, 0xffffffffffffffcd, 1), (const, 0x85, 4) | inferred |
| 48 | 0x39ff44 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 49 | 0x39ff48 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x39ff48 | if ((unique, 0x31400, 1)) goto (ram, 0x39ff14, 1) |  | (ram, 0x39ff14, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x39ff48 | (unique, 0x100000eb, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100000eb, 8) | (register, 0x40b0, 8) | inferred |
| 52 | 0x39ff54 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 53 | 0x39ff58 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x39ff58 | if ((unique, 0x31300, 1)) goto (ram, 0x39ffbc, 1) |  | (ram, 0x39ffbc, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x39ff68 | (ram, 0x32ea70, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x32ea70, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 56 | 0x39ff78 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 57 | 0x39ff80 | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 58 | 0x39ff84 | branch((ram, 0x39ffb4, 1)) |  | (ram, 0x39ffb4, 1) | inferred |
| 59 | 0x39ff90 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 60 | 0x39ff98 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 61 | 0x39ff9c | branch((ram, 0x39ffb4, 1)) |  | (ram, 0x39ffb4, 1) | inferred |
| 62 | 0x39ffa8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 63 | 0x39ffb0 | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 64 | 0x39ffb4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x39ffb8 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x39ffd0 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x39ffd0 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x39ffd0 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x39ffe0 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000096, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000096, 8) | inferred |
| 70 | 0x39ffe0 | return  |  | (const, 0x1, 4) | inferred |
| 71 | 0x39ffe0 | (unique, 0x10000096, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000096, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -51 | local_33 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x39feb0\n0x39fed4"]
    BB1["Block 1\n0x39ffd4\n0x39ffe0"]
    BB2["Block 2\n0x39fed8\n0x39fee0"]
    BB3["Block 3\n0x39ff70\n0x39ff84"]
    BB4["Block 4\n0x39fee4\n0x39fee4"]
    BB5["Block 5\n0x39fee8\n0x39feec"]
    BB6["Block 6\n0x39fef0\n0x39fef4"]
    BB7["Block 7\n0x39fef8\n0x39ff04"]
    BB8["Block 8\n0x39ff08\n0x39ff08"]
    BB9["Block 9\n0x39ff0c\n0x39ff10"]
    BB10["Block 10\n0x39ff14\n0x39ff48"]
    BB11["Block 11\n0x39ff4c\n0x39ff58"]
    BB12["Block 12\n0x39ff5c\n0x39ffd0"]
    BB13["Block 13\n0x39ffbc\n0x39ffd0"]
    BB14["Block 14\n0x39ff88\n0x39ff9c"]
    BB15["Block 15\n0x39ffa0\n0x39ffb0"]
    BB16["Block 16\n0x39ffb4\n0x39ffd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39feb0 | 0x39fed4 | 0 | 2 |
| 1 | 0x39ffd4 | 0x39ffe0 | 1 | 0 |
| 2 | 0x39fed8 | 0x39fee0 | 1 | 2 |
| 3 | 0x39ff70 | 0x39ff84 | 1 | 1 |
| 4 | 0x39fee4 | 0x39fee4 | 1 | 2 |
| 5 | 0x39fee8 | 0x39feec | 1 | 2 |
| 6 | 0x39fef0 | 0x39fef4 | 2 | 2 |
| 7 | 0x39fef8 | 0x39ff04 | 1 | 2 |
| 8 | 0x39ff08 | 0x39ff08 | 1 | 2 |
| 9 | 0x39ff0c | 0x39ff10 | 1 | 1 |
| 10 | 0x39ff14 | 0x39ff48 | 2 | 2 |
| 11 | 0x39ff4c | 0x39ff58 | 2 | 2 |
| 12 | 0x39ff5c | 0x39ffd0 | 1 | 0 |
| 13 | 0x39ffbc | 0x39ffd0 | 1 | 0 |
| 14 | 0x39ff88 | 0x39ff9c | 2 | 1 |
| 15 | 0x39ffa0 | 0x39ffb0 | 1 | 1 |
| 16 | 0x39ffb4 | 0x39ffd0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x39feb0\n0x39fed7"]
    BB1["Block 1\n0x39fed8\n0x39fee3"]
    BB2["Block 2\n0x39fee4\n0x39fee7"]
    BB3["Block 3\n0x39fee8\n0x39feef"]
    BB4["Block 4\n0x39fef0\n0x39fef7"]
    BB5["Block 5\n0x39fef8\n0x39ff07"]
    BB6["Block 6\n0x39ff08\n0x39ff0b"]
    BB7["Block 7\n0x39ff0c\n0x39ff13"]
    BB8["Block 8\n0x39ff14\n0x39ff4b"]
    BB9["Block 9\n0x39ff4c\n0x39ff5b"]
    BB10["Block 10\n0x39ff5c\n0x39ff6f"]
    BB11["Block 11\n0x39ff70\n0x39ff87"]
    BB12["Block 12\n0x39ff88\n0x39ff9f"]
    BB13["Block 13\n0x39ffa0\n0x39ffb3"]
    BB14["Block 14\n0x39ffb4\n0x39ffbb"]
    BB15["Block 15\n0x39ffbc\n0x39ffd3"]
    BB16["Block 16\n0x39ffd4\n0x39ffe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39feb0 | 0x39fed7 | 10 |
| 1 | 0x39fed8 | 0x39fee3 | 3 |
| 2 | 0x39fee4 | 0x39fee7 | 1 |
| 3 | 0x39fee8 | 0x39feef | 2 |
| 4 | 0x39fef0 | 0x39fef7 | 2 |
| 5 | 0x39fef8 | 0x39ff07 | 4 |
| 6 | 0x39ff08 | 0x39ff0b | 1 |
| 7 | 0x39ff0c | 0x39ff13 | 2 |
| 8 | 0x39ff14 | 0x39ff4b | 14 |
| 9 | 0x39ff4c | 0x39ff5b | 4 |
| 10 | 0x39ff5c | 0x39ff6f | 5 |
| 11 | 0x39ff70 | 0x39ff87 | 6 |
| 12 | 0x39ff88 | 0x39ff9f | 6 |
| 13 | 0x39ffa0 | 0x39ffb3 | 5 |
| 14 | 0x39ffb4 | 0x39ffbb | 2 |
| 15 | 0x39ffbc | 0x39ffd3 | 6 |
| 16 | 0x39ffd4 | 0x39ffe3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 6 | 14 |
| 5 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x32ea70, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_hIST["png_handle_hIST"]
    png_handle_hIST_caller["png_handle_hIST"]
    png_handle_hIST_caller --> png_handle_hIST
    png_read_data_callee["png_read_data"]
    png_handle_hIST -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_hIST -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_hIST -->|"call"| png_crc_finish_callee
    png_set_hIST_callee["png_set_hIST"]
    png_handle_hIST -->|"call"| png_set_hIST_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_hIST -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_hIST -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_hIST -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_hIST -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_hIST -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_hIST` | `—` | `0x324e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` | `0x39ff20` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39ff30` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ff54` | No | No |  |
| `png_set_hIST` | `—` | `0x32ea70` | `0x39ff68` | No | Yes | png_set_hIST |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ff78` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ff90` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ffa8` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39ffb8` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39ffe0` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437d0` | — | — | DATA | No | Yes |
| `0x324e4c` | png_handle_hIST | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3c0` | — | — | INDIRECTION | No | Yes |
| `0x8957f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_handle_hIST | — | WRITE | Yes | Yes |
