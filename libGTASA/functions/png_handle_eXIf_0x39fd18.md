# Function: `png_handle_eXIf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39fd18` |
| **Signature** | `void png_handle_eXIf(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x39fd18` .. `0x39feaf` |

## Function Metadata

**Comment:**

pngrutil.c:2022
DWARF DIE: 180690
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39fd18
 * Signature: void png_handle_eXIf(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_set_eXIf_1 @ 0x324440 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: ulong | ulong
 * TYPE: byte[4] | byte[4
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrutil.c:2022
   DWARF DIE: 180690
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_eXIf(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  int iVar1;
  png_bytep ppVar2;
  char *error_message;
  ulong uVar3;
  byte local_34 [4];
  
                    /* Unresolved local var: uint i@[???] */
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if (length < 2) {
    png_crc_finish(png_ptr,length);
    error_message = "too short";
  }
  else if ((info_ptr == (png_inforp)0x0) || ((info_ptr->valid & 0x10000) != 0)) {
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
  }
  else {
    info_ptr->free_me = info_ptr->free_me | 0x8000;
    ppVar2 = png_malloc_warn(png_ptr,(ulong)length);
    info_ptr->eXIf_buf = ppVar2;
    if (ppVar2 != (png_bytep)0x0) {
      uVar3 = 0;
      while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte[1] buf@[DW_OP_breg31(sp): +12]
                       Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,local_34,1);
        png_calculate_crc(png_ptr,local_34,1);
        info_ptr->eXIf_buf[uVar3] = local_34[0];
        if (((uVar3 == 1) && ((local_34[0] | 4) != 0x4d)) && (*info_ptr->eXIf_buf != local_34[0]))
        break;
        uVar3 = uVar3 + 1;
        if (length <= uVar3) {
          iVar1 = png_crc_finish(png_ptr,0);
          if (iVar1 == 0) {
            png_set_eXIf_1(png_ptr,info_ptr,length,info_ptr->eXIf_buf);
LAB_0039fe7c:
            png_free(png_ptr,info_ptr->eXIf_buf);
            info_ptr->eXIf_buf = (png_bytep)0x0;
          }
          return;
        }
      }
      png_crc_finish(png_ptr,length);
      png_chunk_benign_error(png_ptr,"incorrect byte-order specifier");
      goto LAB_0039fe7c;
    }
    png_crc_finish(png_ptr,length);
    error_message = "out of memory";
  }
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39fd30` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x39fd30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39fd34` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x39fd3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000099, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x39fd3c` | **CBRANCH** | `` | `(ram, 0x39fea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x39fd3c` | **INT_AND** | `(unique, 0x10000099, 1)` | `(unique, 0x10000120, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x39fd44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x39fd44` | **CBRANCH** | `` | `(ram, 0x39fd60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x39fd50` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 9 | `0x39fd58` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81857a, 8)` | Direct copy/assignment of a value |
| 10 | `0x39fd5c` | **BRANCH** | `` | `(ram, 0x39fe30, 1)` | Unconditional jump to target address |
| 11 | `0x39fd60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x39fd60` | **CBRANCH** | `` | `(ram, 0x39fe1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39fd64` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 14 | `0x39fd64` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x39fd68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x39fd68` | **CBRANCH** | `` | `(ram, 0x39fe1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x39fd68` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000124, 4), (const, 0x10000, 4)` | Bitwise AND |
| 18 | `0x39fd6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x39fd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x39fd7c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Bitwise OR |
| 21 | `0x39fd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 22 | `0x39fd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39fd84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 24 | `0x39fd84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x39fd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x39fd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x39fd8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x39fd8c` | **CBRANCH** | `` | `(ram, 0x39fe48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x39fd90` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x39fd94` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x39fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x39fd94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x39fda0` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 34 | `0x39fda0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x39fda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x39fdb0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 37 | `0x39fdb0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x39fdb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x39fdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x39fdbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 41 | `0x39fdc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x39fdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcc, 1)` | Store value to memory address |
| 43 | `0x39fdc4` | **CBRANCH** | `` | `(ram, 0x39fde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x39fdcc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x4, 1)` | Bitwise OR |
| 45 | `0x39fdd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x4d, 1)` | Integer inequality comparison (!=) |
| 46 | `0x39fdd4` | **CBRANCH** | `` | `(ram, 0x39fde8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x39fdd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x39fdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x39fddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 50 | `0x39fde0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (stack, 0xffffffffffffffcc, 1)` | Integer inequality comparison (!=) |
| 51 | `0x39fde4` | **CBRANCH** | `` | `(ram, 0x39fe60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x39fde8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x39fdec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 54 | `0x39fdf0` | **CBRANCH** | `` | `(ram, 0x39fd94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x39fdfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x39fe00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x39fe00` | **CBRANCH** | `` | `(ram, 0x39fe8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x39fe04` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x39fe04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x39fe14` | **CALL** | `` | `(ram, 0x324440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 61 | `0x39fe18` | **BRANCH** | `` | `(ram, 0x39fe7c, 1)` | Unconditional jump to target address |
| 62 | `0x39fe24` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 63 | `0x39fe2c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 64 | `0x39fe30` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x39fe44` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x39fe44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x39fe50` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 68 | `0x39fe58` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81823d, 8)` | Direct copy/assignment of a value |
| 69 | `0x39fe5c` | **BRANCH** | `` | `(ram, 0x39fe30, 1)` | Unconditional jump to target address |
| 70 | `0x39fe68` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 71 | `0x39fe78` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 72 | `0x39fe78` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x816f2b, 8)` | Direct copy/assignment of a value |
| 73 | `0x39fe7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x39fe7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x39fe84` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 76 | `0x39fe88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x39fe88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x39fe9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x39feac` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 80 | `0x39feac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x39feac` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info_ptr | (register, 0x4008, 8) | ? | — | 89 | 926 | 837 |
| length | (register, 0x4010, 4) | ? | — | 32 | 288 | 256 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 196 | 735 | 539 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 148 | 735 | 587 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 115 | 735 | 620 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 786 | 786 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 786 | 799 | 13 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 788 | 799 | 11 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 788 | 789 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 158 | 906 | 748 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 110 | 113 | 3 |
| error_message | (unique, 0x23700, 8) | ? | — | 60 | 635 | 575 |
| error_message | (unique, 0x23700, 8) | ? | — | 280 | 635 | 355 |
| error_message | (register, 0x4008, 8) | ? | — | 87 | 635 | 548 |
| error_message | (register, 0x4008, 8) | ? | — | 296 | 635 | 339 |
| iVar1 | (register, 0x4000, 4) | ? | — | 215 | 216 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 55 | 914 | 859 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 8) | 0x39fd94 | INT_EQUAL@0x39fdbc, PTRADD@0x39fdc0, INT_ADD@0x39fde8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x39fd94 | INDIRECT@0x39fda0 |
| error_message | (register, 0x4008, 8) | 0x39fe30 | CALL@0x39fe44 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 66

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39fd18 | — |
| block_1 | BlockNode | B1 | 0x39fea0 | — |
| block_2 | BlockNode | B2 | 0x39fd40 | — |
| block_3 | BlockNode | B3 | 0x39fd60 | — |
| block_4 | BlockNode | B4 | 0x39fd64 | — |
| block_5 | BlockNode | B5 | 0x39fe1c | — |
| block_6 | BlockNode | B6 | 0x39fd6c | — |
| block_7 | BlockNode | B7 | 0x39fe48 | — |
| block_8 | BlockNode | B8 | 0x39fd90 | — |
| block_9 | BlockNode | B9 | 0x39fd94 | — |
| block_10 | BlockNode | B10 | 0x39fdc8 | — |
| block_11 | BlockNode | B11 | 0x39fdd8 | — |
| block_12 | BlockNode | B12 | 0x39fe60 | — |
| block_13 | BlockNode | B13 | 0x39fde8 | — |
| block_14 | BlockNode | B14 | 0x39fdf4 | — |
| block_15 | BlockNode | B15 | 0x39fe04 | — |
| block_16 | BlockNode | B16 | 0x39fe7c | — |
| block_17 | BlockNode | B17 | 0x39fe8c | — |
| block_18 | BlockNode | B18 | 0x39fd48 | — |
| block_19 | BlockNode | B19 | 0x39fe30 | — |
| stmt_0 | StmtNode | load | 0x39fd30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000120, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39fd30 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39fd34 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39fd3c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000099, 1), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x39fd3c | 4 |
| expr_9 | ExprNode | None (ram, 0x39fea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x39fd3c | 5 |
| expr_11 | ExprNode | (unique, 0x10000099, 1) (unique, 0x10000120, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39fd44 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x39fd44 | 7 |
| expr_15 | ExprNode | None (ram, 0x39fd60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x39fd50 | 8 |
| expr_17 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39fd58 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x81857a, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x39fd5c | 10 |
| expr_21 | ExprNode | None (ram, 0x39fe30, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39fd60 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x39fd60 | 12 |
| expr_25 | ExprNode | None (ram, 0x39fe1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x39fd64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000124, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x39fd64 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39fd68 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x39fd68 | 16 |
| expr_33 | ExprNode | None (ram, 0x39fe1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x39fd68 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000124, 4), (const, 0x10000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x39fd6c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39fd6c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39fd7c | 20 |
| expr_41 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x39fd80 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39fd80 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_46 | StmtNode | call | 0x39fd84 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x39fd84 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x6e, 4) | — | — |
| stmt_50 | StmtNode | store | 0x39fd88 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39fd88 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x39fd8c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x39fd8c | 28 |
| expr_57 | ExprNode | None (ram, 0x39fe48, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x39fd90 | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39fd94 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x39fd94 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x39fd94 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_66 | StmtNode | call | 0x39fda0 | 33 |
| expr_67 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x39fda0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39fda4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_72 | StmtNode | call | 0x39fdb0 | 36 |
| expr_73 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x39fdb0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x89, 4) | — | — |
| stmt_76 | StmtNode | load | 0x39fdb8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x39fdb8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39fdbc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x39fdc0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | store | 0x39fdc0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcc, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x39fdc4 | 43 |
| expr_87 | ExprNode | None (ram, 0x39fde8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x39fdcc | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x39fdd0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x4d, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x39fdd4 | 46 |
| expr_93 | ExprNode | None (ram, 0x39fde8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x39fdd8 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39fdd8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x39fddc | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x39fde0 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (stack, 0xffffffffffffffcc, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x39fde4 | 51 |
| expr_103 | ExprNode | None (ram, 0x39fe60, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x39fde8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x39fdec | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x39fdf0 | 54 |
| expr_109 | ExprNode | None (ram, 0x39fd94, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | call | 0x39fdfc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39fe00 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x39fe00 | 57 |
| expr_115 | ExprNode | None (ram, 0x39fe8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | load | 0x39fe04 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39fe04 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x39fe14 | 60 |
| expr_121 | ExprNode | None (ram, 0x324440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_122 | StmtNode | branch | 0x39fe18 | 61 |
| expr_123 | ExprNode | None (ram, 0x39fe7c, 1) | — | — |
| stmt_124 | StmtNode | call | 0x39fe24 | 62 |
| expr_125 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39fe2c | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x815575, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x39fe30 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_130 | StmtNode | call | 0x39fe44 | 65 |
| expr_131 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | return | 0x39fe44 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x39fe50 | 67 |
| expr_135 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39fe58 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (const, 0x81823d, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x39fe5c | 69 |
| expr_139 | ExprNode | None (ram, 0x39fe30, 1) | — | — |
| stmt_140 | StmtNode | call | 0x39fe68 | 70 |
| expr_141 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_142 | StmtNode | call | 0x39fe78 | 71 |
| expr_143 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x39fe78 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a8, 8) (const, 0x816f2b, 8) | — | — |
| stmt_146 | StmtNode | load | 0x39fe7c | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x39fe7c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x39fe84 | 75 |
| expr_151 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | store | 0x39fe88 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x39fe88 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf8, 8) | — | — |
| stmt_156 | StmtNode | return | 0x39fe9c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x39feac | 79 |
| expr_159 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x39feac | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x39feac | 81 |
| expr_163 | ExprNode | (unique, 0x100000a0, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39fd30 | (unique, 0x10000120, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x39fd30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x39fd34 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x39fd3c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000099, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000099, 1), (const, 0x0, 4) | inferred |
| 4 | 0x39fd3c | if ((unique, 0x30c00, 1)) goto (ram, 0x39fea0, 1) |  | (ram, 0x39fea0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x39fd3c | (unique, 0x10000099, 1) = int_and((unique, 0x10000120, 4), (const, 0x1, 4)) | (unique, 0x10000099, 1) | (unique, 0x10000120, 4), (const, 0x1, 4) | inferred |
| 6 | 0x39fd44 | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 7 | 0x39fd44 | if ((unique, 0x1d00, 1)) goto (ram, 0x39fd60, 1) |  | (ram, 0x39fd60, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x39fd50 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 9 | 0x39fd58 | (unique, 0x23700, 8) = copy((const, 0x81857a, 8)) | (unique, 0x23700, 8) | (const, 0x81857a, 8) | inferred |
| 10 | 0x39fd5c | branch((ram, 0x39fe30, 1)) |  | (ram, 0x39fe30, 1) | inferred |
| 11 | 0x39fd60 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x39fd60 | if ((unique, 0x31600, 1)) goto (ram, 0x39fe1c, 1) |  | (ram, 0x39fe1c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x39fd64 | (unique, 0x10000124, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000124, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 14 | 0x39fd64 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 15 | 0x39fd68 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009a, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 4) | inferred |
| 16 | 0x39fd68 | if ((unique, 0x30c00, 1)) goto (ram, 0x39fe1c, 1) |  | (ram, 0x39fe1c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x39fd68 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000124, 4), (const, 0x10000, 4)) | (unique, 0x1000009a, 1) | (unique, 0x10000124, 4), (const, 0x10000, 4) | inferred |
| 18 | 0x39fd6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x39fd6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 20 | 0x39fd7c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 21 | 0x39fd80 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 22 | 0x39fd80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 23 | 0x39fd84 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x39fd84 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x6e, 4) | inferred |
| 25 | 0x39fd88 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x39fd88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x39fd8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x39fd8c | if ((unique, 0x31600, 1)) goto (ram, 0x39fe48, 1) |  | (ram, 0x39fe48, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x39fd90 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x39fd94 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x39fd94 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 32 | 0x39fd94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 33 | 0x39fda0 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 34 | 0x39fda0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4) | inferred |
| 35 | 0x39fda4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 36 | 0x39fdb0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 37 | 0x39fdb0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x89, 4) | inferred |
| 38 | 0x39fdb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x39fdb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 40 | 0x39fdbc | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x39fdc0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 42 | 0x39fdc0 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffcc, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffcc, 1) | exact |
| 43 | 0x39fdc4 | if ((register, 0x108, 1)) goto (ram, 0x39fde8, 1) |  | (ram, 0x39fde8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x39fdcc | (unique, 0x59b00, 1) = int_or((stack, 0xffffffffffffffcc, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x4, 1) | inferred |
| 45 | 0x39fdd0 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x4d, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x4d, 1) | inferred |
| 46 | 0x39fdd4 | if ((register, 0x108, 1)) goto (ram, 0x39fde8, 1) |  | (ram, 0x39fde8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x39fdd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x39fdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 49 | 0x39fddc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 50 | 0x39fde0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (stack, 0xffffffffffffffcc, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 51 | 0x39fde4 | if ((register, 0x108, 1)) goto (ram, 0x39fe60, 1) |  | (ram, 0x39fe60, 1), (register, 0x108, 1) | inferred |
| 52 | 0x39fde8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 53 | 0x39fdec | (register, 0x105, 1) = int_lessequal((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x39fdf0 | if ((register, 0x105, 1)) goto (ram, 0x39fd94, 1) |  | (ram, 0x39fd94, 1), (register, 0x105, 1) | inferred |
| 55 | 0x39fdfc | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x39fe00 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x39fe00 | if ((unique, 0x31300, 1)) goto (ram, 0x39fe8c, 1) |  | (ram, 0x39fe8c, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x39fe04 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x39fe04 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 60 | 0x39fe14 | (ram, 0x324440, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x324440, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 61 | 0x39fe18 | branch((ram, 0x39fe7c, 1)) |  | (ram, 0x39fe7c, 1) | inferred |
| 62 | 0x39fe24 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 63 | 0x39fe2c | (register, 0x4008, 8) = copy((const, 0x815575, 8)) | (register, 0x4008, 8) | (const, 0x815575, 8) | inferred |
| 64 | 0x39fe30 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x39fe44 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x39fe44 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x39fe50 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 68 | 0x39fe58 | (unique, 0x23700, 8) = copy((const, 0x81823d, 8)) | (unique, 0x23700, 8) | (const, 0x81823d, 8) | inferred |
| 69 | 0x39fe5c | branch((ram, 0x39fe30, 1)) |  | (ram, 0x39fe30, 1) | inferred |
| 70 | 0x39fe68 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 71 | 0x39fe78 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000a8, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8) | inferred |
| 72 | 0x39fe78 | (unique, 0x100000a8, 8) = copy((const, 0x816f2b, 8)) | (unique, 0x100000a8, 8) | (const, 0x816f2b, 8) | inferred |
| 73 | 0x39fe7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x39fe7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 75 | 0x39fe84 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x39fe88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x39fe88 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xf8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf8, 8) | inferred |
| 78 | 0x39fe9c | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x39feac | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000a0, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8) | inferred |
| 80 | 0x39feac | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x39feac | (unique, 0x100000a0, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000a0, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x39fd18\n0x39fd3c"]
    BB1["Block 1\n0x39fea0\n0x39feac"]
    BB2["Block 2\n0x39fd40\n0x39fd44"]
    BB3["Block 3\n0x39fd60\n0x39fd60"]
    BB4["Block 4\n0x39fd64\n0x39fd68"]
    BB5["Block 5\n0x39fe1c\n0x39fe2c"]
    BB6["Block 6\n0x39fd6c\n0x39fd8c"]
    BB7["Block 7\n0x39fe48\n0x39fe5c"]
    BB8["Block 8\n0x39fd90\n0x39fd90"]
    BB9["Block 9\n0x39fd94\n0x39fdc4"]
    BB10["Block 10\n0x39fdc8\n0x39fdd4"]
    BB11["Block 11\n0x39fdd8\n0x39fde4"]
    BB12["Block 12\n0x39fe60\n0x39fe78"]
    BB13["Block 13\n0x39fde8\n0x39fdf0"]
    BB14["Block 14\n0x39fdf4\n0x39fe00"]
    BB15["Block 15\n0x39fe04\n0x39fe18"]
    BB16["Block 16\n0x39fe7c\n0x39fe88"]
    BB17["Block 17\n0x39fe8c\n0x39fe9c"]
    BB18["Block 18\n0x39fd48\n0x39fd5c"]
    BB19["Block 19\n0x39fe30\n0x39fe44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB9
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39fd18 | 0x39fd3c | 0 | 2 |
| 1 | 0x39fea0 | 0x39feac | 1 | 0 |
| 2 | 0x39fd40 | 0x39fd44 | 1 | 2 |
| 3 | 0x39fd60 | 0x39fd60 | 1 | 2 |
| 4 | 0x39fd64 | 0x39fd68 | 1 | 2 |
| 5 | 0x39fe1c | 0x39fe2c | 2 | 1 |
| 6 | 0x39fd6c | 0x39fd8c | 1 | 2 |
| 7 | 0x39fe48 | 0x39fe5c | 1 | 1 |
| 8 | 0x39fd90 | 0x39fd90 | 1 | 1 |
| 9 | 0x39fd94 | 0x39fdc4 | 2 | 2 |
| 10 | 0x39fdc8 | 0x39fdd4 | 1 | 2 |
| 11 | 0x39fdd8 | 0x39fde4 | 1 | 2 |
| 12 | 0x39fe60 | 0x39fe78 | 1 | 1 |
| 13 | 0x39fde8 | 0x39fdf0 | 3 | 2 |
| 14 | 0x39fdf4 | 0x39fe00 | 1 | 2 |
| 15 | 0x39fe04 | 0x39fe18 | 1 | 1 |
| 16 | 0x39fe7c | 0x39fe88 | 2 | 1 |
| 17 | 0x39fe8c | 0x39fe9c | 2 | 0 |
| 18 | 0x39fd48 | 0x39fd5c | 1 | 1 |
| 19 | 0x39fe30 | 0x39fe44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x39fd18\n0x39fd3f"]
    BB1["Block 1\n0x39fd40\n0x39fd47"]
    BB2["Block 2\n0x39fd48\n0x39fd5f"]
    BB3["Block 3\n0x39fd60\n0x39fd63"]
    BB4["Block 4\n0x39fd64\n0x39fd6b"]
    BB5["Block 5\n0x39fd6c\n0x39fd8f"]
    BB6["Block 6\n0x39fd90\n0x39fd93"]
    BB7["Block 7\n0x39fd94\n0x39fdc7"]
    BB8["Block 8\n0x39fdc8\n0x39fdd7"]
    BB9["Block 9\n0x39fdd8\n0x39fde7"]
    BB10["Block 10\n0x39fde8\n0x39fdf3"]
    BB11["Block 11\n0x39fdf4\n0x39fe03"]
    BB12["Block 12\n0x39fe04\n0x39fe1b"]
    BB13["Block 13\n0x39fe1c\n0x39fe2f"]
    BB14["Block 14\n0x39fe30\n0x39fe47"]
    BB15["Block 15\n0x39fe48\n0x39fe5f"]
    BB16["Block 16\n0x39fe60\n0x39fe7b"]
    BB17["Block 17\n0x39fe7c\n0x39fe8b"]
    BB18["Block 18\n0x39fe8c\n0x39fe9f"]
    BB19["Block 19\n0x39fea0\n0x39feaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39fd18 | 0x39fd3f | 10 |
| 1 | 0x39fd40 | 0x39fd47 | 2 |
| 2 | 0x39fd48 | 0x39fd5f | 6 |
| 3 | 0x39fd60 | 0x39fd63 | 1 |
| 4 | 0x39fd64 | 0x39fd6b | 2 |
| 5 | 0x39fd6c | 0x39fd8f | 9 |
| 6 | 0x39fd90 | 0x39fd93 | 1 |
| 7 | 0x39fd94 | 0x39fdc7 | 13 |
| 8 | 0x39fdc8 | 0x39fdd7 | 4 |
| 9 | 0x39fdd8 | 0x39fde7 | 4 |
| 10 | 0x39fde8 | 0x39fdf3 | 3 |
| 11 | 0x39fdf4 | 0x39fe03 | 4 |
| 12 | 0x39fe04 | 0x39fe1b | 6 |
| 13 | 0x39fe1c | 0x39fe2f | 5 |
| 14 | 0x39fe30 | 0x39fe47 | 6 |
| 15 | 0x39fe48 | 0x39fe5f | 6 |
| 16 | 0x39fe60 | 0x39fe7b | 7 |
| 17 | 0x39fe7c | 0x39fe8b | 4 |
| 18 | 0x39fe8c | 0x39fe9f | 5 |
| 19 | 0x39fea0 | 0x39feaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 9 | 17 |
| 2 | 18 |
| 2 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | length | typedef png_uint_32 dword |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x324440, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_eXIf["png_handle_eXIf"]
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_handle_eXIf
    png_crc_finish_callee["png_crc_finish"]
    png_handle_eXIf -->|"call"| png_crc_finish_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_handle_eXIf -->|"call"| png_malloc_warn_callee
    png_read_data_callee["png_read_data"]
    png_handle_eXIf -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_eXIf -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_eXIf -->|"call"| png_crc_finish_callee
    png_set_eXIf_1_callee["png_set_eXIf_1"]
    png_handle_eXIf -->|"call"| png_set_eXIf_1_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_eXIf -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_eXIf -->|"call"| png_chunk_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_eXIf -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_eXIf -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_eXIf -->|"call"| png_chunk_benign_error_callee
    png_free_callee["png_free"]
    png_handle_eXIf -->|"call"| png_free_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_eXIf -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_eXIf` | `—` | `0x326a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fd50` | No | No |  |
| `png_malloc_warn` | `—` | `0x325120` | `0x39fd84` | No | Yes | png_malloc_warn |
| `png_read_data` | `—` | `0x31cf50` | `0x39fda0` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39fdb0` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fdfc` | No | No |  |
| `png_set_eXIf_1` | `—` | `0x324440` | `0x39fe14` | No | Yes | png_set_eXIf_1 |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fe24` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39fe44` | No | Yes | png_chunk_benign_error |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fe50` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39fe68` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39fe78` | No | Yes | png_chunk_benign_error |
| `png_free` | `—` | `0x32cd20` | `0x39fe84` | No | Yes | png_free |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39feac` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445b0` | — | — | DATA | No | Yes |
| `0x326a0c` | png_handle_eXIf | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3b8` | — | — | INDIRECTION | No | Yes |
| `0x8957c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_handle_eXIf | — | WRITE | Yes | Yes |
