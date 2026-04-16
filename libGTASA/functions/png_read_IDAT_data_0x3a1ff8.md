# Function: `png_read_IDAT_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a1ff8` |
| **Signature** | `void png_read_IDAT_data(png_structrp png_ptr, png_bytep output, png_alloc_size_t avail_out)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x3a1ff8` .. `0x3a224f` |

## Function Metadata

**Comment:**

pngrutil.c:4129
DWARF DIE: 181130
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a1ff8
 * Signature: void png_read_IDAT_data(png_structrp png_ptr, png_bytep output, png_alloc_size_t avail_out)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_read_chunk_header @ 0x39df18 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: inflate @ 0x322440 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* pngrutil.c:4129
   DWARF DIE: 181130
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_IDAT_data(png_structrp png_ptr,png_bytep output,png_alloc_size_t avail_out)

{
  png_uint_32 pVar1;
  uint uVar2;
  uInt uVar3;
  long lVar4;
  uint uVar5;
  int ret;
  char *error_message;
  ulong uVar6;
  png_bytep data;
  ulong uVar7;
  Bytef aBStack_468 [1024];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar7 = 0;
  if (output != (png_bytep)0x0) {
    uVar7 = avail_out;
  }
  (png_ptr->zstream).next_out = output;
  (png_ptr->zstream).avail_out = 0;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte[1024] tmpbuf@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int ret@[???] */
    if ((png_ptr->zstream).avail_in == 0) {
      uVar5 = png_ptr->idat_size;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uInt avail_in@[???]
                       Unresolved local var: png_bytep buffer@[???] */
      while (uVar5 == 0) {
        png_crc_finish(png_ptr,0);
        uVar5 = png_read_chunk_header(png_ptr);
        png_ptr->idat_size = uVar5;
        if (png_ptr->chunk_name != 0x49444154) goto LAB_003a2224;
      }
                    /* Begin: inline png_bytep png_read_buffer(png_structrp png_ptr,
                       png_alloc_size_t new_size, int warn)
                       Unresolved local var: png_bytep buffer@[???] */
      data = png_ptr->read_buffer;
      if (png_ptr->IDAT_read_size <= uVar5) {
        uVar5 = png_ptr->IDAT_read_size;
      }
      uVar6 = (ulong)uVar5;
      if (data == (png_bytep)0x0) {
LAB_003a20d4:
        data = png_malloc_base(png_ptr,uVar6);
        if (data == (png_bytep)0x0) {
                    /* WARNING: Subroutine does not return */
          png_chunk_error(png_ptr,"insufficient memory to read chunk");
        }
        memset(data,0,uVar6);
        png_ptr->read_buffer = data;
        png_ptr->read_buffer_size = uVar6;
      }
      else if (png_ptr->read_buffer_size < uVar6) {
        png_ptr->read_buffer = (png_bytep)0x0;
        png_ptr->read_buffer_size = 0;
        png_free(png_ptr,data);
        goto LAB_003a20d4;
      }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      png_read_data(png_ptr,data,uVar6);
      png_calculate_crc(png_ptr,data,uVar6);
      pVar1 = png_ptr->idat_size;
      (png_ptr->zstream).next_in = data;
      (png_ptr->zstream).avail_in = uVar5;
      png_ptr->idat_size = pVar1 - uVar5;
      if (output != (png_bytep)0x0) goto LAB_003a2064;
LAB_003a2138:
      (png_ptr->zstream).next_out = aBStack_468;
      uVar6 = 0x400;
    }
    else {
      if (output == (png_bytep)0x0) goto LAB_003a2138;
LAB_003a2064:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uInt out@[???] */
      uVar6 = uVar7;
      if (0xfffffffe < uVar7) {
        uVar6 = 0xffffffff;
      }
      uVar7 = uVar7 - uVar6;
    }
    (png_ptr->zstream).avail_out = (uInt)uVar6;
    ret = inflate((z_streamp_conflict1)&png_ptr->zstream,0);
    uVar6 = (ulong)(png_ptr->zstream).avail_out;
    (png_ptr->zstream).avail_out = 0;
    if (output == (png_bytep)0x0) {
      uVar6 = 0x400 - uVar6;
    }
    uVar7 = uVar6 + uVar7;
    if (ret != 0) {
      if (ret == 1) {
        uVar5 = png_ptr->mode;
        uVar2 = png_ptr->flags;
        uVar3 = (png_ptr->zstream).avail_in;
        (png_ptr->zstream).next_out = (Bytef *)0x0;
        png_ptr->mode = uVar5 | 8;
        png_ptr->flags = uVar2 | 8;
        if ((uVar3 != 0) || (png_ptr->idat_size != 0)) {
          png_chunk_benign_error(png_ptr,"Extra compressed data");
        }
        if (uVar7 == 0) goto LAB_003a21f0;
        if (output != (png_bytep)0x0) {
LAB_003a2224:
                    /* WARNING: Subroutine does not return */
          png_error(png_ptr,"Not enough image data");
        }
        error_message = "Too much image data";
      }
      else {
        png_zstream_error(png_ptr,ret);
        error_message = (png_ptr->zstream).msg;
        if (output != (png_bytep)0x0) {
                    /* WARNING: Subroutine does not return */
          png_chunk_error(png_ptr,error_message);
        }
      }
      png_chunk_benign_error(png_ptr,error_message);
      goto LAB_003a21f0;
    }
    if (uVar7 == 0) {
LAB_003a21f0:
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a2018` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a2020` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a2020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a2020` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 4 | `0x3a202c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a2034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a2038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a2048` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3a2048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a2048` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d6, 8), (unique, 0x100002de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3a2048` | **COPY** | `(unique, 0x100002d6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 11 | `0x3a2048` | **COPY** | `(unique, 0x100002de, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 12 | `0x3a2050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x3a2050` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3a2050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3a2054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x3a2054` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a2054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000123, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3a2058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3a2058` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3a2058` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3a2058` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3a2058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a205c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x3a205c` | **CBRANCH** | `` | `(ram, 0x3a2074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a2060` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3a2060` | **CBRANCH** | `` | `(ram, 0x3a2138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a2064` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffe, 8), (register, 0x40c8, 8)` | Unsigned integer less-than (<) |
| 28 | `0x3a2064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3a2068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3a2068` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 31 | `0x3a2068` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ce, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3a2068` | **COPY** | `(unique, 0x100002ce, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 33 | `0x3a206c` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 34 | `0x3a2070` | **BRANCH** | `` | `(ram, 0x3a2144, 1)` | Unconditional jump to target address |
| 35 | `0x3a2074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x3a2074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a2078` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x3a2078` | **CBRANCH** | `` | `(ram, 0x3a20a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3a2078` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3a2078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3a2084` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 42 | `0x3a2084` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a208c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39df18, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x3a208c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a2090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3a2090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3a2094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 48 | `0x3a2094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3a2098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer inequality comparison (!=) |
| 50 | `0x3a209c` | **CBRANCH** | `` | `(ram, 0x3a2078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3a20a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x3a20a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a20a8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x3a20a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3a20b0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 56 | `0x3a20b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a20b0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3a20b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002b6, 4), (unique, 0x100002ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3a20b0` | **COPY** | `(unique, 0x100002b6, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 60 | `0x3a20b0` | **COPY** | `(unique, 0x100002ba, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x3a20b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x3a20b4` | **CBRANCH** | `` | `(ram, 0x3a20d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3a20b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3a20b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3a20bc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 66 | `0x3a20c0` | **CBRANCH** | `` | `(ram, 0x3a2100, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3a20cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x3a20cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x3a20cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3a20d0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 71 | `0x3a20d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3a20d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3a20dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 74 | `0x3a20dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3a20e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x3a20e4` | **CBRANCH** | `` | `(ram, 0x3a2234, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3a20f4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 78 | `0x3a20f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3a20f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 80 | `0x3a20f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x490, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3a20fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 82 | `0x3a20fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3a2100` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3a2100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3a210c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 86 | `0x3a210c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3a211c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 88 | `0x3a211c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3a2120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x3a2120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a2124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 92 | `0x3a2124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3a2124` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3a2128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 95 | `0x3a2128` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3a2128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3a212c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 98 | `0x3a2130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 99 | `0x3a2130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3a2134` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x3a2134` | **CBRANCH** | `` | `(ram, 0x3a2064, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3a2138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3a2138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a213c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 105 | `0x3a213c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3a213c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3a2140` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x400, 8)` | Direct copy/assignment of a value |
| 108 | `0x3a2144` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a2144` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3a2144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3a214c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 112 | `0x3a214c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3a214c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3a214c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3a2150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322440, 8), (unique, 0x100002ee, 8), (const, 0x0, 4)` | Direct function call |
| 116 | `0x3a2150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3a2150` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x3a2154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x3a2154` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x3a2154` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3a2154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3a2158` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x3a2160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x3a2160` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3a2160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3a2164` | **INT_SUB** | `(register, 0x4050, 8)` | `(const, 0x400, 8), (register, 0x4048, 8)` | Integer subtraction |
| 127 | `0x3a2168` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3a2168` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002be, 8), (unique, 0x100002c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3a2168` | **COPY** | `(unique, 0x100002be, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 130 | `0x3a2168` | **COPY** | `(unique, 0x100002c6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 131 | `0x3a216c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x40c8, 8)` | Integer addition |
| 132 | `0x3a2170` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x3a2170` | **CBRANCH** | `` | `(ram, 0x3a217c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3a2174` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x3a2174` | **CBRANCH** | `` | `(ram, 0x3a2058, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3a217c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 137 | `0x3a2180` | **CBRANCH** | `` | `(ram, 0x3a21d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3a2184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x3a2184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3a2188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x3a2188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3a218c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x3a218c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3a218c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3a2190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x3a2190` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3a2190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3a2194` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 149 | `0x3a2198` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 150 | `0x3a219c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 151 | `0x3a219c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3a21a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 153 | `0x3a21a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3a21a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x3a21a4` | **CBRANCH** | `` | `(ram, 0x3a21b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3a21a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x3a21a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3a21ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x3a21ac` | **CBRANCH** | `` | `(ram, 0x3a21c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3a21bc` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 161 | `0x3a21bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3a21bc` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x8171ba, 8)` | Direct copy/assignment of a value |
| 163 | `0x3a21c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x3a21c0` | **CBRANCH** | `` | `(ram, 0x3a21f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3a21c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3a21c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x3a21c4` | **CBRANCH** | `` | `(ram, 0x3a2224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3a21cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8171d0, 8)` | Direct copy/assignment of a value |
| 169 | `0x3a21d0` | **BRANCH** | `` | `(ram, 0x3a21e8, 1)` | Unconditional jump to target address |
| 170 | `0x3a21dc` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4)` | Direct function call |
| 171 | `0x3a21dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3a21e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3a21e0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3a21e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3a21e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x3a21e4` | **CBRANCH** | `` | `(ram, 0x3a2248, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3a21e8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3a21e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3a21ec` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 180 | `0x3a21ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3a21f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3a21f4` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 183 | `0x3a21f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x3a21f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 185 | `0x3a21fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 186 | `0x3a2200` | **CBRANCH** | `` | `(ram, 0x3a2244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3a2220` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x3a2224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3a2230` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 190 | `0x3a2230` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 191 | `0x3a2230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3a2230` | **COPY** | `(unique, 0x100000eb, 8)` | `(const, 0x8171a4, 8)` | Direct copy/assignment of a value |
| 193 | `0x3a2240` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000fb, 8)` | Direct function call |
| 194 | `0x3a2240` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 195 | `0x3a2240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3a2240` | **COPY** | `(unique, 0x100000fb, 8)` | `(const, 0x817238, 8)` | Direct copy/assignment of a value |
| 197 | `0x3a2244` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 198 | `0x3a2244` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 199 | `0x3a2244` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3a224c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 201 | `0x3a224c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 202 | `0x3a224c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 1220 | 1172 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1216 | 1220 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1217 | 1219 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1195 | 1218 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1201 | 1202 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1202 | 1218 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1195 | 1211 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1196 | 1211 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1196 | 1198 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1198 | 1210 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1199 | 1210 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1199 | 1200 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1200 | 1217 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1216 | 1219 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1203 | 1219 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1203 | 1220 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1206 | 1212 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1212 | 1215 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1204 | 1215 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1208 | 1215 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1208 | 1213 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 169 | 1213 | 1044 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1207 | 1214 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1207 | 1207 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1197 | 1197 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1209 | 1209 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1205 | 1205 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 242 | 252 | 10 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 245 | 258 | 13 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 431 | 437 | 6 |
| uVar7 | (unique, 0x24100, 8) | ? | — | 150 | 1119 | 969 |
| uVar7 | (unique, 0x3b500, 8) | ? | — | 635 | 1119 | 484 |
| uVar7 | (unique, 0x100002d6, 8) | ? | — | 635 | 1610 | 975 |
| uVar7 | (unique, 0x100002de, 8) | ? | — | 635 | 1611 | 976 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 150 | 1121 | 971 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 115 | 1121 | 1006 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 101 | 1609 | 1508 |
| uVar6 | (unique, 0x3b500, 8) | ? | — | 115 | 1049 | 934 |
| uVar6 | (unique, 0x3b500, 8) | ? | — | 113 | 633 | 520 |
| uVar6 | (unique, 0x3b500, 8) | ? | — | 150 | 630 | 480 |
| uVar6 | (unique, 0x100002be, 8) | ? | — | 630 | 1607 | 977 |
| uVar6 | (unique, 0x100002c6, 8) | ? | — | 630 | 1608 | 978 |
| uVar6 | (unique, 0x100002ce, 8) | ? | — | 633 | 1609 | 976 |
| uVar6 | (register, 0x4040, 8) | ? | — | 1006 | 1049 | 43 |
| uVar6 | (register, 0x4040, 8) | ? | — | 327 | 1049 | 722 |
| uVar6 | (register, 0x4048, 8) | ? | — | 126 | 1607 | 1481 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 376 | 429 | 53 |
| data | (register, 0x4000, 8) | ? | — | 406 | 1113 | 707 |
| data | (register, 0x40b8, 8) | ? | — | 424 | 1113 | 689 |
| data | (register, 0x40b8, 8) | ? | — | 361 | 1113 | 752 |
| ret | (register, 0x4000, 4) | ? | — | 123 | 308 | 185 |
| error_message | (unique, 0x23700, 8) | ? | — | 284 | 968 | 684 |
| error_message | (register, 0x4008, 8) | ? | — | 291 | 968 | 677 |
| error_message | (register, 0x4008, 8) | ? | — | 310 | 968 | 658 |
| lVar4 | (unique, 0x10000087, 8) | ? | — | 47 | 489 | 442 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 376 | 624 | 248 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 329 | 1144 | 815 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 239 | 250 | 11 |
| uVar5 | (unique, 0x100002b6, 4) | ? | — | 624 | 1605 | 981 |
| uVar5 | (unique, 0x100002ba, 4) | ? | — | 624 | 1606 | 982 |
| uVar5 | (register, 0x4000, 4) | ? | — | 331 | 1605 | 1274 |
| uVar5 | (register, 0x4000, 4) | ? | — | 340 | 1144 | 804 |
| png_ptr | (register, 0x4000, 8) | ? | — | 275 | 1589 | 1314 |
| output | (register, 0x4008, 8) | ? | — | 56 | 441 | 385 |
| avail_out | (register, 0x4010, 8) | ? | — | 1611 | 1611 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| output | typedef png_bytep png_byte * | 1 |
| avail_out | typedef png_alloc_size_t png_size_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2058 | MULTIEQUAL@0x3a2078, MULTIEQUAL@0x3a2064, MULTIEQUAL@0x3a2138 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2064 | MULTIEQUAL@0x3a2144 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2078 | INDIRECT@0x3a2084, INDIRECT@0x3a20d0, MULTIEQUAL@0x3a20d4, MULTIEQUAL@0x3a2100 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a20d4 | INDIRECT@0x3a20dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2100 | INDIRECT@0x3a210c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2138 | MULTIEQUAL@0x3a2144 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2144 | INDIRECT@0x3a2150 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a21c0 | MULTIEQUAL@0x3a2224, MULTIEQUAL@0x3a21e8, MULTIEQUAL@0x3a21f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a21e8 | INDIRECT@0x3a21ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a21f0 | INT_NOTEQUAL@0x3a21fc, INDIRECT@0x3a2244 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3a2224 | INDIRECT@0x3a2230 |
| uVar7 | (unique, 0x3b500, 8) | 0x3a2048 | MULTIEQUAL@0x3a2058 |
| uVar7 | (register, 0x40c8, 8) | 0x3a2144 | INT_ADD@0x3a216c |
| uVar7 | (register, 0x40c8, 8) | 0x3a2058 | INT_LESS@0x3a2064, COPY@0x3a2068, INT_SUB@0x3a206c, MULTIEQUAL@0x3a2144 |
| uVar6 | (unique, 0x3b500, 8) | 0x3a2068 | INT_SUB@0x3a206c, MULTIEQUAL@0x3a2144 |
| uVar6 | (unique, 0x3b500, 8) | 0x3a2168 | INT_ADD@0x3a216c |
| uVar6 | (register, 0x4040, 8) | 0x3a2144 | SUBPIECE@0x3a214c |
| data | (register, 0x40b8, 8) | 0x3a2100 | CALL@0x3a210c, CALL@0x3a211c, STORE@0x3a2124 |
| error_message | (register, 0x4008, 8) | 0x3a21e8 | CALL@0x3a21ec |
| uVar5 | (unique, 0x3b200, 4) | 0x3a20b0 | INT_ZEXT@0x3a20b0, STORE@0x3a2128, INT_SUB@0x3a212c |
| uVar5 | (register, 0x4000, 4) | 0x3a2078 | INT_EQUAL@0x3a2078, INT_LESSEQUAL@0x3a20b0, COPY@0x3a20b0 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 214

## Decompiler AST

Nodes: 446 | Edges: 445

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a1ff8 | — |
| block_1 | BlockNode | B1 | 0x3a2048 | — |
| block_2 | BlockNode | B2 | 0x3a2048 | — |
| block_3 | BlockNode | B3 | 0x3a2058 | — |
| block_4 | BlockNode | B4 | 0x3a2074 | — |
| block_5 | BlockNode | B5 | 0x3a2078 | — |
| block_6 | BlockNode | B6 | 0x3a207c | — |
| block_7 | BlockNode | B7 | 0x3a20a4 | — |
| block_8 | BlockNode | B8 | 0x3a20b0 | — |
| block_9 | BlockNode | B9 | 0x3a20b0 | — |
| block_10 | BlockNode | B10 | 0x3a20b8 | — |
| block_11 | BlockNode | B11 | 0x3a20c4 | — |
| block_12 | BlockNode | B12 | 0x3a20d4 | — |
| block_13 | BlockNode | B13 | 0x3a2234 | — |
| block_14 | BlockNode | B14 | 0x3a20e8 | — |
| block_15 | BlockNode | B15 | 0x3a2100 | — |
| block_16 | BlockNode | B16 | 0x3a2060 | — |
| block_17 | BlockNode | B17 | 0x3a2064 | — |
| block_18 | BlockNode | B18 | 0x3a2068 | — |
| block_19 | BlockNode | B19 | 0x3a2068 | — |
| block_20 | BlockNode | B20 | 0x3a2138 | — |
| block_21 | BlockNode | B21 | 0x3a2144 | — |
| block_22 | BlockNode | B22 | 0x3a2168 | — |
| block_23 | BlockNode | B23 | 0x3a2168 | — |
| block_24 | BlockNode | B24 | 0x3a217c | — |
| block_25 | BlockNode | B25 | 0x3a21d4 | — |
| block_26 | BlockNode | B26 | 0x3a2248 | — |
| block_27 | BlockNode | B27 | 0x3a2184 | — |
| block_28 | BlockNode | B28 | 0x3a21a8 | — |
| block_29 | BlockNode | B29 | 0x3a21b0 | — |
| block_30 | BlockNode | B30 | 0x3a21c0 | — |
| block_31 | BlockNode | B31 | 0x3a21c4 | — |
| block_32 | BlockNode | B32 | 0x3a2224 | — |
| block_33 | BlockNode | B33 | 0x3a21c8 | — |
| block_34 | BlockNode | B34 | 0x3a21e8 | — |
| block_35 | BlockNode | B35 | 0x3a2174 | — |
| block_36 | BlockNode | B36 | 0x3a21f0 | — |
| block_37 | BlockNode | B37 | 0x3a2204 | — |
| block_38 | BlockNode | B38 | 0x3a2244 | — |
| stmt_0 | StmtNode | call | 0x3a2018 | 0 |
| expr_1 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a2020 | 1 |
| expr_3 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a2020 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a2020 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a202c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a2034 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a2038 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a2048 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3a2048 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a2048 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a2048 | 10 |
| expr_21 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x3b500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a2048 | 11 |
| expr_23 | ExprNode | (unique, 0x100002de, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3a2050 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a2050 | 13 |
| expr_27 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a2050 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3a2054 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a2054 | 16 |
| expr_33 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a2054 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000123, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3a2058 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a2058 | 19 |
| expr_39 | ExprNode | (register, 0x40c8, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a2058 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x3a2058 | 21 |
| expr_43 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a2058 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a205c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3a205c | 24 |
| expr_49 | ExprNode | None (ram, 0x3a2074, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a2060 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3a2060 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a2138, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a2064 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (const, 0xfffffffe, 8), (register, 0x40c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a2064 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | branch | 0x3a2068 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a2068 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (const, 0xffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a2068 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ce, 8), (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a2068 | 32 |
| expr_65 | ExprNode | (unique, 0x100002ce, 8) (register, 0x40c8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a206c | 33 |
| expr_67 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3a2070 | 34 |
| expr_69 | ExprNode | None (ram, 0x3a2144, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3a2074 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a2074 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a2078 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3a2078 | 38 |
| expr_77 | ExprNode | None (ram, 0x3a20a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a2078 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a2078 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | call | 0x3a2084 | 41 |
| expr_83 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a2084 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x151, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3a208c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x39df18, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a208c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x154, 4) | — | — |
| stmt_90 | StmtNode | load | 0x3a2090 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a2090 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3a2094 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a2094 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a2098 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3a209c | 50 |
| expr_101 | ExprNode | None (ram, 0x3a2078, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3a20a4 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a20a4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3a20a8 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a20a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a20b0 | 55 |
| expr_111 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3a20b0 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a20b0 | 57 |
| expr_115 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a20b0 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002b6, 4), (unique, 0x100002ba, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a20b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b6, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a20b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100002ba, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a20b4 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3a20b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x3a20d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x3a20b8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a20b8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a20bc | 65 |
| expr_131 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3a20c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x3a2100, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | store | 0x3a20cc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3a20cc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a20cc | 69 |
| expr_139 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_140 | StmtNode | call | 0x3a20d0 | 70 |
| expr_141 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a20d0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x192, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a20d4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | call | 0x3a20dc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x3a20dc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x196, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a20e4 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3a20e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x3a2234, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x3a20f4 | 77 |
| expr_155 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x3a20f4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | — | — |
| stmt_158 | StmtNode | store | 0x3a20f8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a20f8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x490, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3a20fc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a20fc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x498, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a2100 | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a2100 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | call | 0x3a210c | 85 |
| expr_171 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_172 | StmtNode | assignment | 0x3a210c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3a211c | 87 |
| expr_175 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_176 | StmtNode | assignment | 0x3a211c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4) | — | — |
| stmt_178 | StmtNode | load | 0x3a2120 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a2120 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3a2124 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x40b8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a2124 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a2124 | 93 |
| expr_187 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3a2128 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a2128 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a2128 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a212c | 97 |
| expr_195 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | store | 0x3a2130 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a2130 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a2134 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3a2134 | 101 |
| expr_203 | ExprNode | None (ram, 0x3a2064, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a2138 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3a2138 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3a213c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a213c | 105 |
| expr_211 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a213c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a2140 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a2144 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3a2144 | 109 |
| expr_219 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a2144 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | store | 0x3a214c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a214c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a214c | 113 |
| expr_227 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a214c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3a2150 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x322440, 8), (unique, 0x100002ee, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3a2150 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a2150 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3a2154 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a2154 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3a2154 | 120 |
| expr_241 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a2154 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a2158 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3a2160 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a2160 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a2160 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a2164 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x400, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3a2168 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a2168 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002be, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3a2168 | 129 |
| expr_259 | ExprNode | (unique, 0x100002be, 8) (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a2168 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4050, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a216c | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (register, 0x40c8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a2170 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3a2170 | 133 |
| expr_267 | ExprNode | None (ram, 0x3a217c, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a2174 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x3a2174 | 135 |
| expr_271 | ExprNode | None (ram, 0x3a2058, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a217c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3a2180 | 137 |
| expr_275 | ExprNode | None (ram, 0x3a21d4, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x3a2184 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3a2184 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3a2188 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3a2188 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3a218c | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3a218c | 143 |
| expr_287 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3a218c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3a2190 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3a2190 | 146 |
| expr_293 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3a2190 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a2194 | 148 |
| expr_297 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3a2198 | 149 |
| expr_299 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_300 | StmtNode | store | 0x3a219c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a219c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_304 | StmtNode | store | 0x3a21a0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a21a0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a21a4 | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3a21a4 | 155 |
| expr_311 | ExprNode | None (ram, 0x3a21b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | load | 0x3a21a8 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a21a8 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3a21ac | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x3a21ac | 159 |
| expr_319 | ExprNode | None (ram, 0x3a21c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | call | 0x3a21bc | 160 |
| expr_321 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3a21bc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3a21bc | 162 |
| expr_325 | ExprNode | (unique, 0x100000f3, 8) (const, 0x8171ba, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a21c0 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3a21c0 | 164 |
| expr_329 | ExprNode | None (ram, 0x3a21f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3a21c0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x3a21c4 | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3a21c4 | 167 |
| expr_335 | ExprNode | None (ram, 0x3a2224, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a21cc | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (const, 0x8171d0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x3a21d0 | 169 |
| expr_339 | ExprNode | None (ram, 0x3a21e8, 1) | — | — |
| stmt_340 | StmtNode | call | 0x3a21dc | 170 |
| expr_341 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3a21dc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | — | — |
| stmt_344 | StmtNode | load | 0x3a21e0 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a21e0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3a21e0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a21e4 | 175 |
| expr_351 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3a21e4 | 176 |
| expr_353 | ExprNode | None (ram, 0x3a2248, 1), (unique, 0x31400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3a21e8 | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a21e8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | call | 0x3a21ec | 179 |
| expr_359 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3a21ec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3a21f0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3a21f4 | 182 |
| expr_365 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3a21f4 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3a21f4 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a21fc | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x3a2200 | 186 |
| expr_373 | ExprNode | None (ram, 0x3a2244, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | return | 0x3a2220 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a2224 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | call | 0x3a2230 | 189 |
| expr_379 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_380 | StmtNode | return | 0x3a2230 | 190 |
| expr_381 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a2230 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3a2230 | 192 |
| expr_385 | ExprNode | (unique, 0x100000eb, 8) (const, 0x8171a4, 8) | — | — |
| stmt_386 | StmtNode | call | 0x3a2240 | 193 |
| expr_387 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_388 | StmtNode | return | 0x3a2240 | 194 |
| expr_389 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3a2240 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a2240 | 196 |
| expr_393 | ExprNode | (unique, 0x100000fb, 8) (const, 0x817238, 8) | — | — |
| stmt_394 | StmtNode | call | 0x3a2244 | 197 |
| expr_395 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_396 | StmtNode | return | 0x3a2244 | 198 |
| expr_397 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3a2244 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | — | — |
| stmt_400 | StmtNode | call | 0x3a224c | 200 |
| expr_401 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_402 | StmtNode | return | 0x3a224c | 201 |
| expr_403 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3a224c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a2018 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a2020 | (unique, 0x100002e6, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100002e6, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a2020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a2020 | (unique, 0xc200, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e6, 8) | inferred |
| 4 | 0x3a202c | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a2034 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 6 | 0x3a2038 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 7 | 0x3a2048 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3a2048 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3a2048 | (unique, 0x3b500, 8) = phi((unique, 0x100002d6, 8), (unique, 0x100002de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | inferred |
| 10 | 0x3a2048 | (unique, 0x100002d6, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100002d6, 8) | (unique, 0x3b500, 8) | inferred |
| 11 | 0x3a2048 | (unique, 0x100002de, 8) = copy((register, 0x4010, 8)) | (unique, 0x100002de, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x3a2050 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 13 | 0x3a2050 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 14 | 0x3a2050 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3a2054 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x3a2054 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 17 | 0x3a2054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000123, 8), (const, 0x20, 8) | inferred |
| 18 | 0x3a2058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3a2058 | (register, 0x40c8, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x3a2058 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 21 | 0x3a2058 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 22 | 0x3a2058 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3a205c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3a205c | if ((unique, 0x31500, 1)) goto (ram, 0x3a2074, 1) |  | (ram, 0x3a2074, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3a2060 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3a2060 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2138, 1) |  | (ram, 0x3a2138, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x3a2064 | (register, 0x105, 1) = int_less((const, 0xfffffffe, 8), (register, 0x40c8, 8)) | (register, 0x105, 1) | (const, 0xfffffffe, 8), (register, 0x40c8, 8) | inferred |
| 28 | 0x3a2064 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 29 | 0x3a2068 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 30 | 0x3a2068 | (unique, 0x3b500, 8) = copy((const, 0xffffffff, 8)) | (unique, 0x3b500, 8) | (const, 0xffffffff, 8) | inferred |
| 31 | 0x3a2068 | (unique, 0x3b500, 8) = phi((unique, 0x100002ce, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ce, 8), (unique, 0x3b500, 8) | inferred |
| 32 | 0x3a2068 | (unique, 0x100002ce, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100002ce, 8) | (register, 0x40c8, 8) | inferred |
| 33 | 0x3a206c | (register, 0x40c8, 8) = (register, 0x40c8, 8) - (unique, 0x3b500, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x3b500, 8) | exact |
| 34 | 0x3a2070 | branch((ram, 0x3a2144, 1)) |  | (ram, 0x3a2144, 1) | inferred |
| 35 | 0x3a2074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x3a2074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 37 | 0x3a2078 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3a2078 | if ((unique, 0x31300, 1)) goto (ram, 0x3a20a4, 1) |  | (ram, 0x3a20a4, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x3a2078 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 40 | 0x3a2078 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 41 | 0x3a2084 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x3a2084 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x151, 4) | inferred |
| 43 | 0x3a208c | (register, 0x4000, 4) = (ram, 0x39df18, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x39df18, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x3a208c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x154, 4) | inferred |
| 45 | 0x3a2090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3a2090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 47 | 0x3a2094 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 48 | 0x3a2094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 49 | 0x3a2098 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 50 | 0x3a209c | if ((register, 0x108, 1)) goto (ram, 0x3a2078, 1) |  | (ram, 0x3a2078, 1), (register, 0x108, 1) | inferred |
| 51 | 0x3a20a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x3a20a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a0, 8) | inferred |
| 53 | 0x3a20a8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x3a20a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 55 | 0x3a20b0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 56 | 0x3a20b0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 57 | 0x3a20b0 | (register, 0x40b0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b0, 8) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x3a20b0 | (unique, 0x3b200, 4) = phi((unique, 0x100002b6, 4), (unique, 0x100002ba, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002b6, 4), (unique, 0x100002ba, 4) | inferred |
| 59 | 0x3a20b0 | (unique, 0x100002b6, 4) = copy((register, 0x4000, 4)) | (unique, 0x100002b6, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x3a20b0 | (unique, 0x100002ba, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002ba, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x3a20b4 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3a20b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a20d4, 1) |  | (ram, 0x3a20d4, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3a20b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3a20b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 65 | 0x3a20bc | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 66 | 0x3a20c0 | if ((register, 0x105, 1)) goto (ram, 0x3a2100, 1) |  | (ram, 0x3a2100, 1), (register, 0x105, 1) | inferred |
| 67 | 0x3a20cc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 68 | 0x3a20cc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 69 | 0x3a20cc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 70 | 0x3a20d0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 71 | 0x3a20d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x192, 4) | inferred |
| 72 | 0x3a20d4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 73 | 0x3a20dc | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 74 | 0x3a20dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x196, 4) | inferred |
| 75 | 0x3a20e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3a20e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a2234, 1) |  | (ram, 0x3a2234, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x3a20f4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 78 | 0x3a20f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19f, 4) | inferred |
| 79 | 0x3a20f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 80 | 0x3a20f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x490, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x490, 8) | inferred |
| 81 | 0x3a20fc | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 82 | 0x3a20fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x498, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x498, 8) | inferred |
| 83 | 0x3a2100 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x3a2100 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 85 | 0x3a210c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 86 | 0x3a210c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a8, 4) | inferred |
| 87 | 0x3a211c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 88 | 0x3a211c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4) | inferred |
| 89 | 0x3a2120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x3a2120 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 91 | 0x3a2124 | *((unique, 0x1000019b, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (register, 0x40b8, 8) | exact |
| 92 | 0x3a2124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 93 | 0x3a2124 | (unique, 0x1000019b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3a2128 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 95 | 0x3a2128 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 96 | 0x3a2128 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3a212c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 98 | 0x3a2130 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 99 | 0x3a2130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 100 | 0x3a2134 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3a2134 | if ((unique, 0x31400, 1)) goto (ram, 0x3a2064, 1) |  | (ram, 0x3a2064, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x3a2138 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x3a2138 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 104 | 0x3a213c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 105 | 0x3a213c | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 106 | 0x3a213c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x18, 8) | inferred |
| 107 | 0x3a2140 | (register, 0x4040, 8) = copy((const, 0x400, 8)) | (register, 0x4040, 8) | (const, 0x400, 8) | inferred |
| 108 | 0x3a2144 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (register, 0x4040, 8) | inferred |
| 109 | 0x3a2144 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 110 | 0x3a2144 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 111 | 0x3a214c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 112 | 0x3a214c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3a214c | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 114 | 0x3a214c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x20, 8) | inferred |
| 115 | 0x3a2150 | (register, 0x4000, 4) = (ram, 0x322440, 8)((unique, 0x100002ee, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x322440, 8), (unique, 0x100002ee, 8), (const, 0x0, 4) | inferred |
| 116 | 0x3a2150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 117 | 0x3a2150 | (unique, 0x100002ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ee, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x3a2154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x3a2154 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x3a2154 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 121 | 0x3a2154 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x20, 8) | inferred |
| 122 | 0x3a2158 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3a2160 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 124 | 0x3a2160 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 125 | 0x3a2160 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x20, 8) | inferred |
| 126 | 0x3a2164 | (register, 0x4050, 8) = (const, 0x400, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (const, 0x400, 8), (register, 0x4048, 8) | exact |
| 127 | 0x3a2168 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x3a2168 | (unique, 0x3b500, 8) = phi((unique, 0x100002be, 8), (unique, 0x100002c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002be, 8), (unique, 0x100002c6, 8) | inferred |
| 129 | 0x3a2168 | (unique, 0x100002be, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002be, 8) | (register, 0x4048, 8) | inferred |
| 130 | 0x3a2168 | (unique, 0x100002c6, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002c6, 8) | (register, 0x4050, 8) | inferred |
| 131 | 0x3a216c | (unique, 0x24100, 8) = (unique, 0x3b500, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x40c8, 8) | exact |
| 132 | 0x3a2170 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3a2170 | if ((unique, 0x31300, 1)) goto (ram, 0x3a217c, 1) |  | (ram, 0x3a217c, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x3a2174 | (unique, 0x31400, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 135 | 0x3a2174 | if ((unique, 0x31400, 1)) goto (ram, 0x3a2058, 1) |  | (ram, 0x3a2058, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x3a217c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 137 | 0x3a2180 | if ((register, 0x108, 1)) goto (ram, 0x3a21d4, 1) |  | (ram, 0x3a21d4, 1), (register, 0x108, 1) | inferred |
| 138 | 0x3a2184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x3a2184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 140 | 0x3a2188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x3a2188 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 142 | 0x3a218c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x3a218c | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 144 | 0x3a218c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3a2190 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 146 | 0x3a2190 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 147 | 0x3a2190 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x18, 8) | inferred |
| 148 | 0x3a2194 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 149 | 0x3a2198 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 150 | 0x3a219c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 151 | 0x3a219c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 152 | 0x3a21a0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 153 | 0x3a21a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 154 | 0x3a21a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x3a21a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3a21b0, 1) |  | (ram, 0x3a21b0, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x3a21a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x3a21a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 158 | 0x3a21ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 159 | 0x3a21ac | if ((unique, 0x31500, 1)) goto (ram, 0x3a21c0, 1) |  | (ram, 0x3a21c0, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x3a21bc | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100000f3, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100000f3, 8) | inferred |
| 161 | 0x3a21bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 162 | 0x3a21bc | (unique, 0x100000f3, 8) = copy((const, 0x8171ba, 8)) | (unique, 0x100000f3, 8) | (const, 0x8171ba, 8) | inferred |
| 163 | 0x3a21c0 | (unique, 0x31600, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3a21c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a21f0, 1) |  | (ram, 0x3a21f0, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x3a21c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 166 | 0x3a21c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x3a21c4 | if ((unique, 0x31400, 1)) goto (ram, 0x3a2224, 1) |  | (ram, 0x3a2224, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x3a21cc | (unique, 0x23700, 8) = copy((const, 0x8171d0, 8)) | (unique, 0x23700, 8) | (const, 0x8171d0, 8) | inferred |
| 169 | 0x3a21d0 | branch((ram, 0x3a21e8, 1)) |  | (ram, 0x3a21e8, 1) | inferred |
| 170 | 0x3a21dc | (ram, 0x330580, 8)((register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4000, 4) | inferred |
| 171 | 0x3a21dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 172 | 0x3a21e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3a21e0 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 174 | 0x3a21e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x30, 8) | inferred |
| 175 | 0x3a21e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3a21e4 | if ((unique, 0x31400, 1)) goto (ram, 0x3a2248, 1) |  | (ram, 0x3a2248, 1), (unique, 0x31400, 1) | inferred |
| 177 | 0x3a21e8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 178 | 0x3a21e8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 179 | 0x3a21ec | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 180 | 0x3a21ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | inferred |
| 181 | 0x3a21f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 182 | 0x3a21f4 | (unique, 0x100002f6, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100002f6, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 183 | 0x3a21f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x3a21f4 | (unique, 0xc200, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8) | inferred |
| 185 | 0x3a21fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 186 | 0x3a2200 | if ((register, 0x108, 1)) goto (ram, 0x3a2244, 1) |  | (ram, 0x3a2244, 1), (register, 0x108, 1) | inferred |
| 187 | 0x3a2220 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x3a2224 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 189 | 0x3a2230 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000eb, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000eb, 8) | inferred |
| 190 | 0x3a2230 | return  |  | (const, 0x1, 4) | inferred |
| 191 | 0x3a2230 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 192 | 0x3a2230 | (unique, 0x100000eb, 8) = copy((const, 0x8171a4, 8)) | (unique, 0x100000eb, 8) | (const, 0x8171a4, 8) | inferred |
| 193 | 0x3a2240 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000fb, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000fb, 8) | inferred |
| 194 | 0x3a2240 | return  |  | (const, 0x1, 4) | inferred |
| 195 | 0x3a2240 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c5, 4) | inferred |
| 196 | 0x3a2240 | (unique, 0x100000fb, 8) = copy((const, 0x817238, 8)) | (unique, 0x100000fb, 8) | (const, 0x817238, 8) | inferred |
| 197 | 0x3a2244 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 198 | 0x3a2244 | return  |  | (const, 0x1, 4) | inferred |
| 199 | 0x3a2244 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdf, 4) | inferred |
| 200 | 0x3a224c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 201 | 0x3a224c | return  |  | (const, 0x1, 4) | inferred |
| 202 | 0x3a224c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1136 | local_470 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1ff8\n0x3a2048"]
    BB1["Block 1\n0x3a2048\n0x3a2048"]
    BB2["Block 2\n0x3a2048\n0x3a2054"]
    BB3["Block 3\n0x3a2058\n0x3a205c"]
    BB4["Block 4\n0x3a2074\n0x3a2074"]
    BB5["Block 5\n0x3a2078\n0x3a2078"]
    BB6["Block 6\n0x3a207c\n0x3a209c"]
    BB7["Block 7\n0x3a20a4\n0x3a20b0"]
    BB8["Block 8\n0x3a20b0\n0x3a20b0"]
    BB9["Block 9\n0x3a20b0\n0x3a20b4"]
    BB10["Block 10\n0x3a20b8\n0x3a20c0"]
    BB11["Block 11\n0x3a20c4\n0x3a20d0"]
    BB12["Block 12\n0x3a20d4\n0x3a20e4"]
    BB13["Block 13\n0x3a2234\n0x3a2240"]
    BB14["Block 14\n0x3a20e8\n0x3a20fc"]
    BB15["Block 15\n0x3a2100\n0x3a2134"]
    BB16["Block 16\n0x3a2060\n0x3a2060"]
    BB17["Block 17\n0x3a2064\n0x3a2068"]
    BB18["Block 18\n0x3a2068\n0x3a2068"]
    BB19["Block 19\n0x3a2068\n0x3a2070"]
    BB20["Block 20\n0x3a2138\n0x3a2140"]
    BB21["Block 21\n0x3a2144\n0x3a2168"]
    BB22["Block 22\n0x3a2168\n0x3a2168"]
    BB23["Block 23\n0x3a2168\n0x3a2170"]
    BB24["Block 24\n0x3a217c\n0x3a2180"]
    BB25["Block 25\n0x3a21d4\n0x3a21e4"]
    BB26["Block 26\n0x3a2248\n0x3a224c"]
    BB27["Block 27\n0x3a2184\n0x3a21a4"]
    BB28["Block 28\n0x3a21a8\n0x3a21ac"]
    BB29["Block 29\n0x3a21b0\n0x3a21bc"]
    BB30["Block 30\n0x3a21c0\n0x3a21c0"]
    BB31["Block 31\n0x3a21c4\n0x3a21c4"]
    BB32["Block 32\n0x3a2224\n0x3a2230"]
    BB33["Block 33\n0x3a21c8\n0x3a21d0"]
    BB34["Block 34\n0x3a21e8\n0x3a21ec"]
    BB35["Block 35\n0x3a2174\n0x3a2174"]
    BB36["Block 36\n0x3a21f0\n0x3a2200"]
    BB37["Block 37\n0x3a2204\n0x3a2220"]
    BB38["Block 38\n0x3a2244\n0x3a2244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB32
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB3
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a1ff8 | 0x3a2048 | 0 | 2 |
| 1 | 0x3a2048 | 0x3a2048 | 1 | 1 |
| 2 | 0x3a2048 | 0x3a2054 | 2 | 1 |
| 3 | 0x3a2058 | 0x3a205c | 2 | 2 |
| 4 | 0x3a2074 | 0x3a2074 | 1 | 1 |
| 5 | 0x3a2078 | 0x3a2078 | 2 | 2 |
| 6 | 0x3a207c | 0x3a209c | 1 | 2 |
| 7 | 0x3a20a4 | 0x3a20b0 | 1 | 2 |
| 8 | 0x3a20b0 | 0x3a20b0 | 1 | 1 |
| 9 | 0x3a20b0 | 0x3a20b4 | 2 | 2 |
| 10 | 0x3a20b8 | 0x3a20c0 | 1 | 2 |
| 11 | 0x3a20c4 | 0x3a20d0 | 1 | 1 |
| 12 | 0x3a20d4 | 0x3a20e4 | 2 | 2 |
| 13 | 0x3a2234 | 0x3a2240 | 1 | 0 |
| 14 | 0x3a20e8 | 0x3a20fc | 1 | 1 |
| 15 | 0x3a2100 | 0x3a2134 | 2 | 2 |
| 16 | 0x3a2060 | 0x3a2060 | 1 | 2 |
| 17 | 0x3a2064 | 0x3a2068 | 2 | 2 |
| 18 | 0x3a2068 | 0x3a2068 | 1 | 1 |
| 19 | 0x3a2068 | 0x3a2070 | 2 | 1 |
| 20 | 0x3a2138 | 0x3a2140 | 2 | 1 |
| 21 | 0x3a2144 | 0x3a2168 | 2 | 2 |
| 22 | 0x3a2168 | 0x3a2168 | 1 | 1 |
| 23 | 0x3a2168 | 0x3a2170 | 2 | 2 |
| 24 | 0x3a217c | 0x3a2180 | 1 | 2 |
| 25 | 0x3a21d4 | 0x3a21e4 | 1 | 2 |
| 26 | 0x3a2248 | 0x3a224c | 1 | 0 |
| 27 | 0x3a2184 | 0x3a21a4 | 1 | 2 |
| 28 | 0x3a21a8 | 0x3a21ac | 1 | 2 |
| 29 | 0x3a21b0 | 0x3a21bc | 2 | 1 |
| 30 | 0x3a21c0 | 0x3a21c0 | 2 | 2 |
| 31 | 0x3a21c4 | 0x3a21c4 | 1 | 2 |
| 32 | 0x3a2224 | 0x3a2230 | 2 | 0 |
| 33 | 0x3a21c8 | 0x3a21d0 | 1 | 1 |
| 34 | 0x3a21e8 | 0x3a21ec | 2 | 1 |
| 35 | 0x3a2174 | 0x3a2174 | 1 | 2 |
| 36 | 0x3a21f0 | 0x3a2200 | 3 | 2 |
| 37 | 0x3a2204 | 0x3a2220 | 1 | 0 |
| 38 | 0x3a2244 | 0x3a2244 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1ff8\n0x3a2057"]
    BB1["Block 1\n0x3a2058\n0x3a205f"]
    BB2["Block 2\n0x3a2060\n0x3a2063"]
    BB3["Block 3\n0x3a2064\n0x3a2073"]
    BB4["Block 4\n0x3a2074\n0x3a2077"]
    BB5["Block 5\n0x3a2078\n0x3a207b"]
    BB6["Block 6\n0x3a207c\n0x3a209f"]
    BB7["Block 7\n0x3a20a0\n0x3a20a3"]
    BB8["Block 8\n0x3a20a4\n0x3a20b7"]
    BB9["Block 9\n0x3a20b8\n0x3a20c3"]
    BB10["Block 10\n0x3a20c4\n0x3a20d3"]
    BB11["Block 11\n0x3a20d4\n0x3a20e7"]
    BB12["Block 12\n0x3a20e8\n0x3a20ff"]
    BB13["Block 13\n0x3a2100\n0x3a2137"]
    BB14["Block 14\n0x3a2138\n0x3a2143"]
    BB15["Block 15\n0x3a2144\n0x3a2173"]
    BB16["Block 16\n0x3a2174\n0x3a2177"]
    BB17["Block 17\n0x3a2178\n0x3a217b"]
    BB18["Block 18\n0x3a217c\n0x3a2183"]
    BB19["Block 19\n0x3a2184\n0x3a21a7"]
    BB20["Block 20\n0x3a21a8\n0x3a21af"]
    BB21["Block 21\n0x3a21b0\n0x3a21bf"]
    BB22["Block 22\n0x3a21c0\n0x3a21c3"]
    BB23["Block 23\n0x3a21c4\n0x3a21c7"]
    BB24["Block 24\n0x3a21c8\n0x3a21d3"]
    BB25["Block 25\n0x3a21d4\n0x3a21e7"]
    BB26["Block 26\n0x3a21e8\n0x3a21ef"]
    BB27["Block 27\n0x3a21f0\n0x3a2203"]
    BB28["Block 28\n0x3a2204\n0x3a2223"]
    BB29["Block 29\n0x3a2224\n0x3a2233"]
    BB30["Block 30\n0x3a2234\n0x3a2243"]
    BB31["Block 31\n0x3a2244\n0x3a2247"]
    BB32["Block 32\n0x3a2248\n0x3a224f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB29
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a1ff8 | 0x3a2057 | 24 |
| 1 | 0x3a2058 | 0x3a205f | 2 |
| 2 | 0x3a2060 | 0x3a2063 | 1 |
| 3 | 0x3a2064 | 0x3a2073 | 4 |
| 4 | 0x3a2074 | 0x3a2077 | 1 |
| 5 | 0x3a2078 | 0x3a207b | 1 |
| 6 | 0x3a207c | 0x3a209f | 9 |
| 7 | 0x3a20a0 | 0x3a20a3 | 1 |
| 8 | 0x3a20a4 | 0x3a20b7 | 5 |
| 9 | 0x3a20b8 | 0x3a20c3 | 3 |
| 10 | 0x3a20c4 | 0x3a20d3 | 4 |
| 11 | 0x3a20d4 | 0x3a20e7 | 5 |
| 12 | 0x3a20e8 | 0x3a20ff | 6 |
| 13 | 0x3a2100 | 0x3a2137 | 14 |
| 14 | 0x3a2138 | 0x3a2143 | 3 |
| 15 | 0x3a2144 | 0x3a2173 | 12 |
| 16 | 0x3a2174 | 0x3a2177 | 1 |
| 17 | 0x3a2178 | 0x3a217b | 1 |
| 18 | 0x3a217c | 0x3a2183 | 2 |
| 19 | 0x3a2184 | 0x3a21a7 | 9 |
| 20 | 0x3a21a8 | 0x3a21af | 2 |
| 21 | 0x3a21b0 | 0x3a21bf | 4 |
| 22 | 0x3a21c0 | 0x3a21c3 | 1 |
| 23 | 0x3a21c4 | 0x3a21c7 | 1 |
| 24 | 0x3a21c8 | 0x3a21d3 | 3 |
| 25 | 0x3a21d4 | 0x3a21e7 | 5 |
| 26 | 0x3a21e8 | 0x3a21ef | 2 |
| 27 | 0x3a21f0 | 0x3a2203 | 5 |
| 28 | 0x3a2204 | 0x3a2223 | 8 |
| 29 | 0x3a2224 | 0x3a2233 | 4 |
| 30 | 0x3a2234 | 0x3a2243 | 4 |
| 31 | 0x3a2244 | 0x3a2247 | 1 |
| 32 | 0x3a2248 | 0x3a224f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 9 | 15 |
| 3 | 16 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 33 |
| 24 | 34 |
| 23 | 35 |
| 23 | 36 |
| 36 | 37 |
| 36 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | output | typedef png_bytep png_byte * |
| parameter | avail_out | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39df18, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322440, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |

## Call Graph

```mermaid
flowchart LR
    png_read_IDAT_data["png_read_IDAT_data"]
    png_read_finish_row_caller["png_read_finish_row"]
    png_read_finish_row_caller --> png_read_IDAT_data
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_read_IDAT_data
    png_read_finish_IDAT_caller["png_read_finish_IDAT"]
    png_read_finish_IDAT_caller --> png_read_IDAT_data
    None_callee[""]
    png_read_IDAT_data -->|"call"| None_callee
    png_crc_finish_callee["png_crc_finish"]
    png_read_IDAT_data -->|"call"| png_crc_finish_callee
    png_read_chunk_header_callee["png_read_chunk_header"]
    png_read_IDAT_data -->|"call"| png_read_chunk_header_callee
    png_free_callee["png_free"]
    png_read_IDAT_data -->|"call"| png_free_callee
    png_malloc_base_callee["png_malloc_base"]
    png_read_IDAT_data -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_read_IDAT_data -->|"call"| memset_callee
    png_read_data_callee["png_read_data"]
    png_read_IDAT_data -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_read_IDAT_data -->|"call"| png_calculate_crc_callee
    inflate_callee["inflate"]
    png_read_IDAT_data -->|"call"| inflate_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_read_IDAT_data -->|"call"| png_chunk_benign_error_callee
    png_zstream_error_callee["png_zstream_error"]
    png_read_IDAT_data -->|"call"| png_zstream_error_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_read_IDAT_data -->|"call"| png_chunk_benign_error_callee
    png_error_callee["png_error"]
    png_read_IDAT_data -->|"call"| png_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_read_IDAT_data -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_read_IDAT_data -->|"call"| __stack_chk_fail_callee
    png_chunk_error_callee["png_chunk_error"]
    png_read_IDAT_data -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_finish_row` | `—` | `0x3a22d8` |
| `png_read_IDAT_data` | `—` | `0x32bbe0` |
| `png_read_finish_IDAT` | `—` | `0x3a2250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a2018` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a2084` | No | No |  |
| `png_read_chunk_header` | `—` | `0x39df18` | `0x3a208c` | No | No |  |
| `png_free` | `—` | `0x32cd20` | `0x3a20d0` | No | Yes | png_free |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a20dc` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a20f4` | No | Yes | memset |
| `png_read_data` | `—` | `0x31cf50` | `0x3a210c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a211c` | No | Yes | png_calculate_crc |
| `inflate` | `—` | `0x322440` | `0x3a2150` | No | Yes | inflate |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a21bc` | No | Yes | png_chunk_benign_error |
| `png_zstream_error` | `—` | `0x330580` | `0x3a21dc` | No | Yes | png_zstream_error |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a21ec` | No | Yes | png_chunk_benign_error |
| `png_error` | `—` | `0x32b3a0` | `0x3a2230` | No | Yes | png_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a2240` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a2244` | No | Yes | __stack_chk_fail |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a224c` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ea0` | — | — | DATA | No | Yes |
| `0x32bbec` | png_read_IDAT_data | — | COMPUTED_CALL | Yes | Yes |
| `0x86a438` | — | — | INDIRECTION | No | Yes |
| `0x895a40` | — | — | DATA | No | Yes |
| `0x3a2274` | png_read_finish_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a23dc` | png_read_finish_row | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_read_IDAT_data | — | WRITE | Yes | Yes |
