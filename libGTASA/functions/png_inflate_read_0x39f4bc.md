# Function: `png_inflate_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39f4bc` |
| **Signature** | `int png_inflate_read(png_structrp png_ptr, png_bytep read_buffer, uInt read_size, png_uint_32p chunk_bytes, png_bytep next_out, png_alloc_size_t * out_size, int finish)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x39f4bc` .. `0x39f633` |

## Function Metadata

**Comment:**

pngrutil.c:774
DWARF DIE: 1802ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39f4bc
 * Signature: int png_inflate_read(png_structrp png_ptr, png_bytep read_buffer, uInt read_size, png_uint_32p chunk_bytes, png_bytep next_out, png_alloc_size_t * out_size, int finish)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: inflate @ 0x322440 | (global)
 * CALLEE: png_zstream_error @ 0x330580 | (global)
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: typedef png_uint_32p png_uint_32 * | typedef png_uint_32p png_uint_32
 * TYPE: png_alloc_size_t * | png_alloc_size_t
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrutil.c:774
   DWARF DIE: 1802ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_inflate_read(png_structrp png_ptr,png_bytep read_buffer,uInt read_size,
                    png_uint_32p chunk_bytes,png_bytep next_out,png_alloc_size_t *out_size,
                    int finish)

{
  uint uVar1;
  uint uVar2;
  uInt uVar3;
  int iVar4;
  int extraout_w0;
  uint *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  
  puVar5 = (uint *)(ulong)read_size;
  if (png_ptr->zowner != png_ptr->chunk_name) {
    (png_ptr->zstream).msg = "zstream unclaimed";
    return (int)png_ptr;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ret@[???] */
  uVar10 = 0x400;
  iVar6 = 4;
  if ((int)out_size == 0) {
    iVar6 = 2;
  }
  (png_ptr->zstream).next_out = (Bytef *)chunk_bytes;
  (png_ptr->zstream).avail_out = 0;
  while( true ) {
    if ((png_ptr->zstream).avail_in == 0) {
      uVar2 = *puVar5;
      uVar1 = uVar2;
      if (uVar10 <= uVar2) {
        uVar1 = uVar10;
      }
      *puVar5 = uVar2 - uVar1;
      if (uVar1 != 0) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,read_buffer,(ulong)uVar1);
        png_calculate_crc(png_ptr,read_buffer,(ulong)uVar1);
      }
      (png_ptr->zstream).next_in = read_buffer;
      (png_ptr->zstream).avail_in = uVar1;
      uVar3 = (png_ptr->zstream).avail_out;
      uVar10 = uVar1;
    }
    else {
      uVar3 = (png_ptr->zstream).avail_out;
    }
    if (uVar3 == 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uInt avail@[???] */
      uVar7 = *(ulong *)next_out;
      uVar9 = uVar7;
      if (0xfffffffe < uVar7) {
        uVar9 = 0xffffffff;
      }
      *(ulong *)next_out = uVar7 - uVar9;
      (png_ptr->zstream).avail_out = (uInt)uVar9;
    }
    iVar4 = iVar6;
    if (*puVar5 != 0) {
      iVar4 = 0;
    }
    iVar4 = inflate((z_streamp_conflict1)&png_ptr->zstream,iVar4);
    if (iVar4 != 0) break;
    if ((*(long *)next_out == 0) && ((png_ptr->zstream).avail_out == 0)) {
      lVar8 = 0;
      uVar9 = 0;
      iVar4 = 0;
LAB_0039f604:
      *(ulong *)next_out = lVar8 + uVar9;
      (png_ptr->zstream).avail_out = 0;
      png_zstream_error(png_ptr,iVar4);
      return extraout_w0;
    }
  }
  lVar8 = *(long *)next_out;
  uVar9 = (ulong)(png_ptr->zstream).avail_out;
  goto LAB_0039f604;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39f4bc` | **INT_ZEXT** | `(unique, 0x100001a2, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x39f4bc` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x39f4bc` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 3 | `0x39f4dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x39f4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x39f4e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x39f4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x39f4f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 8 | `0x39f4f4` | **CBRANCH** | `` | `(ram, 0x39f5d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39f4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x39f504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x39f508` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| 12 | `0x39f50c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x39f50c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x39f50c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 15 | `0x39f50c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 16 | `0x39f514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001aa, 8)` | Store value to memory address |
| 17 | `0x39f514` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x39f514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x39f514` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 20 | `0x39f518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x39f518` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x39f518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x39f51c` | **BRANCH** | `` | `(ram, 0x39f59c, 1)` | Unconditional jump to target address |
| 24 | `0x39f520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 25 | `0x39f520` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 26 | `0x39f524` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x39f524` | **CBRANCH** | `` | `(ram, 0x39f59c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x39f528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x39f528` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x39f528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x39f52c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x39f52c` | **CBRANCH** | `` | `(ram, 0x39f59c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x39f534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 34 | `0x39f53c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x39f53c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x39f53c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018e, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x39f53c` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x39f53c` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 39 | `0x39f540` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 40 | `0x39f544` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 41 | `0x39f548` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x39f548` | **CBRANCH** | `` | `(ram, 0x39f570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x39f54c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x39f55c` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 45 | `0x39f56c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 46 | `0x39f570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x4008, 8)` | Store value to memory address |
| 47 | `0x39f570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x39f570` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x39f574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 50 | `0x39f574` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x39f574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x39f578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x39f578` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x39f578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x39f57c` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x39f57c` | **CBRANCH** | `` | `(ram, 0x39f5ac, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 57 | `0x39f57c` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000019e, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x39f57c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x39f57c` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 60 | `0x39f580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 61 | `0x39f580` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 62 | `0x39f584` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffe, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 63 | `0x39f588` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x39f588` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 65 | `0x39f588` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000196, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x39f588` | **COPY** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 67 | `0x39f58c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 68 | `0x39f590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (register, 0x4040, 8)` | Store value to memory address |
| 69 | `0x39f590` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 70 | `0x39f594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 71 | `0x39f594` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x39f594` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x39f594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x39f598` | **BRANCH** | `` | `(ram, 0x39f5ac, 1)` | Unconditional jump to target address |
| 75 | `0x39f59c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x39f59c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x1000004a, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x39f59c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x39f59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x39f5a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x39f5a0` | **CBRANCH** | `` | `(ram, 0x39f534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x39f5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x39f5a4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x39f5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x39f5ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 85 | `0x39f5b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x39f5b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x39f5b8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x39f5b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018a, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x39f5b8` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 90 | `0x39f5bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322440, 8), (unique, 0x100001c2, 8), (unique, 0x3b200, 4)` | Direct function call |
| 91 | `0x39f5bc` | **CAST** | `(unique, 0x100001c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x39f5c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x39f5c4` | **CBRANCH** | `` | `(ram, 0x39f520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x39f5c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 95 | `0x39f5c8` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 96 | `0x39f5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x39f5cc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x39f5cc` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x39f5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x39f5d0` | **BRANCH** | `` | `(ram, 0x39f604, 1)` | Unconditional jump to target address |
| 101 | `0x39f5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 102 | `0x39f5dc` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x817226, 8)` | Direct copy/assignment of a value |
| 103 | `0x39f5dc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x39f5dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x39f5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 106 | `0x39f5f8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x39f5fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x39f600` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x39f600` | **COPY** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x39f604` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer addition |
| 111 | `0x39f604` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x39f604` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x39f604` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x39f608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 115 | `0x39f608` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 116 | `0x39f60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x39f60c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x39f60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x39f630` | **CALL** | `` | `(ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 120 | `0x39f630` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 121 | `0x39f630` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 122 | `0x39f630` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| read_buffer | (register, 0x4008, 8) | ? | — | 245 | 252 | 7 |
| read_size | (register, 0x4010, 4) | ? | — | 305 | 305 | 0 |
| chunk_bytes | (register, 0x4018, 8) | ? | — | 762 | 762 | 0 |
| next_out | (register, 0x4020, 8) | ? | — | 763 | 768 | 5 |
| out_size | (register, 0x4028, 8) | ? | — | 491 | 491 | 0 |
| finish | (register, 0x4030, 4) | ? | — | — | — | — |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 234 | 760 | 526 |
| uVar1 | (unique, 0x1000018e, 4) | ? | — | 356 | 757 | 401 |
| uVar1 | (unique, 0x10000192, 4) | ? | — | 356 | 758 | 402 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 123 | 354 | 231 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 120 | 354 | 234 |
| iVar4 | (unique, 0x1000004e, 4) | ? | — | 595 | 715 | 120 |
| iVar4 | (unique, 0x1000018a, 4) | ? | — | 354 | 756 | 402 |
| iVar4 | (register, 0x4000, 4) | ? | — | 123 | 595 | 472 |
| iVar4 | (register, 0x4040, 4) | ? | — | 180 | 595 | 415 |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 443 | 615 | 172 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 217 | 757 | 540 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 258 | 716 | 458 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 256 | 716 | 460 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 99 | 716 | 617 |
| uVar7 | (register, 0x4040, 8) | ? | — | 195 | 759 | 564 |
| lVar8 | (register, 0x4048, 8) | ? | — | 136 | 555 | 419 |
| lVar8 | (register, 0x4048, 8) | ? | — | 128 | 555 | 427 |
| lVar8 | (register, 0x4048, 8) | ? | — | 192 | 555 | 363 |
| puVar5 | (register, 0x4010, 8) | ? | — | 104 | 761 | 657 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 359 | 756 | 397 |
| iVar6 | (register, 0x4040, 4) | ? | — | 359 | 521 | 162 |
| iVar6 | (register, 0x4048, 4) | ? | — | 359 | 549 | 190 |
| uVar9 | (unique, 0x3b500, 8) | ? | — | 210 | 550 | 340 |
| uVar9 | (unique, 0x3b500, 8) | ? | — | 208 | 360 | 152 |
| uVar9 | (unique, 0x10000196, 8) | ? | — | 360 | 759 | 399 |
| uVar9 | (register, 0x4050, 8) | ? | — | 136 | 564 | 428 |
| uVar9 | (register, 0x4050, 8) | ? | — | 131 | 564 | 433 |
| uVar9 | (register, 0x4050, 8) | ? | — | 193 | 564 | 371 |
| uVar10 | (unique, 0x1000004a, 4) | ? | — | 599 | 714 | 115 |
| uVar10 | (unique, 0x1000019e, 4) | ? | — | 714 | 760 | 46 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 229 | 758 | 529 |
| uVar10 | (register, 0x40c8, 4) | ? | — | 599 | 603 | 4 |
| png_ptr | (register, 0x4000, 8) | ? | — | 180 | 743 | 563 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| read_buffer | typedef png_bytep png_byte * | 1 |
| read_size | typedef uInt uint | 1 |
| chunk_bytes | typedef png_uint_32p png_uint_32 * | 1 |
| next_out | typedef png_bytep png_byte * | 1 |
| out_size | png_alloc_size_t * | 1 |
| finish | int | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| extraout_w0 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x39f53c | INT_SUB@0x39f540, INT_NOTEQUAL@0x39f548, INT_ZEXT@0x39f54c, STORE@0x39f574, COPY@0x39f57c |
| iVar4 | (unique, 0x3b200, 4) | 0x39f5b8 | CALL@0x39f5bc |
| iVar4 | (register, 0x4040, 4) | 0x39f604 | CALL@0x39f630 |
| uVar3 | (unique, 0x48f00, 4) | 0x39f57c | INT_EQUAL@0x39f57c |
| lVar8 | (register, 0x4048, 8) | 0x39f604 | INT_ADD@0x39f604 |
| iVar6 | (unique, 0x3b200, 4) | 0x39f50c | COPY@0x39f5b8 |
| uVar9 | (unique, 0x3b500, 8) | 0x39f588 | INT_SUB@0x39f58c, SUBPIECE@0x39f594 |
| uVar9 | (register, 0x4050, 8) | 0x39f604 | INT_ADD@0x39f604 |
| uVar10 | (unique, 0x1000004a, 4) | 0x39f57c | MULTIEQUAL@0x39f59c, MULTIEQUAL@0x39f59c |
| uVar10 | (register, 0x40c8, 4) | 0x39f59c | INT_LESSEQUAL@0x39f53c, COPY@0x39f53c, MULTIEQUAL@0x39f57c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 109

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39f4bc | — |
| block_1 | BlockNode | B1 | 0x39f5d4 | — |
| block_2 | BlockNode | B2 | 0x39f4f8 | — |
| block_3 | BlockNode | B3 | 0x39f50c | — |
| block_4 | BlockNode | B4 | 0x39f50c | — |
| block_5 | BlockNode | B5 | 0x39f59c | — |
| block_6 | BlockNode | B6 | 0x39f534 | — |
| block_7 | BlockNode | B7 | 0x39f53c | — |
| block_8 | BlockNode | B8 | 0x39f53c | — |
| block_9 | BlockNode | B9 | 0x39f54c | — |
| block_10 | BlockNode | B10 | 0x39f570 | — |
| block_11 | BlockNode | B11 | 0x39f5a4 | — |
| block_12 | BlockNode | B12 | 0x39f57c | — |
| block_13 | BlockNode | B13 | 0x39f580 | — |
| block_14 | BlockNode | B14 | 0x39f588 | — |
| block_15 | BlockNode | B15 | 0x39f588 | — |
| block_16 | BlockNode | B16 | 0x39f5ac | — |
| block_17 | BlockNode | B17 | 0x39f5b8 | — |
| block_18 | BlockNode | B18 | 0x39f5b8 | — |
| block_19 | BlockNode | B19 | 0x39f5c8 | — |
| block_20 | BlockNode | B20 | 0x39f520 | — |
| block_21 | BlockNode | B21 | 0x39f528 | — |
| block_22 | BlockNode | B22 | 0x39f530 | — |
| block_23 | BlockNode | B23 | 0x39f604 | — |
| stmt_0 | StmtNode | assignment | 0x39f4bc | 0 |
| expr_1 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x39f4bc | 1 |
| expr_3 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x39f4bc | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_6 | StmtNode | load | 0x39f4dc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x39f4dc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_10 | StmtNode | load | 0x39f4e0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39f4e0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x39f4f0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39f4f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x39f5d4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39f4f8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39f504 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x39f508 | 11 |
| expr_23 | ExprNode | (register, 0x40c8, 4) (const, 0x400, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x39f50c | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x39f50c | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39f50c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39f50c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | store | 0x39f514 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x39f514 | 17 |
| expr_35 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x39f514 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39f514 | 19 |
| expr_39 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | store | 0x39f518 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39f518 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x39f518 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x39f51c | 23 |
| expr_47 | ExprNode | None (ram, 0x39f59c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x39f520 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39f520 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4020, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x39f524 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x39f524 | 27 |
| expr_55 | ExprNode | None (ram, 0x39f59c, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | load | 0x39f528 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x39f528 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39f528 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x39f52c | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x39f52c | 32 |
| expr_65 | ExprNode | None (ram, 0x39f59c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | load | 0x39f534 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39f53c | 34 |
| expr_69 | ExprNode | (unique, 0x3600, 1) (register, 0x40c8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x39f53c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x39f53c | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018e, 4), (unique, 0x10000192, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39f53c | 37 |
| expr_75 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39f53c | 38 |
| expr_77 | ExprNode | (unique, 0x10000192, 4) (register, 0x40c8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39f540 | 39 |
| expr_79 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | store | 0x39f544 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x79a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39f548 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x39f548 | 42 |
| expr_85 | ExprNode | None (ram, 0x39f570, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x39f54c | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | call | 0x39f55c | 44 |
| expr_89 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_90 | StmtNode | call | 0x39f56c | 45 |
| expr_91 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_92 | StmtNode | store | 0x39f570 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x39f570 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x39f570 | 48 |
| expr_97 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x39f574 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39f574 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x39f574 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x39f578 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x39f578 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x39f578 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x39f57c | 55 |
| expr_111 | ExprNode | (unique, 0x10000049, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x39f57c | 56 |
| expr_113 | ExprNode | None (ram, 0x39f5ac, 1), (unique, 0x10000049, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x39f57c | 57 |
| expr_115 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x1000019e, 4), (register, 0x40c8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39f57c | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39f57c | 59 |
| expr_119 | ExprNode | (unique, 0x1000019e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | load | 0x39f580 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39f580 | 61 |
| expr_123 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4020, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x39f584 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (const, 0xfffffffe, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x39f588 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x39f588 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (const, 0xffffffff, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x39f588 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000196, 8), (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x39f588 | 66 |
| expr_133 | ExprNode | (unique, 0x10000196, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x39f58c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_136 | StmtNode | store | 0x39f590 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x39f590 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4020, 8) | — | — |
| stmt_140 | StmtNode | store | 0x39f594 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x39f594 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39f594 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39f594 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x39f598 | 74 |
| expr_149 | ExprNode | None (ram, 0x39f5ac, 1) | — | — |
| stmt_150 | StmtNode | load | 0x39f59c | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x39f59c | 76 |
| expr_153 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x1000004a, 4), (unique... | — | — |
| stmt_154 | StmtNode | assignment | 0x39f59c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x39f59c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x39f5a0 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x39f5a0 | 80 |
| expr_161 | ExprNode | None (ram, 0x39f534, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | load | 0x39f5a4 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x39f5a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x39f5a4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | load | 0x39f5ac | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x39f5b4 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x39f5b8 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x39f5b8 | 87 |
| expr_175 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x39f5b8 | 88 |
| expr_177 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018a, 4), (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x39f5b8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | call | 0x39f5bc | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x322440, 8), (unique, 0x100001c2, 8), (unique, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x39f5bc | 91 |
| expr_183 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39f5c4 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x39f5c4 | 93 |
| expr_187 | ExprNode | None (ram, 0x39f520, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | load | 0x39f5c8 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x39f5c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4020, 8) | — | — |
| stmt_192 | StmtNode | load | 0x39f5cc | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x39f5cc | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x39f5cc | 98 |
| expr_197 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x39f5cc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x39f5d0 | 100 |
| expr_201 | ExprNode | None (ram, 0x39f604, 1) | — | — |
| stmt_202 | StmtNode | store | 0x39f5dc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x39f5dc | 102 |
| expr_205 | ExprNode | (unique, 0x10000052, 8) (const, 0x817226, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39f5dc | 103 |
| expr_207 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x39f5dc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | return | 0x39f5f8 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39f5f8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x39f5fc | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x39f600 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x39f600 | 109 |
| expr_219 | ExprNode | (unique, 0x1000004e, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x39f604 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x39f604 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x39f604 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39f604 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (unique, 0x1000004e, 4) | — | — |
| stmt_228 | StmtNode | store | 0x39f608 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x39f608 | 115 |
| expr_231 | ExprNode | (unique, 0x100001da, 8) (register, 0x4020, 8) | — | — |
| stmt_232 | StmtNode | store | 0x39f60c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x39f60c | 117 |
| expr_235 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x39f60c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | call | 0x39f630 | 119 |
| expr_239 | ExprNode | None (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | return | 0x39f630 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x39f630 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x39f630 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0xb4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39f4bc | (unique, 0x100001a2, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x100001a2, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x39f4bc | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 2 | 0x39f4bc | (register, 0x4010, 8) = cast((unique, 0x100001a2, 8)) | (register, 0x4010, 8) | (unique, 0x100001a2, 8) | inferred |
| 3 | 0x39f4dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x39f4dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 5 | 0x39f4e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x39f4e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 7 | 0x39f4f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x39f4f4 | if ((register, 0x108, 1)) goto (ram, 0x39f5d4, 1) |  | (ram, 0x39f5d4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x39f4f8 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 10 | 0x39f504 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 11 | 0x39f508 | (register, 0x40c8, 4) = copy((const, 0x400, 4)) | (register, 0x40c8, 4) | (const, 0x400, 4) | inferred |
| 12 | 0x39f50c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x39f50c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 14 | 0x39f50c | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 15 | 0x39f50c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 16 | 0x39f514 | *((unique, 0xc200, 8)) = (unique, 0x100001aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001aa, 8) | exact |
| 17 | 0x39f514 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 18 | 0x39f514 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x18, 8) | inferred |
| 19 | 0x39f514 | (unique, 0x100001aa, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001aa, 8) | (register, 0x4018, 8) | inferred |
| 20 | 0x39f518 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x39f518 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 22 | 0x39f518 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x20, 8) | inferred |
| 23 | 0x39f51c | branch((ram, 0x39f59c, 1)) |  | (ram, 0x39f59c, 1) | inferred |
| 24 | 0x39f520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 25 | 0x39f520 | (unique, 0x100001d2, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001d2, 8) | (register, 0x4020, 8) | inferred |
| 26 | 0x39f524 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x39f524 | if ((unique, 0x31400, 1)) goto (ram, 0x39f59c, 1) |  | (ram, 0x39f59c, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x39f528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x39f528 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 30 | 0x39f528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x20, 8) | inferred |
| 31 | 0x39f52c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x39f52c | if ((unique, 0x31300, 1)) goto (ram, 0x39f59c, 1) |  | (ram, 0x39f59c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x39f534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 34 | 0x39f53c | (unique, 0x3600, 1) = int_lessequal((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (unique, 0x3600, 1) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x39f53c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 36 | 0x39f53c | (unique, 0x3b200, 4) = phi((unique, 0x1000018e, 4), (unique, 0x10000192, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018e, 4), (unique, 0x10000192, 4) | inferred |
| 37 | 0x39f53c | (unique, 0x1000018e, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000018e, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x39f53c | (unique, 0x10000192, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000192, 4) | (register, 0x40c8, 4) | inferred |
| 39 | 0x39f540 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 40 | 0x39f544 | *((register, 0x4010, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x79a00, 4) | exact |
| 41 | 0x39f548 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 42 | 0x39f548 | if ((unique, 0x31500, 1)) goto (ram, 0x39f570, 1) |  | (ram, 0x39f570, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x39f54c | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 44 | 0x39f55c | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 45 | 0x39f56c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 46 | 0x39f570 | *((unique, 0x100000aa, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (register, 0x4008, 8) | exact |
| 47 | 0x39f570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 48 | 0x39f570 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x39f574 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 50 | 0x39f574 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 51 | 0x39f574 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 52 | 0x39f578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x39f578 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 54 | 0x39f578 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x20, 8) | inferred |
| 55 | 0x39f57c | (unique, 0x10000049, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000049, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x39f57c | if ((unique, 0x10000049, 1)) goto (ram, 0x39f5ac, 1) |  | (ram, 0x39f5ac, 1), (unique, 0x10000049, 1) | inferred |
| 57 | 0x39f57c | (unique, 0x1000004a, 4) = phi((unique, 0x1000019e, 4), (register, 0x40c8, 4)) | (unique, 0x1000004a, 4) | (unique, 0x1000019e, 4), (register, 0x40c8, 4) | inferred |
| 58 | 0x39f57c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x39f57c | (unique, 0x1000019e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000019e, 4) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x39f580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 61 | 0x39f580 | (unique, 0x100001b2, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001b2, 8) | (register, 0x4020, 8) | inferred |
| 62 | 0x39f584 | (register, 0x105, 1) = int_less((const, 0xfffffffe, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0xfffffffe, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x39f588 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 64 | 0x39f588 | (unique, 0x3b500, 8) = copy((const, 0xffffffff, 8)) | (unique, 0x3b500, 8) | (const, 0xffffffff, 8) | inferred |
| 65 | 0x39f588 | (unique, 0x3b500, 8) = phi((unique, 0x10000196, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000196, 8), (unique, 0x3b500, 8) | inferred |
| 66 | 0x39f588 | (unique, 0x10000196, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000196, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x39f58c | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 68 | 0x39f590 | *((unique, 0x100001ba, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (register, 0x4040, 8) | exact |
| 69 | 0x39f590 | (unique, 0x100001ba, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001ba, 8) | (register, 0x4020, 8) | inferred |
| 70 | 0x39f594 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 71 | 0x39f594 | (register, 0x4048, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 72 | 0x39f594 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 73 | 0x39f594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x20, 8) | inferred |
| 74 | 0x39f598 | branch((ram, 0x39f5ac, 1)) |  | (ram, 0x39f5ac, 1) | inferred |
| 75 | 0x39f59c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x39f59c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x1000004a, 4), (unique, 0x1000004a, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x1000004a, 4), (unique, 0x1000004a... | inferred |
| 77 | 0x39f59c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 78 | 0x39f59c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 79 | 0x39f5a0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x39f5a0 | if ((unique, 0x31500, 1)) goto (ram, 0x39f534, 1) |  | (ram, 0x39f534, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x39f5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x39f5a4 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 83 | 0x39f5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x20, 8) | inferred |
| 84 | 0x39f5ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 85 | 0x39f5b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x39f5b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x39f5b8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x39f5b8 | (unique, 0x3b200, 4) = phi((unique, 0x1000018a, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018a, 4), (unique, 0x3b200, 4) | inferred |
| 89 | 0x39f5b8 | (unique, 0x1000018a, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000018a, 4) | (unique, 0x3b200, 4) | inferred |
| 90 | 0x39f5bc | (register, 0x4000, 4) = (ram, 0x322440, 8)((unique, 0x100001c2, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x322440, 8), (unique, 0x100001c2, 8), (unique, 0x3b200, 4) | inferred |
| 91 | 0x39f5bc | (unique, 0x100001c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c2, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x39f5c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x39f5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x39f520, 1) |  | (ram, 0x39f520, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x39f5c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 95 | 0x39f5c8 | (unique, 0x100001ca, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001ca, 8) | (register, 0x4020, 8) | inferred |
| 96 | 0x39f5cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x39f5cc | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 98 | 0x39f5cc | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 99 | 0x39f5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x20, 8) | inferred |
| 100 | 0x39f5d0 | branch((ram, 0x39f604, 1)) |  | (ram, 0x39f604, 1) | inferred |
| 101 | 0x39f5dc | *((unique, 0xc200, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000052, 8) | exact |
| 102 | 0x39f5dc | (unique, 0x10000052, 8) = copy((const, 0x817226, 8)) | (unique, 0x10000052, 8) | (const, 0x817226, 8) | inferred |
| 103 | 0x39f5dc | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 104 | 0x39f5dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x30, 8) | inferred |
| 105 | 0x39f5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 106 | 0x39f5f8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x39f5fc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x39f600 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x39f600 | (unique, 0x1000004e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000004e, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x39f604 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 111 | 0x39f604 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x39f604 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 113 | 0x39f604 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (unique, 0x1000004e, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (unique, 0x1000004e, 4) | inferred |
| 114 | 0x39f608 | *((unique, 0x100001da, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x24100, 8) | exact |
| 115 | 0x39f608 | (unique, 0x100001da, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001da, 8) | (register, 0x4020, 8) | inferred |
| 116 | 0x39f60c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 117 | 0x39f60c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 118 | 0x39f60c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x20, 8) | inferred |
| 119 | 0x39f630 | (ram, 0x330580, 8)((register, 0x4000, 8), (register, 0x4040, 4)) |  | (ram, 0x330580, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 120 | 0x39f630 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 121 | 0x39f630 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 122 | 0x39f630 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0xb4, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0xb4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x39f4bc\n0x39f4f4"]
    BB1["Block 1\n0x39f5d4\n0x39f5f8"]
    BB2["Block 2\n0x39f4f8\n0x39f50c"]
    BB3["Block 3\n0x39f50c\n0x39f50c"]
    BB4["Block 4\n0x39f50c\n0x39f51c"]
    BB5["Block 5\n0x39f59c\n0x39f5a0"]
    BB6["Block 6\n0x39f534\n0x39f53c"]
    BB7["Block 7\n0x39f53c\n0x39f53c"]
    BB8["Block 8\n0x39f53c\n0x39f548"]
    BB9["Block 9\n0x39f54c\n0x39f56c"]
    BB10["Block 10\n0x39f570\n0x39f57c"]
    BB11["Block 11\n0x39f5a4\n0x39f5a8"]
    BB12["Block 12\n0x39f57c\n0x39f57c"]
    BB13["Block 13\n0x39f580\n0x39f588"]
    BB14["Block 14\n0x39f588\n0x39f588"]
    BB15["Block 15\n0x39f588\n0x39f598"]
    BB16["Block 16\n0x39f5ac\n0x39f5b8"]
    BB17["Block 17\n0x39f5b8\n0x39f5b8"]
    BB18["Block 18\n0x39f5b8\n0x39f5c4"]
    BB19["Block 19\n0x39f5c8\n0x39f5d0"]
    BB20["Block 20\n0x39f520\n0x39f524"]
    BB21["Block 21\n0x39f528\n0x39f52c"]
    BB22["Block 22\n0x39f530\n0x39f600"]
    BB23["Block 23\n0x39f604\n0x39f630"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB5
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB5
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39f4bc | 0x39f4f4 | 0 | 2 |
| 1 | 0x39f5d4 | 0x39f5f8 | 1 | 0 |
| 2 | 0x39f4f8 | 0x39f50c | 1 | 2 |
| 3 | 0x39f50c | 0x39f50c | 1 | 1 |
| 4 | 0x39f50c | 0x39f51c | 2 | 1 |
| 5 | 0x39f59c | 0x39f5a0 | 3 | 2 |
| 6 | 0x39f534 | 0x39f53c | 1 | 2 |
| 7 | 0x39f53c | 0x39f53c | 1 | 1 |
| 8 | 0x39f53c | 0x39f548 | 2 | 2 |
| 9 | 0x39f54c | 0x39f56c | 1 | 1 |
| 10 | 0x39f570 | 0x39f57c | 2 | 1 |
| 11 | 0x39f5a4 | 0x39f5a8 | 1 | 1 |
| 12 | 0x39f57c | 0x39f57c | 2 | 2 |
| 13 | 0x39f580 | 0x39f588 | 1 | 2 |
| 14 | 0x39f588 | 0x39f588 | 1 | 1 |
| 15 | 0x39f588 | 0x39f598 | 2 | 1 |
| 16 | 0x39f5ac | 0x39f5b8 | 2 | 2 |
| 17 | 0x39f5b8 | 0x39f5b8 | 1 | 1 |
| 18 | 0x39f5b8 | 0x39f5c4 | 2 | 2 |
| 19 | 0x39f5c8 | 0x39f5d0 | 1 | 1 |
| 20 | 0x39f520 | 0x39f524 | 1 | 2 |
| 21 | 0x39f528 | 0x39f52c | 1 | 2 |
| 22 | 0x39f530 | 0x39f600 | 1 | 1 |
| 23 | 0x39f604 | 0x39f630 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x39f4bc\n0x39f4f7"]
    BB1["Block 1\n0x39f4f8\n0x39f51f"]
    BB2["Block 2\n0x39f520\n0x39f527"]
    BB3["Block 3\n0x39f528\n0x39f52f"]
    BB4["Block 4\n0x39f530\n0x39f533"]
    BB5["Block 5\n0x39f534\n0x39f54b"]
    BB6["Block 6\n0x39f54c\n0x39f56f"]
    BB7["Block 7\n0x39f570\n0x39f57f"]
    BB8["Block 8\n0x39f580\n0x39f59b"]
    BB9["Block 9\n0x39f59c\n0x39f5a3"]
    BB10["Block 10\n0x39f5a4\n0x39f5ab"]
    BB11["Block 11\n0x39f5ac\n0x39f5c7"]
    BB12["Block 12\n0x39f5c8\n0x39f5d3"]
    BB13["Block 13\n0x39f5d4\n0x39f5fb"]
    BB14["Block 14\n0x39f5fc\n0x39f603"]
    BB15["Block 15\n0x39f604\n0x39f633"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39f4bc | 0x39f4f7 | 15 |
| 1 | 0x39f4f8 | 0x39f51f | 10 |
| 2 | 0x39f520 | 0x39f527 | 2 |
| 3 | 0x39f528 | 0x39f52f | 2 |
| 4 | 0x39f530 | 0x39f533 | 1 |
| 5 | 0x39f534 | 0x39f54b | 6 |
| 6 | 0x39f54c | 0x39f56f | 9 |
| 7 | 0x39f570 | 0x39f57f | 4 |
| 8 | 0x39f580 | 0x39f59b | 7 |
| 9 | 0x39f59c | 0x39f5a3 | 2 |
| 10 | 0x39f5a4 | 0x39f5ab | 2 |
| 11 | 0x39f5ac | 0x39f5c7 | 7 |
| 12 | 0x39f5c8 | 0x39f5d3 | 3 |
| 13 | 0x39f5d4 | 0x39f5fb | 10 |
| 14 | 0x39f5fc | 0x39f603 | 2 |
| 15 | 0x39f604 | 0x39f633 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 12 | 13 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | read_buffer | typedef png_bytep png_byte * |
| parameter | read_size | typedef uInt uint |
| parameter | chunk_bytes | typedef png_uint_32p png_uint_32 * |
| parameter | next_out | typedef png_bytep png_byte * |
| parameter | out_size | png_alloc_size_t * |
| parameter | finish | int |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322440, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_inflate_read["png_inflate_read"]
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_inflate_read
    png_read_data_callee["png_read_data"]
    png_inflate_read -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_inflate_read -->|"call"| png_calculate_crc_callee
    inflate_callee["inflate"]
    png_inflate_read -->|"call"| inflate_callee
    png_zstream_error_callee["png_zstream_error"]
    png_inflate_read -->|"call"| png_zstream_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_iCCP` | `—` | `0x39eed4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x31cf50` | `0x39f55c` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39f56c` | No | Yes | png_calculate_crc |
| `inflate` | `—` | `0x322440` | `0x39f5bc` | No | Yes | inflate |
| `png_zstream_error` | `—` | `0x330580` | `0x39f630` | No | Yes | png_zstream_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a398` | — | — | INDIRECTION | No | Yes |
| `0x895728` | — | — | DATA | No | Yes |
| `0x39f0ec` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f1fc` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f260` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_inflate_read | — | WRITE | Yes | Yes |
