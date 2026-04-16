# Function: `png_handle_tIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a07f0` |
| **Signature** | `void png_handle_tIME(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x3a07f0` .. `0x3a08ff` |

## Function Metadata

**Comment:**

pngrutil.c:2452
DWARF DIE: 180b20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a07f0
 * Signature: void png_handle_tIME(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_set_tIME @ 0x32ac90 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: typedef png_time png_time_struct | typedef png_time png_time_struct
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 */

/* pngrutil.c:2452
   DWARF DIE: 180b20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_tIME(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  int iVar2;
  char *error_message;
  png_time local_30;
  png_byte local_28 [2];
  png_byte local_26;
  png_byte local_25;
  png_byte local_24;
  png_byte local_23;
  png_byte local_22;
  
                    /* Unresolved local var: png_byte[7] buf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: png_time mod_time@[???] */
  uVar1 = png_ptr->mode;
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((info_ptr == (png_inforp)0x0) || ((*(byte *)((long)&info_ptr->valid + 1) >> 1 & 1) == 0)) {
    if ((uVar1 >> 2 & 1) != 0) {
      png_ptr->mode = uVar1 | 8;
    }
    if (length == 7) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,local_28,7);
      png_calculate_crc(png_ptr,local_28,7);
      iVar2 = png_crc_finish(png_ptr,0);
      if (iVar2 != 0) {
        return;
      }
      local_30.second = local_22;
      local_30.minute = local_23;
      local_30.hour = local_24;
      local_30.day = local_25;
      local_30.month = local_26;
      png_set_tIME(png_ptr,info_ptr,&local_30);
      return;
    }
    png_crc_finish(png_ptr,length);
    error_message = "invalid";
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
  }
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a07f0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a0804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3a0804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a080c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x3a080c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3a080c` | **CBRANCH** | `` | `(ram, 0x3a08f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a0810` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3a0810` | **CBRANCH** | `` | `(ram, 0x3a081c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a0814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x3a0814` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a0814` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x3a0814` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 12 | `0x3a0814` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 13 | `0x3a0818` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x3a0818` | **CBRANCH** | `` | `(ram, 0x3a08c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a0818` | **INT_RIGHT** | `(unique, 0x10000058, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x3a0818` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x3a081c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x3a081c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x3a081c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3a081c` | **CBRANCH** | `` | `(ram, 0x3a0828, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3a0820` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 22 | `0x3a0824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x3a0824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3a0828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 25 | `0x3a082c` | **CBRANCH** | `` | `(ram, 0x3a08ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3a0830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3a083c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 28 | `0x3a083c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a083c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a083c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a083c` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a083c` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a0840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3a084c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 35 | `0x3a084c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a084c` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a084c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a084c` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a084c` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a0858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 41 | `0x3a0858` | **INDIRECT** | `(stack, 0xffffffffffffffda, 1)` | `(stack, 0xffffffffffffffda, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a0858` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a0858` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a0858` | **INDIRECT** | `(stack, 0xffffffffffffffdd, 1)` | `(stack, 0xffffffffffffffdd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a0858` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a085c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x3a085c` | **CBRANCH** | `` | `(ram, 0x3a08e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3a088c` | **COPY** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffde, 1)` | Direct copy/assignment of a value |
| 49 | `0x3a0890` | **COPY** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffdd, 1)` | Direct copy/assignment of a value |
| 50 | `0x3a0894` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffdc, 1)` | Direct copy/assignment of a value |
| 51 | `0x3a0898` | **COPY** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffdb, 1)` | Direct copy/assignment of a value |
| 52 | `0x3a089c` | **COPY** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffda, 1)` | Direct copy/assignment of a value |
| 53 | `0x3a08a4` | **CALL** | `` | `(ram, 0x32ac90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 54 | `0x3a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3a08a4` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 1)` | `(stack, 0xffffffffffffffd6, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3a08b4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 60 | `0x3a08bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 61 | `0x3a08c0` | **BRANCH** | `` | `(ram, 0x3a08d8, 1)` | Unconditional jump to target address |
| 62 | `0x3a08cc` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 63 | `0x3a08d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 64 | `0x3a08d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3a08dc` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x3a08ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x3a08ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x3a08ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x3a08fc` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 70 | `0x3a08fc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x3a08fc` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| error_message | (unique, 0x23700, 8) | ? | — | 185 | 422 | 237 |
| error_message | (unique, 0x23700, 8) | ? | — | 201 | 422 | 221 |
| error_message | (register, 0x4008, 8) | ? | — | 192 | 422 | 230 |
| png_ptr | (register, 0x4000, 8) | ? | — | 73 | 739 | 666 |
| info_ptr | (register, 0x4008, 8) | ? | — | 30 | 737 | 707 |
| length | (register, 0x4010, 4) | ? | — | 54 | 196 | 142 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 22 | 45 | 23 |
| local_30 | (stack, 0xffffffffffffffd2, 1) | ? | — | 149 | 575 | 426 |
| local_30 | (stack, 0xffffffffffffffd2, 1) | ? | — | 575 | 575 | 0 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 652 | 652 | 0 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 652 | 653 | 1 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 653 | 654 | 1 |
| local_25 | (stack, 0xffffffffffffffdb, 1) | ? | — | 146 | 654 | 508 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 662 | 662 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 662 | 663 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 663 | 664 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 143 | 664 | 521 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 642 | 642 | 0 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 642 | 643 | 1 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 643 | 644 | 1 |
| local_26 | (stack, 0xffffffffffffffda, 1) | ? | — | 149 | 644 | 495 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 672 | 672 | 0 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 672 | 673 | 1 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 673 | 674 | 1 |
| local_23 | (stack, 0xffffffffffffffdd, 1) | ? | — | 140 | 674 | 534 |
| local_22 | (stack, 0xffffffffffffffde, 1) | ? | — | 682 | 682 | 0 |
| local_22 | (stack, 0xffffffffffffffde, 1) | ? | — | 682 | 683 | 1 |
| local_22 | (stack, 0xffffffffffffffde, 1) | ? | — | 683 | 684 | 1 |
| local_22 | (stack, 0xffffffffffffffde, 1) | ? | — | 137 | 684 | 547 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | 0x3a08d8 | CALL@0x3a08dc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 66

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a07f0 | — |
| block_1 | BlockNode | B1 | 0x3a08f0 | — |
| block_2 | BlockNode | B2 | 0x3a0810 | — |
| block_3 | BlockNode | B3 | 0x3a0814 | — |
| block_4 | BlockNode | B4 | 0x3a081c | — |
| block_5 | BlockNode | B5 | 0x3a0820 | — |
| block_6 | BlockNode | B6 | 0x3a0828 | — |
| block_7 | BlockNode | B7 | 0x3a0830 | — |
| block_8 | BlockNode | B8 | 0x3a0860 | — |
| block_9 | BlockNode | B9 | 0x3a08e0 | — |
| block_10 | BlockNode | B10 | 0x3a08ac | — |
| block_11 | BlockNode | B11 | 0x3a08c4 | — |
| block_12 | BlockNode | B12 | 0x3a08d8 | — |
| stmt_0 | StmtNode | assignment | 0x3a07f0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3a0804 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a0804 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a080c | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a080c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a080c | 5 |
| expr_11 | ExprNode | None (ram, 0x3a08f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a0810 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a0810 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a081c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a0814 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a0814 | 9 |
| expr_19 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a0814 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a0814 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000084, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a0814 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a0818 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3a0818 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a08c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a0818 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a0818 | 16 |
| expr_33 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000058, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a081c | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a081c | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a081c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3a081c | 20 |
| expr_41 | ExprNode | None (ram, 0x3a0828, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a0820 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3a0824 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a0824 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a0828 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x7, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3a082c | 25 |
| expr_51 | ExprNode | None (ram, 0x3a08ac, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a0830 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3a083c | 27 |
| expr_55 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x3a083c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a083c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a083c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a083c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdd, 1) (stack, 0xffffffffffffffdd, 1), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a083c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffde, 1) (stack, 0xffffffffffffffde, 1), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a0840 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3a084c | 34 |
| expr_69 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x3a084c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a084c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a084c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a084c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdd, 1) (stack, 0xffffffffffffffdd, 1), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a084c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffde, 1) (stack, 0xffffffffffffffde, 1), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3a0858 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0858 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffda, 1) (stack, 0xffffffffffffffda, 1), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a0858 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffdb, 1) (stack, 0xffffffffffffffdb, 1), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a0858 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a0858 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffdd, 1) (stack, 0xffffffffffffffdd, 1), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a0858 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffde, 1) (stack, 0xffffffffffffffde, 1), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a085c | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3a085c | 47 |
| expr_95 | ExprNode | None (ram, 0x3a08e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a088c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd6, 1) (stack, 0xffffffffffffffde, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a0890 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd5, 1) (stack, 0xffffffffffffffdd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a0894 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffdc, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a0898 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd3, 1) (stack, 0xffffffffffffffdb, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a089c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd2, 1) (stack, 0xffffffffffffffda, 1) | — | — |
| stmt_106 | StmtNode | call | 0x3a08a4 | 53 |
| expr_107 | ExprNode | None (ram, 0x32ac90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_108 | StmtNode | assignment | 0x3a08a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd2, 1) (stack, 0xffffffffffffffd2, 1), (const, 0x9a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a08a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd3, 1) (stack, 0xffffffffffffffd3, 1), (const, 0x9a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a08a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x9a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a08a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd5, 1) (stack, 0xffffffffffffffd5, 1), (const, 0x9a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a08a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd6, 1) (stack, 0xffffffffffffffd6, 1), (const, 0x9a, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3a08b4 | 59 |
| expr_119 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a08bc | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3a08c0 | 61 |
| expr_123 | ExprNode | None (ram, 0x3a08d8, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3a08cc | 62 |
| expr_125 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a08d4 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (const, 0x815575, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a08d8 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3a08dc | 65 |
| expr_131 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3a08ec | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3a08ec | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x3a08ec | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3a08fc | 69 |
| expr_139 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_140 | StmtNode | return | 0x3a08fc | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a08fc | 71 |
| expr_143 | ExprNode | (unique, 0x1000006c, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a07f0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x3a0804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3a0804 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 3 | 0x3a080c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3a080c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a080c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a08f0, 1) |  | (ram, 0x3a08f0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3a0810 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a0810 | if ((unique, 0x31600, 1)) goto (ram, 0x3a081c, 1) |  | (ram, 0x3a081c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a0814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x3a0814 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3a0814 | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (const, 0x1, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x1, 8) | exact |
| 11 | 0x3a0814 | (unique, 0x100000ad, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000084, 8) | inferred |
| 12 | 0x3a0814 | (unique, 0xbc00, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8) | inferred |
| 13 | 0x3a0818 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3a0818 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a08c4, 1) |  | (ram, 0x3a08c4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3a0818 | (unique, 0x10000058, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000058, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 16 | 0x3a0818 | (unique, 0x10000059, 1) = int_and((unique, 0x10000058, 1), (const, 0x1, 1)) | (unique, 0x10000059, 1) | (unique, 0x10000058, 1), (const, 0x1, 1) | inferred |
| 17 | 0x3a081c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x3a081c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x3a081c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3a081c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a0828, 1) |  | (ram, 0x3a0828, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x3a0820 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 22 | 0x3a0824 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x3a0824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 24 | 0x3a0828 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x7, 4) | inferred |
| 25 | 0x3a082c | if ((register, 0x108, 1)) goto (ram, 0x3a08ac, 1) |  | (ram, 0x3a08ac, 1), (register, 0x108, 1) | inferred |
| 26 | 0x3a0830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x3a083c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x7, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 28 | 0x3a083c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x49, 4) | inferred |
| 29 | 0x3a083c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x49, 4) | inferred |
| 30 | 0x3a083c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x49, 4) | inferred |
| 31 | 0x3a083c | (stack, 0xffffffffffffffdd, 1) = indirect((stack, 0xffffffffffffffdd, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffdd, 1) | (stack, 0xffffffffffffffdd, 1), (const, 0x49, 4) | inferred |
| 32 | 0x3a083c | (stack, 0xffffffffffffffde, 1) = indirect((stack, 0xffffffffffffffde, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffde, 1) | (stack, 0xffffffffffffffde, 1), (const, 0x49, 4) | inferred |
| 33 | 0x3a0840 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 34 | 0x3a084c | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x7, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 35 | 0x3a084c | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x56, 4) | inferred |
| 36 | 0x3a084c | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x56, 4) | inferred |
| 37 | 0x3a084c | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x56, 4) | inferred |
| 38 | 0x3a084c | (stack, 0xffffffffffffffdd, 1) = indirect((stack, 0xffffffffffffffdd, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffdd, 1) | (stack, 0xffffffffffffffdd, 1), (const, 0x56, 4) | inferred |
| 39 | 0x3a084c | (stack, 0xffffffffffffffde, 1) = indirect((stack, 0xffffffffffffffde, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffffde, 1) | (stack, 0xffffffffffffffde, 1), (const, 0x56, 4) | inferred |
| 40 | 0x3a0858 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x3a0858 | (stack, 0xffffffffffffffda, 1) = indirect((stack, 0xffffffffffffffda, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffda, 1) | (stack, 0xffffffffffffffda, 1), (const, 0x5b, 4) | inferred |
| 42 | 0x3a0858 | (stack, 0xffffffffffffffdb, 1) = indirect((stack, 0xffffffffffffffdb, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffdb, 1) | (stack, 0xffffffffffffffdb, 1), (const, 0x5b, 4) | inferred |
| 43 | 0x3a0858 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x5b, 4) | inferred |
| 44 | 0x3a0858 | (stack, 0xffffffffffffffdd, 1) = indirect((stack, 0xffffffffffffffdd, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffdd, 1) | (stack, 0xffffffffffffffdd, 1), (const, 0x5b, 4) | inferred |
| 45 | 0x3a0858 | (stack, 0xffffffffffffffde, 1) = indirect((stack, 0xffffffffffffffde, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffde, 1) | (stack, 0xffffffffffffffde, 1), (const, 0x5b, 4) | inferred |
| 46 | 0x3a085c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3a085c | if ((unique, 0x31300, 1)) goto (ram, 0x3a08e0, 1) |  | (ram, 0x3a08e0, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3a088c | (stack, 0xffffffffffffffd6, 1) = copy((stack, 0xffffffffffffffde, 1)) | (stack, 0xffffffffffffffd6, 1) | (stack, 0xffffffffffffffde, 1) | inferred |
| 49 | 0x3a0890 | (stack, 0xffffffffffffffd5, 1) = copy((stack, 0xffffffffffffffdd, 1)) | (stack, 0xffffffffffffffd5, 1) | (stack, 0xffffffffffffffdd, 1) | inferred |
| 50 | 0x3a0894 | (stack, 0xffffffffffffffd4, 1) = copy((stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffdc, 1) | inferred |
| 51 | 0x3a0898 | (stack, 0xffffffffffffffd3, 1) = copy((stack, 0xffffffffffffffdb, 1)) | (stack, 0xffffffffffffffd3, 1) | (stack, 0xffffffffffffffdb, 1) | inferred |
| 52 | 0x3a089c | (stack, 0xffffffffffffffd2, 1) = copy((stack, 0xffffffffffffffda, 1)) | (stack, 0xffffffffffffffd2, 1) | (stack, 0xffffffffffffffda, 1) | inferred |
| 53 | 0x3a08a4 | (ram, 0x32ac90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (ram, 0x32ac90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 54 | 0x3a08a4 | (stack, 0xffffffffffffffd2, 1) = indirect((stack, 0xffffffffffffffd2, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd2, 1) | (stack, 0xffffffffffffffd2, 1), (const, 0x9a, 4) | inferred |
| 55 | 0x3a08a4 | (stack, 0xffffffffffffffd3, 1) = indirect((stack, 0xffffffffffffffd3, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd3, 1) | (stack, 0xffffffffffffffd3, 1), (const, 0x9a, 4) | inferred |
| 56 | 0x3a08a4 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x9a, 4) | inferred |
| 57 | 0x3a08a4 | (stack, 0xffffffffffffffd5, 1) = indirect((stack, 0xffffffffffffffd5, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd5, 1) | (stack, 0xffffffffffffffd5, 1), (const, 0x9a, 4) | inferred |
| 58 | 0x3a08a4 | (stack, 0xffffffffffffffd6, 1) = indirect((stack, 0xffffffffffffffd6, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd6, 1) | (stack, 0xffffffffffffffd6, 1), (const, 0x9a, 4) | inferred |
| 59 | 0x3a08b4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 60 | 0x3a08bc | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 61 | 0x3a08c0 | branch((ram, 0x3a08d8, 1)) |  | (ram, 0x3a08d8, 1) | inferred |
| 62 | 0x3a08cc | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 63 | 0x3a08d4 | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 64 | 0x3a08d8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x3a08dc | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x3a08ec | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x3a08ec | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x3a08ec | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x3a08fc | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x1000006c, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8) | inferred |
| 70 | 0x3a08fc | return  |  | (const, 0x1, 4) | inferred |
| 71 | 0x3a08fc | (unique, 0x1000006c, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x1000006c, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined2 | local | 0 | 0 | 0 |
| -46 | local_2e | undefined1 | local | 0 | 0 | 0 |
| -45 | local_2d | undefined1 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -43 | local_2b | undefined1 | local | 0 | 0 | 0 |
| -42 | local_2a | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -39 | local_27 | undefined1 | local | 0 | 0 | 0 |
| -38 | local_26 | undefined1 | local | 0 | 0 | 0 |
| -37 | local_25 | undefined1 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -35 | local_23 | undefined1 | local | 0 | 0 | 0 |
| -34 | local_22 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3a07f0\n0x3a080c"]
    BB1["Block 1\n0x3a08f0\n0x3a08fc"]
    BB2["Block 2\n0x3a0810\n0x3a0810"]
    BB3["Block 3\n0x3a0814\n0x3a0818"]
    BB4["Block 4\n0x3a081c\n0x3a081c"]
    BB5["Block 5\n0x3a0820\n0x3a0824"]
    BB6["Block 6\n0x3a0828\n0x3a082c"]
    BB7["Block 7\n0x3a0830\n0x3a085c"]
    BB8["Block 8\n0x3a0860\n0x3a08ec"]
    BB9["Block 9\n0x3a08e0\n0x3a08ec"]
    BB10["Block 10\n0x3a08ac\n0x3a08c0"]
    BB11["Block 11\n0x3a08c4\n0x3a08d4"]
    BB12["Block 12\n0x3a08d8\n0x3a08ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a07f0 | 0x3a080c | 0 | 2 |
| 1 | 0x3a08f0 | 0x3a08fc | 1 | 0 |
| 2 | 0x3a0810 | 0x3a0810 | 1 | 2 |
| 3 | 0x3a0814 | 0x3a0818 | 1 | 2 |
| 4 | 0x3a081c | 0x3a081c | 2 | 2 |
| 5 | 0x3a0820 | 0x3a0824 | 1 | 1 |
| 6 | 0x3a0828 | 0x3a082c | 2 | 2 |
| 7 | 0x3a0830 | 0x3a085c | 1 | 2 |
| 8 | 0x3a0860 | 0x3a08ec | 1 | 0 |
| 9 | 0x3a08e0 | 0x3a08ec | 1 | 0 |
| 10 | 0x3a08ac | 0x3a08c0 | 1 | 1 |
| 11 | 0x3a08c4 | 0x3a08d4 | 1 | 1 |
| 12 | 0x3a08d8 | 0x3a08ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3a07f0\n0x3a080f"]
    BB1["Block 1\n0x3a0810\n0x3a0813"]
    BB2["Block 2\n0x3a0814\n0x3a081b"]
    BB3["Block 3\n0x3a081c\n0x3a081f"]
    BB4["Block 4\n0x3a0820\n0x3a0827"]
    BB5["Block 5\n0x3a0828\n0x3a082f"]
    BB6["Block 6\n0x3a0830\n0x3a085f"]
    BB7["Block 7\n0x3a0860\n0x3a08ab"]
    BB8["Block 8\n0x3a08ac\n0x3a08c3"]
    BB9["Block 9\n0x3a08c4\n0x3a08d7"]
    BB10["Block 10\n0x3a08d8\n0x3a08df"]
    BB11["Block 11\n0x3a08e0\n0x3a08ef"]
    BB12["Block 12\n0x3a08f0\n0x3a08ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a07f0 | 0x3a080f | 8 |
| 1 | 0x3a0810 | 0x3a0813 | 1 |
| 2 | 0x3a0814 | 0x3a081b | 2 |
| 3 | 0x3a081c | 0x3a081f | 1 |
| 4 | 0x3a0820 | 0x3a0827 | 2 |
| 5 | 0x3a0828 | 0x3a082f | 2 |
| 6 | 0x3a0830 | 0x3a085f | 12 |
| 7 | 0x3a0860 | 0x3a08ab | 19 |
| 8 | 0x3a08ac | 0x3a08c3 | 6 |
| 9 | 0x3a08c4 | 0x3a08d7 | 5 |
| 10 | 0x3a08d8 | 0x3a08df | 2 |
| 11 | 0x3a08e0 | 0x3a08ef | 4 |
| 12 | 0x3a08f0 | 0x3a08ff | 4 |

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
| 7 | 9 |
| 6 | 10 |
| 3 | 11 |
| 2 | 12 |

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
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x32ac90, 8) |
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
    png_handle_tIME["png_handle_tIME"]
    png_handle_tIME_caller["png_handle_tIME"]
    png_handle_tIME_caller --> png_handle_tIME
    png_read_data_callee["png_read_data"]
    png_handle_tIME -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_tIME -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tIME -->|"call"| png_crc_finish_callee
    png_set_tIME_callee["png_set_tIME"]
    png_handle_tIME -->|"call"| png_set_tIME_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tIME -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_tIME -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_tIME -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_tIME -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tIME` | `—` | `0x322c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` | `0x3a083c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a084c` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0858` | No | No |  |
| `png_set_tIME` | `—` | `0x32ac90` | `0x3a08a4` | No | Yes | png_set_tIME |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a08b4` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a08cc` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a08dc` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a08fc` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426f8` | — | — | DATA | No | Yes |
| `0x322c9c` | png_handle_tIME | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3e8` | — | — | INDIRECTION | No | Yes |
| `0x8958b0` | — | — | DATA | No | Yes |
