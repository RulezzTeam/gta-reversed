# Function: `png_image_write_to_memory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6c7c` |
| **Signature** | `int png_image_write_to_memory(png_imagep image, void * memory, png_alloc_size_t * memory_bytes, int convert_to_8bit, void * buffer, png_int_32 row_stride, void * colormap)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x3a6c7c` .. `0x3a6da7` |

## Function Metadata

**Comment:**

pngwrite.c:2213
DWARF DIE: 1891a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6c7c
 * Signature: int png_image_write_to_memory(png_imagep image, void * memory, png_alloc_size_t * memory_bytes, int convert_to_8bit, void * buffer, png_int_32 row_stride, void * colormap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_image_write_init @ 0x3a6da8 | (global)
 * CALLEE: png_safe_execute @ 0x32db70 | (global)
 * CALLEE: png_image_free @ 0x32e760 | (global)
 * CALLEE: png_image_error @ 0x31f2f0 | (global)
 * TYPE: int | int
 * TYPE: typedef png_imagep anon_struct_104_9_a88dac66 * | typedef png_imagep anon_struct_104_9_a88dac66
 * TYPE: void * | void
 * TYPE: png_alloc_size_t * | png_alloc_size_t
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: char * | char
 */

/* pngwrite.c:2213
   DWARF DIE: 1891a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_write_to_memory
              (png_imagep image,void *memory,png_alloc_size_t *memory_bytes,int convert_to_8bit,
              void *buffer,png_int_32 row_stride,void *colormap)

{
  int iVar1;
  char *error_message;
  int iVar2;
  png_imagep local_a8;
  void *pvStack_a0;
  ulong local_98;
  void *pvStack_90;
  ulong local_88;
  undefined8 uStack_80;
  undefined1[16] local_78;
  undefined8 uStack_70;
  void *local_68;
  png_alloc_size_t pStack_60;
  ulong local_58;
  
  if (image == (png_imagep)0x0) {
    return 0;
  }
  if (image->version == 1) {
    if ((memory_bytes != (png_alloc_size_t *)0x0) && (buffer != (void *)0x0)) {
      if (memory == (void *)0x0) {
        *memory_bytes = 0;
      }
      iVar1 = png_image_write_init(image);
      if (iVar1 == 0) {
        return 0;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: int result@[???]
                       Unresolved local var: png_image_write_control display@[???] */
      pStack_60 = *memory_bytes;
      uStack_80 = 0;
      uStack_70 = 0;
      local_78 = 0;
      local_98 = (ulong)(uint)row_stride;
      local_88 = (ulong)(uint)convert_to_8bit;
      local_58 = 0;
      local_a8 = image;
      pvStack_a0 = buffer;
      pvStack_90 = colormap;
      local_68 = memory;
      iVar1 = png_safe_execute(image,png_image_write_memory,&local_a8);
      png_image_free(image);
      if (iVar1 != 0) {
        iVar2 = iVar1;
        if ((memory != (void *)0x0) && (iVar2 = 0, local_58 <= *memory_bytes)) {
          iVar2 = iVar1;
        }
        *memory_bytes = local_58;
        return iVar2;
      }
      return 0;
    }
    error_message = "png_image_write_to_memory: invalid argument";
  }
  else {
    error_message = "png_image_write_to_memory: incorrect PNG_IMAGE_VERSION";
  }
  iVar1 = png_image_error(image,error_message);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6cb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a6cb4` | **CBRANCH** | `` | `(ram, 0x3a6d50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6cb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a6cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6cbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x3a6cc0` | **CBRANCH** | `` | `(ram, 0x3a6d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a6cc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3a6cc4` | **CBRANCH** | `` | `(ram, 0x3a6d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a6cc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3a6cc8` | **CBRANCH** | `` | `(ram, 0x3a6d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a6ccc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3a6ccc` | **CBRANCH** | `` | `(ram, 0x3a6cd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a6cd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x3a6cd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a6da8, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x3a6cdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3a6cdc` | **CBRANCH** | `` | `(ram, 0x3a6d50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a6ce0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 17 | `0x3a6cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a6d00` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a6d04` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3a6d04` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x3a6d0c` | **INT_ZEXT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100000a8, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3a6d0c` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 23 | `0x3a6d14` | **INT_ZEXT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100000ac, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3a6d14` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 25 | `0x3a6d1c` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3a6d20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8), (...` | Direct function call |
| 27 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000088, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000090, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000098, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000a0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a6d20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a6d20` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x3a6ec8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a6d20` | **COPY** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x3a6d20` | **COPY** | `(unique, 0x10000090, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 41 | `0x3a6d20` | **COPY** | `(unique, 0x10000098, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 42 | `0x3a6d20` | **COPY** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 43 | `0x3a6d2c` | **CALL** | `` | `(ram, 0x32e760, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a6d2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a6d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x3a6d30` | **CBRANCH** | `` | `(ram, 0x3a6d54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a6d38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x3a6d38` | **CBRANCH** | `` | `(ram, 0x3a6d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3a6d38` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 60 | `0x3a6d3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 61 | `0x3a6d44` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 62 | `0x3a6d44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x3a6d44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3a6d44` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 65 | `0x3a6d44` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 66 | `0x3a6d48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa8, 8)` | Store value to memory address |
| 67 | `0x3a6d48` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4), (unique, 0x10000084...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3a6d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 69 | `0x3a6d70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x3a6d70` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 71 | `0x3a6d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x3a6d70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x3a6d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x3a6d70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x3a6d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x3a6d78` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x818112, 8)` | Direct copy/assignment of a value |
| 77 | `0x3a6d7c` | **BRANCH** | `` | `(ram, 0x3a6d88, 1)` | Unconditional jump to target address |
| 78 | `0x3a6d84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8180e6, 8)` | Direct copy/assignment of a value |
| 79 | `0x3a6d88` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3a6da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x3a6da4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3a6da4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x1000007c, 4) | ? | — | 508 | 659 | 151 |
| iVar2 | (unique, 0x10000080, 4) | ? | — | 508 | 660 | 152 |
| iVar2 | (unique, 0x10000084, 4) | ? | — | 508 | 661 | 153 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 508 | 646 | 138 |
| image | (register, 0x4000, 8) | ? | — | 41 | 662 | 621 |
| memory | (register, 0x4008, 8) | ? | — | 62 | 665 | 603 |
| memory_bytes | (register, 0x4010, 8) | ? | — | 58 | 155 | 97 |
| convert_to_8bit | (register, 0x4018, 4) | ? | — | 667 | 667 | 0 |
| buffer | (register, 0x4020, 8) | ? | — | 60 | 663 | 603 |
| local_a8 | (unique, 0x10000088, 8) | ? | — | 514 | 662 | 148 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 514 | 515 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 515 | 515 | 0 |
| pvStack_a0 | (unique, 0x10000090, 8) | ? | — | 520 | 663 | 143 |
| pvStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 520 | 521 | 1 |
| pvStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 521 | 521 | 0 |
| row_stride | (register, 0x4028, 4) | ? | — | 666 | 666 | 0 |
| colormap | (register, 0x4030, 8) | ? | — | 664 | 664 | 0 |
| pvStack_90 | (unique, 0x10000098, 8) | ? | — | 534 | 664 | 130 |
| pvStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 534 | 535 | 1 |
| pvStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 535 | 535 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 271 | 554 | 283 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 554 | 555 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 555 | 555 | 0 |
| local_68 | (unique, 0x100000a0, 8) | ? | — | 566 | 665 | 99 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 566 | 567 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 567 | 567 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 525 | 528 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 528 | 529 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 529 | 529 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 539 | 542 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 542 | 543 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 543 | 543 | 0 |
| pStack_60 | (register, 0x4040, 8) | ? | — | 73 | 572 | 499 |
| pStack_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 572 | 573 | 1 |
| pStack_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 573 | 573 | 0 |
| error_message | (unique, 0x23700, 8) | ? | — | 199 | 412 | 213 |
| error_message | (unique, 0x23700, 8) | ? | — | 243 | 412 | 169 |
| error_message | (register, 0x4008, 8) | ? | — | 237 | 412 | 175 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 123 | 578 | 455 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 578 | 579 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 148 | 579 | 431 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 70 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 661 | 536 |
| iVar1 | (register, 0x4000, 4) | ? | — | 237 | 390 | 153 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 267 | 548 | 281 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 548 | 549 | 1 |
| uStack_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 549 | 549 | 0 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 270 | 560 | 290 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 560 | 561 | 1 |
| uStack_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 561 | 561 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | typedef png_imagep anon_struct_104_9_a88dac66 * | 1 |
| memory | void * | 1 |
| memory_bytes | png_alloc_size_t * | 1 |
| convert_to_8bit | int | 1 |
| buffer | void * | 1 |
| row_stride | typedef png_int_32 sdword | 1 |
| colormap | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40b0, 4) | 0x3a6d48 | COPY@0x3a6d70 |
| error_message | (register, 0x4008, 8) | 0x3a6d88 | CALL@0x3a6da4 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 99

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6c7c | — |
| block_1 | BlockNode | B1 | 0x3a6d50 | — |
| block_2 | BlockNode | B2 | 0x3a6cb8 | — |
| block_3 | BlockNode | B3 | 0x3a6d74 | — |
| block_4 | BlockNode | B4 | 0x3a6cc4 | — |
| block_5 | BlockNode | B5 | 0x3a6cc8 | — |
| block_6 | BlockNode | B6 | 0x3a6ccc | — |
| block_7 | BlockNode | B7 | 0x3a6cd0 | — |
| block_8 | BlockNode | B8 | 0x3a6cd4 | — |
| block_9 | BlockNode | B9 | 0x3a6ce0 | — |
| block_10 | BlockNode | B10 | 0x3a6d54 | — |
| block_11 | BlockNode | B11 | 0x3a6d34 | — |
| block_12 | BlockNode | B12 | 0x3a6d3c | — |
| block_13 | BlockNode | B13 | 0x3a6d44 | — |
| block_14 | BlockNode | B14 | 0x3a6d48 | — |
| block_15 | BlockNode | B15 | 0x3a6d50 | — |
| block_16 | BlockNode | B16 | 0x3a6d80 | — |
| block_17 | BlockNode | B17 | 0x3a6d88 | — |
| stmt_0 | StmtNode | assignment | 0x3a6cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6cb4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6d50, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a6cb8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6cb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a6cbc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a6cc0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a6d74, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6cc4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a6cc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a6d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6cc8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3a6cc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a6d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6ccc | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a6ccc | 11 |
| expr_23 | ExprNode | None (ram, 0x3a6cd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | store | 0x3a6cd0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3a6cd8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3a6da8, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a6cdc | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3a6cdc | 15 |
| expr_31 | ExprNode | None (ram, 0x3a6d50, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3a6ce0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a6cf0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a6d00 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a6d04 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a6d04 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a6d0c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x100000a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a6d0c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 4) (register, 0x4028, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a6d14 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x100000ac, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a6d14 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4018, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a6d1c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3a6d20 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x3a6d20 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000088, 8), (const, 0x7d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a6d20 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x10000090, 8), (const, 0x7d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a6d20 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x7d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a6d20 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000098, 8), (const, 0x7d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a6d20 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a6d20 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a6d20 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a6d20 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a6d20 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000a0, 8), (const, 0x7d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a6d20 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0x7d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a6d20 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a6d20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x3a6ec8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a6d20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a6d20 | 40 |
| expr_81 | ExprNode | (unique, 0x10000090, 8) (register, 0x4020, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a6d20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000098, 8) (register, 0x4030, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a6d20 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3a6d2c | 43 |
| expr_87 | ExprNode | None (ram, 0x32e760, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a6d2c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a6d2c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a6d2c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a6d2c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x81, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a6d2c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x81, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a6d2c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x81, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a6d2c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x81, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a6d2c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a6d2c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a6d2c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a6d2c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a6d30 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3a6d30 | 56 |
| expr_113 | ExprNode | None (ram, 0x3a6d54, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a6d38 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3a6d38 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a6d48, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a6d38 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007c, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | load | 0x3a6d3c | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a6d44 | 61 |
| expr_123 | ExprNode | (unique, 0x3600, 1) (stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a6d44 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3a6d44 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a6d44 | 64 |
| expr_129 | ExprNode | (unique, 0x10000080, 4) (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a6d44 | 65 |
| expr_131 | ExprNode | (unique, 0x10000084, 4) (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x3a6d48 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a6d48 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000007c, 4), (unique, 0x10000080, 4), (uniq... | — | — |
| stmt_136 | StmtNode | return | 0x3a6d70 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a6d70 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a6d70 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x40b0, 4) | — | — |
| stmt_142 | StmtNode | return | 0x3a6d70 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a6d70 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | return | 0x3a6d70 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a6d70 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | return | 0x3a6d70 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a6d78 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (const, 0x818112, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3a6d7c | 77 |
| expr_155 | ExprNode | None (ram, 0x3a6d88, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a6d84 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (const, 0x8180e6, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a6d88 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | call | 0x3a6da4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_162 | StmtNode | return | 0x3a6da4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a6da4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6cb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6cb4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6d50, 1) |  | (ram, 0x3a6d50, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6cb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a6cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3a6cbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3a6cc0 | if ((register, 0x108, 1)) goto (ram, 0x3a6d74, 1) |  | (ram, 0x3a6d74, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3a6cc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a6cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6d80, 1) |  | (ram, 0x3a6d80, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a6cc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3a6cc8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6d80, 1) |  | (ram, 0x3a6d80, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3a6ccc | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a6ccc | if ((unique, 0x31400, 1)) goto (ram, 0x3a6cd4, 1) |  | (ram, 0x3a6cd4, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x3a6cd0 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 13 | 0x3a6cd8 | (register, 0x4000, 4) = (ram, 0x3a6da8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3a6da8, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3a6cdc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3a6cdc | if ((unique, 0x31500, 1)) goto (ram, 0x3a6d50, 1) |  | (ram, 0x3a6d50, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3a6ce0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 17 | 0x3a6cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 18 | 0x3a6d00 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x3a6d04 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3a6d04 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x3a6d0c | (stack, 0xffffffffffffff68, 8) = int_zext((unique, 0x100000a8, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x100000a8, 4) | inferred |
| 22 | 0x3a6d0c | (unique, 0x100000a8, 4) = cast((register, 0x4028, 4)) | (unique, 0x100000a8, 4) | (register, 0x4028, 4) | inferred |
| 23 | 0x3a6d14 | (stack, 0xffffffffffffff78, 8) = int_zext((unique, 0x100000ac, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100000ac, 4) | inferred |
| 24 | 0x3a6d14 | (unique, 0x100000ac, 4) = cast((register, 0x4018, 4)) | (unique, 0x100000ac, 4) | (register, 0x4018, 4) | inferred |
| 25 | 0x3a6d1c | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x3a6d20 | (register, 0x4000, 4) = (ram, 0x32db70, 8)((register, 0x4000, 8), (unique, 0x1000005e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32db70, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8),... | inferred |
| 27 | 0x3a6d20 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x10000088, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000088, 8), (const, 0x7d, 4) | inferred |
| 28 | 0x3a6d20 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000090, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000090, 8), (const, 0x7d, 4) | inferred |
| 29 | 0x3a6d20 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x7d, 4) | inferred |
| 30 | 0x3a6d20 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000098, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000098, 8), (const, 0x7d, 4) | inferred |
| 31 | 0x3a6d20 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | inferred |
| 32 | 0x3a6d20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | inferred |
| 33 | 0x3a6d20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | inferred |
| 34 | 0x3a6d20 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | inferred |
| 35 | 0x3a6d20 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000a0, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000a0, 8), (const, 0x7d, 4) | inferred |
| 36 | 0x3a6d20 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x7d, 4) | inferred |
| 37 | 0x3a6d20 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | inferred |
| 38 | 0x3a6d20 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x3a6ec8, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x3a6ec8, 8) | inferred |
| 39 | 0x3a6d20 | (unique, 0x10000088, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x3a6d20 | (unique, 0x10000090, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000090, 8) | (register, 0x4020, 8) | inferred |
| 41 | 0x3a6d20 | (unique, 0x10000098, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000098, 8) | (register, 0x4030, 8) | inferred |
| 42 | 0x3a6d20 | (unique, 0x100000a0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x3a6d2c | (ram, 0x32e760, 8)((register, 0x4000, 8)) |  | (ram, 0x32e760, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3a6d2c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x81, 4) | inferred |
| 45 | 0x3a6d2c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x81, 4) | inferred |
| 46 | 0x3a6d2c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x81, 4) | inferred |
| 47 | 0x3a6d2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x81, 4) | inferred |
| 48 | 0x3a6d2c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x81, 4) | inferred |
| 49 | 0x3a6d2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x81, 4) | inferred |
| 50 | 0x3a6d2c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x81, 4) | inferred |
| 51 | 0x3a6d2c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x81, 4) | inferred |
| 52 | 0x3a6d2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | inferred |
| 53 | 0x3a6d2c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x81, 4) | inferred |
| 54 | 0x3a6d2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | inferred |
| 55 | 0x3a6d30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3a6d30 | if ((unique, 0x31500, 1)) goto (ram, 0x3a6d54, 1) |  | (ram, 0x3a6d54, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x3a6d38 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3a6d38 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6d48, 1) |  | (ram, 0x3a6d48, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x3a6d38 | (unique, 0x1000007c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000007c, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x3a6d3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 61 | 0x3a6d44 | (unique, 0x3600, 1) = int_lessequal((stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8)) | (unique, 0x3600, 1) | (stack, 0xffffffffffffffa8, 8), (register, 0x4048, 8) | inferred |
| 62 | 0x3a6d44 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x3a6d44 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 64 | 0x3a6d44 | (unique, 0x10000080, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000080, 4) | (unique, 0x3b200, 4) | inferred |
| 65 | 0x3a6d44 | (unique, 0x10000084, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000084, 4) | (register, 0x4000, 4) | inferred |
| 66 | 0x3a6d48 | *((register, 0x4010, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (stack, 0xffffffffffffffa... | exact |
| 67 | 0x3a6d48 | (register, 0x40b0, 4) = phi((unique, 0x1000007c, 4), (unique, 0x10000080, 4), (unique, 0x10000084, 4)) | (register, 0x40b0, 4) | (unique, 0x1000007c, 4), (unique, 0x10000080, 4), (unique, 0x100000... | inferred |
| 68 | 0x3a6d70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 69 | 0x3a6d70 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x3a6d70 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 71 | 0x3a6d70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x3a6d70 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x3a6d70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x3a6d70 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x3a6d70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x3a6d78 | (unique, 0x23700, 8) = copy((const, 0x818112, 8)) | (unique, 0x23700, 8) | (const, 0x818112, 8) | inferred |
| 77 | 0x3a6d7c | branch((ram, 0x3a6d88, 1)) |  | (ram, 0x3a6d88, 1) | inferred |
| 78 | 0x3a6d84 | (unique, 0x23700, 8) = copy((const, 0x8180e6, 8)) | (unique, 0x23700, 8) | (const, 0x8180e6, 8) | inferred |
| 79 | 0x3a6d88 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x3a6da4 | (register, 0x4000, 4) = (ram, 0x31f2f0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31f2f0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x3a6da4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3a6da4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined1[16] | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6c7c\n0x3a6cb4"]
    BB1["Block 1\n0x3a6d50\n0x3a6d70"]
    BB2["Block 2\n0x3a6cb8\n0x3a6cc0"]
    BB3["Block 3\n0x3a6d74\n0x3a6d7c"]
    BB4["Block 4\n0x3a6cc4\n0x3a6cc4"]
    BB5["Block 5\n0x3a6cc8\n0x3a6cc8"]
    BB6["Block 6\n0x3a6ccc\n0x3a6ccc"]
    BB7["Block 7\n0x3a6cd0\n0x3a6cd0"]
    BB8["Block 8\n0x3a6cd4\n0x3a6cdc"]
    BB9["Block 9\n0x3a6ce0\n0x3a6d30"]
    BB10["Block 10\n0x3a6d54\n0x3a6d70"]
    BB11["Block 11\n0x3a6d34\n0x3a6d38"]
    BB12["Block 12\n0x3a6d3c\n0x3a6d44"]
    BB13["Block 13\n0x3a6d44\n0x3a6d44"]
    BB14["Block 14\n0x3a6d48\n0x3a6d70"]
    BB15["Block 15\n0x3a6d50\n0x3a6d70"]
    BB16["Block 16\n0x3a6d80\n0x3a6d84"]
    BB17["Block 17\n0x3a6d88\n0x3a6da4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6c7c | 0x3a6cb4 | 0 | 2 |
| 1 | 0x3a6d50 | 0x3a6d70 | 1 | 0 |
| 2 | 0x3a6cb8 | 0x3a6cc0 | 1 | 2 |
| 3 | 0x3a6d74 | 0x3a6d7c | 1 | 1 |
| 4 | 0x3a6cc4 | 0x3a6cc4 | 1 | 2 |
| 5 | 0x3a6cc8 | 0x3a6cc8 | 1 | 2 |
| 6 | 0x3a6ccc | 0x3a6ccc | 1 | 2 |
| 7 | 0x3a6cd0 | 0x3a6cd0 | 1 | 1 |
| 8 | 0x3a6cd4 | 0x3a6cdc | 2 | 2 |
| 9 | 0x3a6ce0 | 0x3a6d30 | 1 | 2 |
| 10 | 0x3a6d54 | 0x3a6d70 | 1 | 0 |
| 11 | 0x3a6d34 | 0x3a6d38 | 1 | 2 |
| 12 | 0x3a6d3c | 0x3a6d44 | 1 | 2 |
| 13 | 0x3a6d44 | 0x3a6d44 | 1 | 1 |
| 14 | 0x3a6d48 | 0x3a6d70 | 3 | 0 |
| 15 | 0x3a6d50 | 0x3a6d70 | 1 | 0 |
| 16 | 0x3a6d80 | 0x3a6d84 | 2 | 1 |
| 17 | 0x3a6d88 | 0x3a6da4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6c7c\n0x3a6cb7"]
    BB1["Block 1\n0x3a6cb8\n0x3a6cc3"]
    BB2["Block 2\n0x3a6cc4\n0x3a6cc7"]
    BB3["Block 3\n0x3a6cc8\n0x3a6ccb"]
    BB4["Block 4\n0x3a6ccc\n0x3a6ccf"]
    BB5["Block 5\n0x3a6cd0\n0x3a6cd3"]
    BB6["Block 6\n0x3a6cd4\n0x3a6cdf"]
    BB7["Block 7\n0x3a6ce0\n0x3a6d33"]
    BB8["Block 8\n0x3a6d34\n0x3a6d3b"]
    BB9["Block 9\n0x3a6d3c\n0x3a6d47"]
    BB10["Block 10\n0x3a6d48\n0x3a6d4f"]
    BB11["Block 11\n0x3a6d50\n0x3a6d53"]
    BB12["Block 12\n0x3a6d54\n0x3a6d73"]
    BB13["Block 13\n0x3a6d74\n0x3a6d7f"]
    BB14["Block 14\n0x3a6d80\n0x3a6d87"]
    BB15["Block 15\n0x3a6d88\n0x3a6da7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6c7c | 0x3a6cb7 | 15 |
| 1 | 0x3a6cb8 | 0x3a6cc3 | 3 |
| 2 | 0x3a6cc4 | 0x3a6cc7 | 1 |
| 3 | 0x3a6cc8 | 0x3a6ccb | 1 |
| 4 | 0x3a6ccc | 0x3a6ccf | 1 |
| 5 | 0x3a6cd0 | 0x3a6cd3 | 1 |
| 6 | 0x3a6cd4 | 0x3a6cdf | 3 |
| 7 | 0x3a6ce0 | 0x3a6d33 | 21 |
| 8 | 0x3a6d34 | 0x3a6d3b | 2 |
| 9 | 0x3a6d3c | 0x3a6d47 | 3 |
| 10 | 0x3a6d48 | 0x3a6d4f | 2 |
| 11 | 0x3a6d50 | 0x3a6d53 | 1 |
| 12 | 0x3a6d54 | 0x3a6d73 | 8 |
| 13 | 0x3a6d74 | 0x3a6d7f | 3 |
| 14 | 0x3a6d80 | 0x3a6d87 | 2 |
| 15 | 0x3a6d88 | 0x3a6da7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 0 | 15 |
| 4 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | typedef png_imagep anon_struct_104_9_... |
| parameter | memory | void * |
| parameter | memory_bytes | png_alloc_size_t * |
| parameter | convert_to_8bit | int |
| parameter | buffer | void * |
| parameter | row_stride | typedef png_int_32 sdword |
| parameter | colormap | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x3a6da8, 8) |
| call_arg | callee: (ram, 0x32db70, 8) |
| call_arg | callee: (ram, 0x32e760, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31f2f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_write_to_memory["png_image_write_to_memory"]
    png_image_write_init_callee["png_image_write_init"]
    png_image_write_to_memory -->|"call"| png_image_write_init_callee
    png_safe_execute_callee["png_safe_execute"]
    png_image_write_to_memory -->|"call"| png_safe_execute_callee
    png_image_free_callee["png_image_free"]
    png_image_write_to_memory -->|"call"| png_image_free_callee
    png_image_error_callee["png_image_error"]
    png_image_write_to_memory -->|"call"| png_image_error_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_image_write_init` | `—` | `0x3a6da8` | `0x3a6cd8` | No | No |  |
| `png_safe_execute` | `—` | `0x32db70` | `0x3a6d20` | No | Yes | png_safe_execute |
| `png_image_free` | `—` | `0x32e760` | `0x3a6d2c` | No | Yes | png_image_free |
| `png_image_error` | `—` | `0x31f2f0` | `0x3a6da4` | No | Yes | png_image_error |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a790` | — | — | INDIRECTION | No | Yes |
| `0x896710` | — | — | DATA | No | Yes |
