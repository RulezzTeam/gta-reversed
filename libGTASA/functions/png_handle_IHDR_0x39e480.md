# Function: `png_handle_IHDR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e480` |
| **Signature** | `void png_handle_IHDR(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x39e480` .. `0x39e607` |

## Function Metadata

**Comment:**

pngrutil.c:839
DWARF DIE: 17fb74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e480
 * Signature: void png_handle_IHDR(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_set_IHDR @ 0x31e1a0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* pngrutil.c:839
   DWARF DIE: 17fb74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_IHDR(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  png_size_t pVar5;
  uint local_48;
  uint local_44;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  long local_38;
  
                    /* Unresolved local var: png_byte[13] buf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: png_uint_32 width@[???]
                       Unresolved local var: png_uint_32 height@[???]
                       Unresolved local var: int color_type@[???]
                       Unresolved local var: int bit_depth@[???]
                       Unresolved local var: int compression_type@[???]
                       Unresolved local var: int filter_type@[???]
                       Unresolved local var: int interlace_type@[???] */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((png_ptr->mode & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"out of place");
  }
  if (length != 0xd) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"invalid");
  }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
  png_ptr->mode = png_ptr->mode | 1;
  png_read_data(png_ptr,(png_bytep)&local_48,0xd);
  png_calculate_crc(png_ptr,(png_const_bytep)&local_48,0xd);
  png_crc_finish(png_ptr,0);
                    /* Begin: inline png_uint_32 png_get_uint_31(png_const_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
  uVar1 = (local_48 & 0xff00ff00) >> 8 | (local_48 & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
                    /* Begin: inline png_uint_32 png_get_uint_31(png_const_structrp png_ptr,
                       png_const_bytep buf)
                       Unresolved local var: png_uint_32 uval@[???] */
  if (((int)uVar1 < 0) ||
     (uVar2 = (local_44 & 0xff00ff00) >> 8 | (local_44 & 0xff00ff) << 8,
     uVar2 = uVar2 >> 0x10 | uVar2 << 0x10, (int)uVar2 < 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"PNG unsigned integer out of range");
  }
  png_ptr->width = uVar1;
  png_ptr->height = uVar2;
  png_ptr->bit_depth = local_40;
  png_ptr->interlaced = local_3c;
  png_ptr->color_type = local_3f;
  png_ptr->filter_type = local_3d;
  png_ptr->compression_type = local_3e;
  if (local_3f - 2 < 5) {
    uVar4 = (uint)(0x401020103 >> (((ulong)(local_3f - 2 & 0xff) & 7) << 3));
  }
  else {
    uVar4 = 1;
  }
  png_ptr->channels = (png_byte)uVar4;
  uVar4 = (uint)local_40 * (uVar4 & 0xff);
  png_ptr->pixel_depth = (png_byte)uVar4;
  if ((uVar4 & 0xf8) < 8) {
    pVar5 = (ulong)(uVar4 & 0xff) * (ulong)uVar1 + 7 >> 3;
  }
  else {
    pVar5 = (ulong)((uVar4 & 0xff) >> 3) * (ulong)uVar1;
  }
  png_ptr->rowbytes = pVar5;
  png_set_IHDR(png_ptr,info_ptr,uVar1,uVar2,(uint)local_40,(uint)local_3f,(uint)local_3c,
               (uint)local_3e,(uint)local_3d);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e494` | **CALLOTHER** | `(unique, 0x1000004b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x39e498` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000004b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x39e498` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x39e498` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 4 | `0x39e4a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x39e4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x39e4ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x39e4ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x39e4ac` | **CBRANCH** | `` | `(ram, 0x39e5e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39e4b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 10 | `0x39e4b4` | **CBRANCH** | `` | `(ram, 0x39e5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x39e4b8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 12 | `0x39e4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x39e4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 14 | `0x39e4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x39e4cc` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000011c, 8), (...` | Direct function call |
| 16 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x39e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x39e4cc` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x39e4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x39e4dc` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000124, 8), (...` | Direct function call |
| 27 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x39e4dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x39e4dc` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x39e4e8` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x39e4e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x39e4f0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 46 | `0x39e4f0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x39e4f0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 48 | `0x39e4f0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x39e4f0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 50 | `0x39e4f0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x39e4f0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 52 | `0x39e4f0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 53 | `0x39e4f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 54 | `0x39e4f4` | **CBRANCH** | `` | `(ram, 0x39e5d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x39e4f4` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 56 | `0x39e4fc` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 57 | `0x39e4fc` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x39e4fc` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 59 | `0x39e4fc` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 60 | `0x39e4fc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 61 | `0x39e4fc` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x39e4fc` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 63 | `0x39e4fc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 64 | `0x39e500` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x39e500` | **CBRANCH** | `` | `(ram, 0x39e5d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x39e500` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 67 | `0x39e518` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4028, 4), (const, 0x2, 4)` | Integer subtraction |
| 68 | `0x39e518` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffffc1, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x39e520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 70 | `0x39e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x39e524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 72 | `0x39e524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x39e528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc0, 1)` | Store value to memory address |
| 74 | `0x39e528` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffffc0, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x39e528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x39e52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc4, 1)` | Store value to memory address |
| 77 | `0x39e52c` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(stack, 0xffffffffffffffc4, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x39e52c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x39e530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc1, 1)` | Store value to memory address |
| 80 | `0x39e530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x39e534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc3, 1)` | Store value to memory address |
| 82 | `0x39e534` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc3, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x39e534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x39e538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc2, 1)` | Store value to memory address |
| 85 | `0x39e538` | **INT_ZEXT** | `(register, 0x4038, 4)` | `(stack, 0xffffffffffffffc2, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x39e538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x450, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x39e53c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 88 | `0x39e53c` | **CBRANCH** | `` | `(ram, 0x39e55c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x39e544` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 90 | `0x39e544` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x39e554` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x1000006f, 8), (const, 0x3, 8)` | Left bit shift |
| 92 | `0x39e554` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0x401020103, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 93 | `0x39e554` | **INT_AND** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Bitwise AND |
| 94 | `0x39e554` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x39e558` | **BRANCH** | `` | `(ram, 0x39e560, 1)` | Unconditional jump to target address |
| 96 | `0x39e55c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x39e560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 98 | `0x39e560` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x39e560` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x39e560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x39e564` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 102 | `0x39e568` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4020, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 103 | `0x39e56c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xf8, 4)` | Bitwise AND |
| 104 | `0x39e570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 105 | `0x39e570` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x39e570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a2, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x39e574` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x39e578` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 109 | `0x39e57c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55e00, 4), (const, 0xff, 4)` | Bitwise AND |
| 110 | `0x39e57c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x39e580` | **CBRANCH** | `` | `(ram, 0x39e590, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x39e584` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000077, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x39e584` | **INT_RIGHT** | `(unique, 0x10000077, 4)` | `(unique, 0x24300, 4), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 114 | `0x39e588` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 115 | `0x39e58c` | **BRANCH** | `` | `(ram, 0x39e59c, 1)` | Unconditional jump to target address |
| 116 | `0x39e594` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 117 | `0x39e594` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 118 | `0x39e598` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 119 | `0x39e59c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x39e5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 121 | `0x39e5a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x39e5ac` | **CALL** | `` | `(ram, 0x31e1a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 123 | `0x39e5ac` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffffc0, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x39e5ac` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffffc1, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x39e5ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x39e5b0` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000004b, 8), (const, 0x28, 8)` | Integer addition |
| 127 | `0x39e5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x39e5b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 129 | `0x39e5b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 130 | `0x39e5bc` | **CBRANCH** | `` | `(ram, 0x39e604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x39e5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x39e5e0` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8)` | Direct function call |
| 133 | `0x39e5e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 134 | `0x39e5e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x39e5e0` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x816da6, 8)` | Direct copy/assignment of a value |
| 136 | `0x39e5f0` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000094, 8)` | Direct function call |
| 137 | `0x39e5f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 138 | `0x39e5f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x39e5f0` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 140 | `0x39e600` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 141 | `0x39e600` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 142 | `0x39e600` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x39e600` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 144 | `0x39e604` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 145 | `0x39e604` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 146 | `0x39e604` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 63 | 718 | 655 |
| info_ptr | (register, 0x4008, 8) | ? | — | 213 | 213 | 0 |
| length | (register, 0x4010, 4) | ? | — | 42 | 42 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 607 | 607 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 607 | 608 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 608 | 609 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 102 | 609 | 507 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 615 | 615 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 615 | 616 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 616 | 617 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 149 | 617 | 468 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 599 | 599 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 599 | 600 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 600 | 601 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 84 | 601 | 517 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 639 | 639 | 0 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 639 | 640 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 640 | 641 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 158 | 641 | 483 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 181 | 342 | 161 |
| uVar4 | (register, 0x4048, 4) | ? | — | 179 | 581 | 402 |
| uVar4 | (register, 0x4048, 4) | ? | — | 579 | 581 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 580 | 581 | 1 |
| lVar3 | (unique, 0x1000004b, 8) | ? | — | 23 | 319 | 296 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 647 | 647 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 647 | 648 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 648 | 649 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 152 | 649 | 497 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 623 | 623 | 0 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 623 | 624 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 624 | 625 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 155 | 625 | 470 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 631 | 631 | 0 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 631 | 632 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 632 | 633 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 161 | 633 | 472 |
| pVar5 | (register, 0x4048, 8) | ? | — | 209 | 537 | 328 |
| pVar5 | (register, 0x4048, 8) | ? | — | 204 | 537 | 333 |
| pVar5 | (register, 0x4048, 8) | ? | — | 260 | 537 | 277 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 655 | 631 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 655 | 656 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 656 | 657 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 657 | 659 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 222 | 660 | 438 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 658 | 658 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 653 | 653 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 654 | 654 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 660 | 660 | 0 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 106 | 108 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 109 | 723 | 614 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 88 | 90 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 91 | 722 | 631 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 4) | 0x39e560 | SUBPIECE@0x39e560, INT_AND@0x39e564 |
| pVar5 | (register, 0x4048, 8) | 0x39e59c | STORE@0x39e5a4 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 132

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e480 | — |
| block_1 | BlockNode | B1 | 0x39e5e4 | — |
| block_2 | BlockNode | B2 | 0x39e4b0 | — |
| block_3 | BlockNode | B3 | 0x39e5f4 | — |
| block_4 | BlockNode | B4 | 0x39e4b8 | — |
| block_5 | BlockNode | B5 | 0x39e4f8 | — |
| block_6 | BlockNode | B6 | 0x39e5d4 | — |
| block_7 | BlockNode | B7 | 0x39e504 | — |
| block_8 | BlockNode | B8 | 0x39e55c | — |
| block_9 | BlockNode | B9 | 0x39e540 | — |
| block_10 | BlockNode | B10 | 0x39e560 | — |
| block_11 | BlockNode | B11 | 0x39e590 | — |
| block_12 | BlockNode | B12 | 0x39e584 | — |
| block_13 | BlockNode | B13 | 0x39e59c | — |
| block_14 | BlockNode | B14 | 0x39e604 | — |
| block_15 | BlockNode | B15 | 0x39e5c0 | — |
| stmt_0 | StmtNode | call | 0x39e494 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e498 | 1 |
| expr_3 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000004b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x39e498 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e498 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8) | — | — |
| stmt_8 | StmtNode | load | 0x39e4a8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39e4a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x39e4ac | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39e4ac | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39e4ac | 8 |
| expr_17 | ExprNode | None (ram, 0x39e5e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x39e4b0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x39e4b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x39e5f4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e4b8 | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x39e4bc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x39e4c8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39e4c8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_30 | StmtNode | call | 0x39e4cc | 15 |
| expr_31 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000011c, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x39e4cc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39e4cc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x39e4cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x39e4cc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x39e4cc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x39e4cc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x39e4cc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x39e4cc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x39e4cc | 24 |
| expr_49 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x39e4d0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x39e4dc | 26 |
| expr_53 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000124, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x39e4dc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39e4dc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x39e4dc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x39e4dc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x39e4dc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x39e4dc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x39e4dc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x39e4dc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39e4dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | call | 0x39e4e8 | 36 |
| expr_73 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39e4e8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39e4e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39e4e8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x39e4e8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x39e4e8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x39e4e8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39e4e8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x39e4e8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39e4f0 | 45 |
| expr_91 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39e4f0 | 46 |
| expr_93 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39e4f0 | 47 |
| expr_95 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x39e4f0 | 48 |
| expr_97 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39e4f0 | 49 |
| expr_99 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39e4f0 | 50 |
| expr_101 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x39e4f0 | 51 |
| expr_103 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x39e4f0 | 52 |
| expr_105 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x39e4f4 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012c, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x39e4f4 | 54 |
| expr_109 | ExprNode | None (ram, 0x39e5d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x39e4f4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x5f100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x39e4fc | 56 |
| expr_113 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x39e4fc | 57 |
| expr_115 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x39e4fc | 58 |
| expr_117 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x39e4fc | 59 |
| expr_119 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x39e4fc | 60 |
| expr_121 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x39e4fc | 61 |
| expr_123 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x39e4fc | 62 |
| expr_125 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x39e4fc | 63 |
| expr_127 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x39e500 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000130, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x39e500 | 65 |
| expr_131 | ExprNode | None (ram, 0x39e5d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x39e500 | 66 |
| expr_133 | ExprNode | (unique, 0x10000130, 4) (unique, 0x5f100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x39e518 | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (register, 0x4028, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39e518 | 68 |
| expr_137 | ExprNode | (register, 0x4028, 4) (stack, 0xffffffffffffffc1, 1) | — | — |
| stmt_138 | StmtNode | store | 0x39e520 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x39e520 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_142 | StmtNode | store | 0x39e524 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x39e524 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_146 | StmtNode | store | 0x39e528 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x39e528 | 74 |
| expr_149 | ExprNode | (register, 0x4020, 4) (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x39e528 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x39e52c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc4, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x39e52c | 77 |
| expr_155 | ExprNode | (register, 0x4030, 4) (stack, 0xffffffffffffffc4, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x39e52c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29c, 8) | — | — |
| stmt_158 | StmtNode | store | 0x39e530 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x39e530 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_162 | StmtNode | store | 0x39e534 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc3, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x39e534 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc3, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x39e534 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x414, 8) | — | — |
| stmt_168 | StmtNode | store | 0x39e538 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc2, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x39e538 | 85 |
| expr_171 | ExprNode | (register, 0x4038, 4) (stack, 0xffffffffffffffc2, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x39e538 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x450, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x39e53c | 87 |
| expr_175 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x39e53c | 88 |
| expr_177 | ExprNode | None (ram, 0x39e55c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x39e544 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x39e544 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x39e554 | 91 |
| expr_183 | ExprNode | (unique, 0x50700, 8) (unique, 0x1000006f, 8), (const, 0x3, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39e554 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x401020103, 8), (unique, 0x50700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x39e554 | 93 |
| expr_187 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x39e554 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x39e558 | 95 |
| expr_191 | ExprNode | None (ram, 0x39e560, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x39e55c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | store | 0x39e560 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x39e560 | 98 |
| expr_197 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x39e560 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x39e560 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x39e564 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x39e568 | 102 |
| expr_205 | ExprNode | (unique, 0x55e00, 4) (register, 0x4020, 4), (unique, 0x24300, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x39e56c | 103 |
| expr_207 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xf8, 4) | — | — |
| stmt_208 | StmtNode | store | 0x39e570 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x39e570 | 105 |
| expr_211 | ExprNode | (unique, 0x74700, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x39e570 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x39e574 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (unique, 0x5f100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x39e578 | 108 |
| expr_217 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x39e57c | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (unique, 0x55e00, 4), (const, 0xff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x39e57c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x39e580 | 111 |
| expr_223 | ExprNode | None (ram, 0x39e590, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x39e584 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (unique, 0x10000077, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x39e584 | 113 |
| expr_227 | ExprNode | (unique, 0x10000077, 4) (unique, 0x24300, 4), (const, 0x3, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x39e588 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x39e58c | 115 |
| expr_231 | ExprNode | None (ram, 0x39e59c, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x39e594 | 116 |
| expr_233 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x39e594 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x39e598 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x39e59c | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | store | 0x39e5a4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x39e5a4 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_244 | StmtNode | call | 0x39e5ac | 122 |
| expr_245 | ExprNode | None (ram, 0x31e1a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_246 | StmtNode | assignment | 0x39e5ac | 123 |
| expr_247 | ExprNode | (register, 0x4020, 4) (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x39e5ac | 124 |
| expr_249 | ExprNode | (register, 0x4028, 4) (stack, 0xffffffffffffffc1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x39e5ac | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x39e5b0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000004b, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | load | 0x39e5b0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x39e5b0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x39e5b8 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x39e5bc | 130 |
| expr_261 | ExprNode | None (ram, 0x39e604, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | return | 0x39e5d0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | call | 0x39e5e0 | 132 |
| expr_265 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_266 | StmtNode | return | 0x39e5e0 | 133 |
| expr_267 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x39e5e0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x110, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x39e5e0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000008c, 8) (const, 0x816da6, 8) | — | — |
| stmt_272 | StmtNode | call | 0x39e5f0 | 136 |
| expr_273 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000094, 8) | — | — |
| stmt_274 | StmtNode | return | 0x39e5f0 | 137 |
| expr_275 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x39e5f0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x12a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x39e5f0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000094, 8) (const, 0x816dc8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x39e600 | 140 |
| expr_281 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_282 | StmtNode | return | 0x39e600 | 141 |
| expr_283 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x39e600 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x11d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x39e600 | 143 |
| expr_287 | ExprNode | (unique, 0x1000009c, 8) (const, 0x836ac5, 8) | — | — |
| stmt_288 | StmtNode | call | 0x39e604 | 144 |
| expr_289 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_290 | StmtNode | return | 0x39e604 | 145 |
| expr_291 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x39e604 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xfd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e494 | (unique, 0x1000004b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000004b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x39e498 | (unique, 0x10000114, 8) = (unique, 0x1000004b, 8) + (const, 0x28, 8) | (unique, 0x10000114, 8) | (unique, 0x1000004b, 8), (const, 0x28, 8) | exact |
| 2 | 0x39e498 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x39e498 | (unique, 0xc200, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8) | inferred |
| 4 | 0x39e4a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x39e4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x39e4ac | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x39e4ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39e4ac | if ((unique, 0x30c00, 1)) goto (ram, 0x39e5e4, 1) |  | (ram, 0x39e5e4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x39e4b0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd, 4) | inferred |
| 10 | 0x39e4b4 | if ((register, 0x108, 1)) goto (ram, 0x39e5f4, 1) |  | (ram, 0x39e5f4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x39e4b8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 12 | 0x39e4bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 13 | 0x39e4c8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 14 | 0x39e4c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 15 | 0x39e4cc | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x1000011c, 8), (const, 0xd, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x1000011c, 8),... | inferred |
| 16 | 0x39e4cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x39e4cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x39e4cc | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x3f, 4) | inferred |
| 19 | 0x39e4cc | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x3f, 4) | inferred |
| 20 | 0x39e4cc | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x3f, 4) | inferred |
| 21 | 0x39e4cc | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x3f, 4) | inferred |
| 22 | 0x39e4cc | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x3f, 4) | inferred |
| 23 | 0x39e4cc | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 24 | 0x39e4cc | (unique, 0x1000011c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011c, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x39e4d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 26 | 0x39e4dc | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x10000124, 8), (const, 0xd, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000124, 8),... | inferred |
| 27 | 0x39e4dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4a, 4) | inferred |
| 28 | 0x39e4dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x39e4dc | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x39e4dc | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4) | inferred |
| 31 | 0x39e4dc | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4) | inferred |
| 32 | 0x39e4dc | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4) | inferred |
| 33 | 0x39e4dc | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4) | inferred |
| 34 | 0x39e4dc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4) | inferred |
| 35 | 0x39e4dc | (unique, 0x10000124, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000124, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x39e4e8 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x39e4e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x39e4e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x39e4e8 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x4f, 4) | inferred |
| 40 | 0x39e4e8 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x4f, 4) | inferred |
| 41 | 0x39e4e8 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x4f, 4) | inferred |
| 42 | 0x39e4e8 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x4f, 4) | inferred |
| 43 | 0x39e4e8 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x4f, 4) | inferred |
| 44 | 0x39e4e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4f, 4) | inferred |
| 45 | 0x39e4f0 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4) | inferred |
| 46 | 0x39e4f0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 47 | 0x39e4f0 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4) | inferred |
| 48 | 0x39e4f0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 49 | 0x39e4f0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 50 | 0x39e4f0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 51 | 0x39e4f0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 52 | 0x39e4f0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 53 | 0x39e4f4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000012c, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000012c, 4), (const, 0x0, 4) | inferred |
| 54 | 0x39e4f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e5d4, 1) |  | (ram, 0x39e5d4, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x39e4f4 | (unique, 0x1000012c, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x1000012c, 4) | (unique, 0x5f100, 4) | inferred |
| 56 | 0x39e4fc | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff00, 4) | inferred |
| 57 | 0x39e4fc | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 58 | 0x39e4fc | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff00ff, 4) | inferred |
| 59 | 0x39e4fc | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 60 | 0x39e4fc | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 61 | 0x39e4fc | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 62 | 0x39e4fc | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 63 | 0x39e4fc | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 64 | 0x39e500 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000130, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000130, 4), (const, 0x0, 4) | inferred |
| 65 | 0x39e500 | if ((unique, 0x30c00, 1)) goto (ram, 0x39e5d4, 1) |  | (ram, 0x39e5d4, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x39e500 | (unique, 0x10000130, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x10000130, 4) | (unique, 0x5f100, 4) | inferred |
| 67 | 0x39e518 | (unique, 0x78c00, 4) = (register, 0x4028, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4028, 4), (const, 0x2, 4) | exact |
| 68 | 0x39e518 | (register, 0x4028, 4) = int_zext((stack, 0xffffffffffffffc1, 1)) | (register, 0x4028, 4) | (stack, 0xffffffffffffffc1, 1) | inferred |
| 69 | 0x39e520 | *((unique, 0xc000, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | exact |
| 70 | 0x39e520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 71 | 0x39e524 | *((unique, 0xc000, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | exact |
| 72 | 0x39e524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 73 | 0x39e528 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc0, 1) | exact |
| 74 | 0x39e528 | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffffc0, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffffc0, 1) | inferred |
| 75 | 0x39e528 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 76 | 0x39e52c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc4, 1) | exact |
| 77 | 0x39e52c | (register, 0x4030, 4) = int_zext((stack, 0xffffffffffffffc4, 1)) | (register, 0x4030, 4) | (stack, 0xffffffffffffffc4, 1) | inferred |
| 78 | 0x39e52c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29c, 8) | inferred |
| 79 | 0x39e530 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc1, 1) | exact |
| 80 | 0x39e530 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 81 | 0x39e534 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc3, 1) | exact |
| 82 | 0x39e534 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffc3, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc3, 1) | inferred |
| 83 | 0x39e534 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x414, 8) | inferred |
| 84 | 0x39e538 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc2, 1) | exact |
| 85 | 0x39e538 | (register, 0x4038, 4) = int_zext((stack, 0xffffffffffffffc2, 1)) | (register, 0x4038, 4) | (stack, 0xffffffffffffffc2, 1) | inferred |
| 86 | 0x39e538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x450, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x450, 8) | inferred |
| 87 | 0x39e53c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 88 | 0x39e53c | if ((unique, 0x1d00, 1)) goto (ram, 0x39e55c, 1) |  | (ram, 0x39e55c, 1), (unique, 0x1d00, 1) | inferred |
| 89 | 0x39e544 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 90 | 0x39e544 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 91 | 0x39e554 | (unique, 0x50700, 8) = int_left((unique, 0x1000006f, 8), (const, 0x3, 8)) | (unique, 0x50700, 8) | (unique, 0x1000006f, 8), (const, 0x3, 8) | inferred |
| 92 | 0x39e554 | (register, 0x4048, 8) = int_right((const, 0x401020103, 8), (unique, 0x50700, 8)) | (register, 0x4048, 8) | (const, 0x401020103, 8), (unique, 0x50700, 8) | inferred |
| 93 | 0x39e554 | (unique, 0x1000006f, 8) = int_and((register, 0x4048, 8), (const, 0x7, 8)) | (unique, 0x1000006f, 8) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 94 | 0x39e554 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 95 | 0x39e558 | branch((ram, 0x39e560, 1)) |  | (ram, 0x39e560, 1) | inferred |
| 96 | 0x39e55c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x39e560 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 98 | 0x39e560 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 99 | 0x39e560 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 100 | 0x39e560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 101 | 0x39e564 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 102 | 0x39e568 | (unique, 0x55e00, 4) = int_mult((register, 0x4020, 4), (unique, 0x24300, 4)) | (unique, 0x55e00, 4) | (register, 0x4020, 4), (unique, 0x24300, 4) | inferred |
| 103 | 0x39e56c | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xf8, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xf8, 4) | inferred |
| 104 | 0x39e570 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 105 | 0x39e570 | (unique, 0x74700, 1) = subpiece((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x39e570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a2, 8) | inferred |
| 107 | 0x39e574 | (register, 0x4048, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4048, 8) | (unique, 0x5f100, 4) | inferred |
| 108 | 0x39e578 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 109 | 0x39e57c | (unique, 0x24300, 4) = int_and((unique, 0x55e00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x55e00, 4), (const, 0xff, 4) | inferred |
| 110 | 0x39e57c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 111 | 0x39e580 | if ((register, 0x105, 1)) goto (ram, 0x39e590, 1) |  | (ram, 0x39e590, 1), (register, 0x105, 1) | inferred |
| 112 | 0x39e584 | (register, 0x4050, 8) = int_zext((unique, 0x10000077, 4)) | (register, 0x4050, 8) | (unique, 0x10000077, 4) | inferred |
| 113 | 0x39e584 | (unique, 0x10000077, 4) = int_right((unique, 0x24300, 4), (const, 0x3, 8)) | (unique, 0x10000077, 4) | (unique, 0x24300, 4), (const, 0x3, 8) | inferred |
| 114 | 0x39e588 | (register, 0x4048, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 115 | 0x39e58c | branch((ram, 0x39e59c, 1)) |  | (ram, 0x39e59c, 1) | inferred |
| 116 | 0x39e594 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 117 | 0x39e594 | (register, 0x4048, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4048, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 118 | 0x39e598 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 119 | 0x39e59c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 120 | 0x39e5a4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 121 | 0x39e5a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 122 | 0x39e5ac | (ram, 0x31e1a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x5f100, 4), (unique, 0x5f100, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 4), (register, 0x4040, 4)) |  | (ram, 0x31e1a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 123 | 0x39e5ac | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffffc0, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffffc0, 1) | inferred |
| 124 | 0x39e5ac | (register, 0x4028, 4) = int_zext((stack, 0xffffffffffffffc1, 1)) | (register, 0x4028, 4) | (stack, 0xffffffffffffffc1, 1) | inferred |
| 125 | 0x39e5ac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd5, 4) | inferred |
| 126 | 0x39e5b0 | (unique, 0x10000134, 8) = (unique, 0x1000004b, 8) + (const, 0x28, 8) | (unique, 0x10000134, 8) | (unique, 0x1000004b, 8), (const, 0x28, 8) | exact |
| 127 | 0x39e5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x39e5b0 | (unique, 0xc200, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8) | inferred |
| 129 | 0x39e5b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 130 | 0x39e5bc | if ((register, 0x108, 1)) goto (ram, 0x39e604, 1) |  | (ram, 0x39e604, 1), (register, 0x108, 1) | inferred |
| 131 | 0x39e5d0 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x39e5e0 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000008c, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000008c, 8) | inferred |
| 133 | 0x39e5e0 | return  |  | (const, 0x1, 4) | inferred |
| 134 | 0x39e5e0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x110, 4) | inferred |
| 135 | 0x39e5e0 | (unique, 0x1000008c, 8) = copy((const, 0x816da6, 8)) | (unique, 0x1000008c, 8) | (const, 0x816da6, 8) | inferred |
| 136 | 0x39e5f0 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000094, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000094, 8) | inferred |
| 137 | 0x39e5f0 | return  |  | (const, 0x1, 4) | inferred |
| 138 | 0x39e5f0 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x12a, 4) | inferred |
| 139 | 0x39e5f0 | (unique, 0x10000094, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x10000094, 8) | (const, 0x816dc8, 8) | inferred |
| 140 | 0x39e600 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8) | inferred |
| 141 | 0x39e600 | return  |  | (const, 0x1, 4) | inferred |
| 142 | 0x39e600 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x11d, 4) | inferred |
| 143 | 0x39e600 | (unique, 0x1000009c, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x1000009c, 8) | (const, 0x836ac5, 8) | inferred |
| 144 | 0x39e604 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 145 | 0x39e604 | return  |  | (const, 0x1, 4) | inferred |
| 146 | 0x39e604 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xfd, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -63 | local_3f | undefined1 | local | 0 | 0 | 0 |
| -62 | local_3e | undefined1 | local | 0 | 0 | 0 |
| -61 | local_3d | undefined1 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x39e480\n0x39e4ac"]
    BB1["Block 1\n0x39e5e4\n0x39e5f0"]
    BB2["Block 2\n0x39e4b0\n0x39e4b4"]
    BB3["Block 3\n0x39e5f4\n0x39e600"]
    BB4["Block 4\n0x39e4b8\n0x39e4f4"]
    BB5["Block 5\n0x39e4f8\n0x39e500"]
    BB6["Block 6\n0x39e5d4\n0x39e5e0"]
    BB7["Block 7\n0x39e504\n0x39e53c"]
    BB8["Block 8\n0x39e55c\n0x39e55c"]
    BB9["Block 9\n0x39e540\n0x39e558"]
    BB10["Block 10\n0x39e560\n0x39e580"]
    BB11["Block 11\n0x39e590\n0x39e598"]
    BB12["Block 12\n0x39e584\n0x39e58c"]
    BB13["Block 13\n0x39e59c\n0x39e5bc"]
    BB14["Block 14\n0x39e604\n0x39e604"]
    BB15["Block 15\n0x39e5c0\n0x39e5d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e480 | 0x39e4ac | 0 | 2 |
| 1 | 0x39e5e4 | 0x39e5f0 | 1 | 0 |
| 2 | 0x39e4b0 | 0x39e4b4 | 1 | 2 |
| 3 | 0x39e5f4 | 0x39e600 | 1 | 0 |
| 4 | 0x39e4b8 | 0x39e4f4 | 1 | 2 |
| 5 | 0x39e4f8 | 0x39e500 | 1 | 2 |
| 6 | 0x39e5d4 | 0x39e5e0 | 2 | 0 |
| 7 | 0x39e504 | 0x39e53c | 1 | 2 |
| 8 | 0x39e55c | 0x39e55c | 1 | 1 |
| 9 | 0x39e540 | 0x39e558 | 1 | 1 |
| 10 | 0x39e560 | 0x39e580 | 2 | 2 |
| 11 | 0x39e590 | 0x39e598 | 1 | 1 |
| 12 | 0x39e584 | 0x39e58c | 1 | 1 |
| 13 | 0x39e59c | 0x39e5bc | 2 | 2 |
| 14 | 0x39e604 | 0x39e604 | 1 | 0 |
| 15 | 0x39e5c0 | 0x39e5d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x39e480\n0x39e4af"]
    BB1["Block 1\n0x39e4b0\n0x39e4b7"]
    BB2["Block 2\n0x39e4b8\n0x39e4f7"]
    BB3["Block 3\n0x39e4f8\n0x39e503"]
    BB4["Block 4\n0x39e504\n0x39e53f"]
    BB5["Block 5\n0x39e540\n0x39e55b"]
    BB6["Block 6\n0x39e55c\n0x39e55f"]
    BB7["Block 7\n0x39e560\n0x39e583"]
    BB8["Block 8\n0x39e584\n0x39e58f"]
    BB9["Block 9\n0x39e590\n0x39e59b"]
    BB10["Block 10\n0x39e59c\n0x39e5bf"]
    BB11["Block 11\n0x39e5c0\n0x39e5d3"]
    BB12["Block 12\n0x39e5d4\n0x39e5e3"]
    BB13["Block 13\n0x39e5e4\n0x39e5f3"]
    BB14["Block 14\n0x39e5f4\n0x39e603"]
    BB15["Block 15\n0x39e604\n0x39e607"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e480 | 0x39e4af | 12 |
| 1 | 0x39e4b0 | 0x39e4b7 | 2 |
| 2 | 0x39e4b8 | 0x39e4f7 | 16 |
| 3 | 0x39e4f8 | 0x39e503 | 3 |
| 4 | 0x39e504 | 0x39e53f | 15 |
| 5 | 0x39e540 | 0x39e55b | 7 |
| 6 | 0x39e55c | 0x39e55f | 1 |
| 7 | 0x39e560 | 0x39e583 | 9 |
| 8 | 0x39e584 | 0x39e58f | 3 |
| 9 | 0x39e590 | 0x39e59b | 3 |
| 10 | 0x39e59c | 0x39e5bf | 9 |
| 11 | 0x39e5c0 | 0x39e5d3 | 5 |
| 12 | 0x39e5d4 | 0x39e5e3 | 4 |
| 13 | 0x39e5e4 | 0x39e5f3 | 4 |
| 14 | 0x39e5f4 | 0x39e603 | 4 |
| 15 | 0x39e604 | 0x39e607 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |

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
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31e1a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_IHDR["png_handle_IHDR"]
    png_handle_IHDR_caller["png_handle_IHDR"]
    png_handle_IHDR_caller --> png_handle_IHDR
    None_callee[""]
    png_handle_IHDR -->|"call"| None_callee
    png_read_data_callee["png_read_data"]
    png_handle_IHDR -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_IHDR -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_IHDR -->|"call"| png_crc_finish_callee
    png_set_IHDR_callee["png_set_IHDR"]
    png_handle_IHDR -->|"call"| png_set_IHDR_callee
    png_error_callee["png_error"]
    png_handle_IHDR -->|"call"| png_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_IHDR -->|"call"| png_chunk_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_IHDR -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_handle_IHDR -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_IHDR` | `—` | `0x32e220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x39e494` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x39e4cc` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39e4dc` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e4e8` | No | No |  |
| `png_set_IHDR` | `—` | `0x31e1a0` | `0x39e5ac` | No | Yes | png_set_IHDR |
| `png_error` | `—` | `0x32b3a0` | `0x39e5e0` | No | Yes | png_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e5f0` | No | Yes | png_chunk_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39e600` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x39e604` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481c0` | — | — | DATA | No | Yes |
| `0x32e22c` | png_handle_IHDR | — | COMPUTED_CALL | Yes | Yes |
| `0x86a350` | — | — | INDIRECTION | No | Yes |
| `0x8955e0` | — | — | DATA | No | Yes |
