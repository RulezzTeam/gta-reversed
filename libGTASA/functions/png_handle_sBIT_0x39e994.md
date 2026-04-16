# Function: `png_handle_sBIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39e994` |
| **Signature** | `void png_handle_sBIT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x39e994` .. `0x39eb4f` |

## Function Metadata

**Comment:**

pngrutil.c:1158
DWARF DIE: 17fe77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39e994
 * Signature: void png_handle_sBIT(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_set_sBIT @ 0x3229f0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: png_byte * | png_byte
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* pngrutil.c:1158
   DWARF DIE: 17fe77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_sBIT(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  byte bVar1;
  png_byte pVar2;
  int iVar3;
  char *error_message;
  long lVar4;
  png_byte pVar5;
  png_byte *ppVar6;
  png_byte pVar7;
  uint uVar8;
  uint local_44;
  
                    /* Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: uint i@[???]
                       Unresolved local var: uint truelen@[???]
                       Unresolved local var: png_byte sample_depth@[???] */
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode & 6) == 0) {
    if ((info_ptr == (png_inforp)0x0) || (((byte)info_ptr->valid >> 1 & 1) == 0)) {
      if (png_ptr->color_type == '\x03') {
        uVar8 = 8;
        bVar1 = 3;
      }
      else {
        bVar1 = png_ptr->channels;
        uVar8 = (uint)png_ptr->bit_depth;
      }
      if ((4 < length) || (bVar1 != length)) {
        png_chunk_benign_error(png_ptr,"invalid");
        png_crc_finish(png_ptr,length);
        return;
      }
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
      local_44 = uVar8 * 0x1010101;
      png_read_data(png_ptr,(png_bytep)&local_44,(ulong)length);
      png_calculate_crc(png_ptr,(png_const_bytep)&local_44,(ulong)length);
      iVar3 = png_crc_finish(png_ptr,0);
      if (iVar3 != 0) {
        return;
      }
      if (length != 0) {
        lVar4 = 0;
        do {
          if (uVar8 <= (*(byte *)((long)&local_44 + lVar4) - 1 & 0xff)) {
            error_message = "invalid";
            goto LAB_0039e9dc;
          }
          lVar4 = lVar4 + 1;
        } while ((uint)lVar4 < length);
      }
      if ((png_ptr->color_type >> 1 & 1) == 0) {
        ppVar6 = (png_byte *)((ulong)&local_44 | 1);
        (png_ptr->sig_bit).gray = (png_byte)local_44;
        pVar7 = (png_byte)local_44;
        pVar5 = (png_byte)local_44;
      }
      else {
        ppVar6 = (png_byte *)((ulong)&local_44 | 3);
        pVar7 = local_44._2_1_;
        pVar5 = local_44._1_1_;
      }
      pVar2 = *ppVar6;
      (png_ptr->sig_bit).red = (png_byte)local_44;
      (png_ptr->sig_bit).green = pVar5;
      (png_ptr->sig_bit).blue = pVar7;
      (png_ptr->sig_bit).alpha = pVar2;
      png_set_sBIT(png_ptr,info_ptr,&png_ptr->sig_bit);
      return;
    }
    png_crc_finish(png_ptr,length);
    error_message = "duplicate";
  }
  else {
    png_crc_finish(png_ptr,length);
    error_message = "out of place";
  }
LAB_0039e9dc:
  png_chunk_benign_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39e9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x39e9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39e9b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x39e9bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x39e9bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x39e9bc` | **CBRANCH** | `` | `(ram, 0x39eb40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x39e9c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise AND |
| 7 | `0x39e9c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x39e9c4` | **CBRANCH** | `` | `(ram, 0x39e9fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x39e9d0` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 10 | `0x39e9d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x39e9d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 12 | `0x39e9dc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x39e9dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x39e9e0` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x39e9e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x39e9f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x39e9f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x39e9f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x39e9f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x39e9fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x39e9fc` | **CBRANCH** | `` | `(ram, 0x39ea08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x39ea00` | **LOAD** | `(unique, 0x10000179, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x39ea00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x39ea00` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000179, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x39ea04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000077, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x39ea04` | **CBRANCH** | `` | `(ram, 0x39eaec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x39ea04` | **INT_RIGHT** | `(unique, 0x10000076, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x39ea04` | **INT_AND** | `(unique, 0x10000077, 1)` | `(unique, 0x10000076, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x39ea08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x39ea08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000007f, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x39ea08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x39ea0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 33 | `0x39ea10` | **CBRANCH** | `` | `(ram, 0x39eabc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x39ea14` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 35 | `0x39ea1c` | **COPY** | `(unique, 0x10000085, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 36 | `0x39ea20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 37 | `0x39ea24` | **CBRANCH** | `` | `(ram, 0x39eacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x39ea30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x10000081, 4), (const, 0x1010101, 4)` | Integer multiplication |
| 39 | `0x39ea34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x39ea40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x39ea48` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000181, 8), (...` | Direct function call |
| 42 | `0x39ea48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x55e00, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x39ea48` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x39ea4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x39ea58` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000189, 8), (...` | Direct function call |
| 46 | `0x39ea58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x39ea58` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x39ea64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 49 | `0x39ea64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x39ea68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x39ea68` | **CBRANCH** | `` | `(ram, 0x39e9e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x39ea6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x39ea6c` | **CBRANCH** | `` | `(ram, 0x39ea98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x39ea70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x39ea78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x39ea78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x39ea78` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x39ea78` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (register, 0x4040, 8)` | Integer addition |
| 59 | `0x39ea78` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 60 | `0x39ea78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 61 | `0x39ea7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x39ea7c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x39ea80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 64 | `0x39ea84` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000081, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 65 | `0x39ea88` | **CBRANCH** | `` | `(ram, 0x39eb34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x39ea8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x39ea90` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 68 | `0x39ea90` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x39ea94` | **CBRANCH** | `` | `(ram, 0x39ea78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x39ea98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x39ea98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x39ea9c` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x39eaa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x39eaa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x39eaa4` | **CBRANCH** | `` | `(ram, 0x39eb04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x39eaa4` | **INT_RIGHT** | `(unique, 0x10000078, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x39eaa4` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x10000078, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x39eaa8` | **INT_OR** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x1, 8)` | Bitwise OR |
| 79 | `0x39eaa8` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x39eaa8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 81 | `0x39eab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1)` | Store value to memory address |
| 82 | `0x39eab4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x39eab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x39eab8` | **BRANCH** | `` | `(ram, 0x39eb10, 1)` | Unconditional jump to target address |
| 85 | `0x39eab8` | **COPY** | `(unique, 0x1000017e, 1)` | `(stack, 0xffffffffffffffbc, 1)` | Direct copy/assignment of a value |
| 86 | `0x39eab8` | **COPY** | `(unique, 0x10000180, 1)` | `(stack, 0xffffffffffffffbc, 1)` | Direct copy/assignment of a value |
| 87 | `0x39eabc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x39eabc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a3, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x39eac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x39eac0` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x39eac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x39eac8` | **INT_LESS** | `(unique, 0x10000080, 1)` | `(const, 0x4, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 93 | `0x39eac8` | **CBRANCH** | `` | `(ram, 0x39ea20, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 94 | `0x39eac8` | **MULTIEQUAL** | `(unique, 0x1000007f, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000085, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x39eac8` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x39ead8` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000090, 8)` | Direct function call |
| 97 | `0x39ead8` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 98 | `0x39eae4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 99 | `0x39eaf4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 100 | `0x39eaf4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x39eafc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 102 | `0x39eb00` | **BRANCH** | `` | `(ram, 0x39e9dc, 1)` | Unconditional jump to target address |
| 103 | `0x39eb04` | **SUBPIECE** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x39eb08` | **SUBPIECE** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x39eb0c` | **INT_OR** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x3, 8)` | Bitwise OR |
| 106 | `0x39eb0c` | **COPY** | `(unique, 0x1000017d, 1)` | `(stack, 0xffffffffffffffbe, 1)` | Direct copy/assignment of a value |
| 107 | `0x39eb0c` | **COPY** | `(unique, 0x1000017f, 1)` | `(stack, 0xffffffffffffffbd, 1)` | Direct copy/assignment of a value |
| 108 | `0x39eb0c` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x39eb0c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 110 | `0x39eb10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 111 | `0x39eb10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x39eb10` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x39eb10` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x10000180, 1), (unique, 0x1000017f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x39eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 115 | `0x39eb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x39eb1c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x39eb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 118 | `0x39eb20` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x39eb20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x39eb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4058, 1)` | Store value to memory address |
| 121 | `0x39eb24` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x39eb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x39eb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 124 | `0x39eb28` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x39eb28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x39eb2c` | **CALL** | `` | `(ram, 0x3229f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 127 | `0x39eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x39eb38` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 129 | `0x39eb3c` | **BRANCH** | `` | `(ram, 0x39e9dc, 1)` | Unconditional jump to target address |
| 130 | `0x39eb4c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000088, 8)` | Direct function call |
| 131 | `0x39eb4c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 132 | `0x39eb4c` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 50 | 1022 | 972 |
| info_ptr | (register, 0x4008, 8) | ? | — | 95 | 1001 | 906 |
| length | (register, 0x4010, 4) | ? | — | 36 | 336 | 300 |
| uVar8 | (unique, 0x10000081, 4) | ? | — | 149 | 991 | 842 |
| uVar8 | (register, 0x40b8, 4) | ? | — | 830 | 991 | 161 |
| uVar8 | (register, 0x40b8, 4) | ? | — | 829 | 991 | 162 |
| pVar7 | (unique, 0x1000017d, 1) | ? | — | 846 | 1030 | 184 |
| pVar7 | (unique, 0x1000017e, 1) | ? | — | 846 | 1031 | 185 |
| pVar7 | (register, 0x4058, 1) | ? | — | 275 | 846 | 571 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 222 | 725 | 503 |
| lVar4 | (register, 0x4040, 8) | ? | — | 222 | 1009 | 787 |
| lVar4 | (register, 0x4040, 8) | ? | — | 191 | 725 | 534 |
| local_44 | (unique, 0x55e00, 4) | ? | — | 149 | 871 | 722 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 868 | 875 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 875 | 879 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 876 | 879 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 876 | 876 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 871 | 872 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 872 | 873 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 864 | 879 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 868 | 879 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 874 | 874 | 0 |
| error_message | (unique, 0x23700, 8) | ? | — | 55 | 679 | 624 |
| error_message | (unique, 0x23700, 8) | ? | — | 293 | 679 | 386 |
| error_message | (unique, 0x23700, 8) | ? | — | 341 | 679 | 338 |
| error_message | (register, 0x4008, 8) | ? | — | 61 | 679 | 618 |
| ppVar6 | (register, 0x4050, 8) | ? | — | 263 | 764 | 501 |
| ppVar6 | (register, 0x4050, 8) | ? | — | 764 | 1041 | 277 |
| ppVar6 | (register, 0x4050, 8) | ? | — | 764 | 1039 | 275 |
| pVar5 | (unique, 0x1000017f, 1) | ? | — | 851 | 1032 | 181 |
| pVar5 | (unique, 0x10000180, 1) | ? | — | 851 | 1033 | 182 |
| pVar5 | (register, 0x4048, 1) | ? | — | 272 | 851 | 579 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 315 | 989 | 674 |
| bVar1 | (unique, 0x1000007f, 1) | ? | — | 824 | 989 | 165 |
| bVar1 | (unique, 0x10000085, 1) | ? | — | 989 | 992 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |
| pVar2 | (unique, 0x4a100, 1) | ? | — | 263 | 278 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x10000081, 4) | 0x39eac8 | INT_MULT@0x39ea30, INT_LESSEQUAL@0x39ea84 |
| pVar7 | (register, 0x4058, 1) | 0x39eb10 | STORE@0x39eb24 |
| lVar4 | (register, 0x4040, 8) | 0x39ea78 | INT_ADD@0x39ea78, INT_ADD@0x39ea8c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x39e9dc | INDIRECT@0x39e9e0 |
| error_message | (register, 0x4008, 8) | 0x39e9dc | CALL@0x39e9e0 |
| ppVar6 | (register, 0x4050, 8) | 0x39eb10 | LOAD@0x39eb10 |
| pVar5 | (register, 0x4048, 1) | 0x39eb10 | STORE@0x39eb20 |
| bVar1 | (unique, 0x1000007f, 1) | 0x39eac8 | INT_ZEXT@0x39ea08 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 105

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39e994 | — |
| block_1 | BlockNode | B1 | 0x39eb40 | — |
| block_2 | BlockNode | B2 | 0x39e9c0 | — |
| block_3 | BlockNode | B3 | 0x39e9fc | — |
| block_4 | BlockNode | B4 | 0x39ea00 | — |
| block_5 | BlockNode | B5 | 0x39ea08 | — |
| block_6 | BlockNode | B6 | 0x39eabc | — |
| block_7 | BlockNode | B7 | 0x39ea14 | — |
| block_8 | BlockNode | B8 | 0x39eac8 | — |
| block_9 | BlockNode | B9 | 0x39ea20 | — |
| block_10 | BlockNode | B10 | 0x39e9e4 | — |
| block_11 | BlockNode | B11 | 0x39ea28 | — |
| block_12 | BlockNode | B12 | 0x39ea6c | — |
| block_13 | BlockNode | B13 | 0x39ea70 | — |
| block_14 | BlockNode | B14 | 0x39ea78 | — |
| block_15 | BlockNode | B15 | 0x39eb34 | — |
| block_16 | BlockNode | B16 | 0x39ea8c | — |
| block_17 | BlockNode | B17 | 0x39ea98 | — |
| block_18 | BlockNode | B18 | 0x39eb04 | — |
| block_19 | BlockNode | B19 | 0x39eaa8 | — |
| block_20 | BlockNode | B20 | 0x39e9e4 | — |
| block_21 | BlockNode | B21 | 0x39e9e4 | — |
| block_22 | BlockNode | B22 | 0x39eaec | — |
| block_23 | BlockNode | B23 | 0x39e9c8 | — |
| block_24 | BlockNode | B24 | 0x39e9dc | — |
| stmt_0 | StmtNode | load | 0x39e9b0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39e9b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39e9b4 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39e9bc | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39e9bc | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x39e9bc | 5 |
| expr_11 | ExprNode | None (ram, 0x39eb40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x39e9c0 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39e9c4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x39e9c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x39e9fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x39e9d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39e9d0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39e9d8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x816dc8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39e9dc | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x39e9dc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | call | 0x39e9e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39e9e0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | return | 0x39e9f8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x39e9f8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x39e9f8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x39e9f8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39e9fc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x39e9fc | 21 |
| expr_43 | ExprNode | None (ram, 0x39ea08, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x39ea00 | 22 |
| expr_45 | ExprNode | (unique, 0x10000179, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x39ea00 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x39ea00 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000179, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x39ea04 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000077, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x39ea04 | 26 |
| expr_53 | ExprNode | None (ram, 0x39eaec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x39ea04 | 27 |
| expr_55 | ExprNode | (unique, 0x10000076, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x39ea04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 1) (unique, 0x10000076, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x39ea08 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39ea08 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x1000007f, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x39ea08 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x39ea0c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x39ea10 | 33 |
| expr_67 | ExprNode | None (ram, 0x39eabc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x39ea14 | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 4) (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x39ea1c | 35 |
| expr_71 | ExprNode | (unique, 0x10000085, 1) (const, 0x3, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x39ea20 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x39ea24 | 37 |
| expr_75 | ExprNode | None (ram, 0x39eacc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x39ea30 | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (unique, 0x10000081, 4), (const, 0x1010101, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x39ea34 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39ea40 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_82 | StmtNode | call | 0x39ea48 | 41 |
| expr_83 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000181, 8), (reg... | — | — |
| stmt_84 | StmtNode | assignment | 0x39ea48 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x55e00, 4), (const, 0xaa, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x39ea48 | 43 |
| expr_87 | ExprNode | (unique, 0x10000181, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39ea4c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_90 | StmtNode | call | 0x39ea58 | 45 |
| expr_91 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000189, 8), (reg... | — | — |
| stmt_92 | StmtNode | assignment | 0x39ea58 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x39ea58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000189, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | call | 0x39ea64 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x39ea64 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xba, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x39ea68 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x39ea68 | 51 |
| expr_103 | ExprNode | None (ram, 0x39e9e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x39ea6c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x39ea6c | 53 |
| expr_107 | ExprNode | None (ram, 0x39ea98, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x39ea70 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x39ea78 | 55 |
| expr_111 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x39ea78 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x39ea78 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x39ea78 | 58 |
| expr_117 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x39ea78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x39ea78 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000199, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x39ea7c | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x39ea7c | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x39ea80 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x39ea84 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (unique, 0x10000081, 4), (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x39ea88 | 65 |
| expr_131 | ExprNode | None (ram, 0x39eb34, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x39ea8c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x39ea90 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x39ea90 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x39ea94 | 69 |
| expr_139 | ExprNode | None (ram, 0x39ea78, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | load | 0x39ea98 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x39ea98 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x39ea9c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x39eaa0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x39eaa4 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000079, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x39eaa4 | 75 |
| expr_151 | ExprNode | None (ram, 0x39eb04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x39eaa4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000078, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x39eaa4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000079, 1) (unique, 0x10000078, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x39eaa8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x39eaa8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x39eaa8 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_162 | StmtNode | store | 0x39eab4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x39eab4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x39eab4 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x3, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x39eab8 | 84 |
| expr_169 | ExprNode | None (ram, 0x39eb10, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x39eab8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000017e, 1) (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x39eab8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000180, 1) (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_174 | StmtNode | load | 0x39eabc | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x39eabc | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a3, 8) | — | — |
| stmt_178 | StmtNode | load | 0x39eac0 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x39eac0 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x39eac0 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39eac8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000080, 1) (const, 0x4, 4), (register, 0x4010, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x39eac8 | 93 |
| expr_187 | ExprNode | None (ram, 0x39ea20, 1), (unique, 0x10000080, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39eac8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4a100, 1), (unique, 0x10000085, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x39eac8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000081, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_192 | StmtNode | call | 0x39ead8 | 96 |
| expr_193 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000090, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x39ead8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000090, 8) (const, 0x836ac5, 8) | — | — |
| stmt_196 | StmtNode | call | 0x39eae4 | 98 |
| expr_197 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_198 | StmtNode | call | 0x39eaf4 | 99 |
| expr_199 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x39eaf4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x150, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x39eafc | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (const, 0x815575, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x39eb00 | 102 |
| expr_205 | ExprNode | None (ram, 0x39e9dc, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x39eb04 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x39eb08 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x39eb0c | 105 |
| expr_211 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x3, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x39eb0c | 106 |
| expr_213 | ExprNode | (unique, 0x1000017d, 1) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x39eb0c | 107 |
| expr_215 | ExprNode | (unique, 0x1000017f, 1) (stack, 0xffffffffffffffbd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x39eb0c | 108 |
| expr_217 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x39eb0c | 109 |
| expr_219 | ExprNode | (register, 0x4050, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_220 | StmtNode | load | 0x39eb10 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x39eb10 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x39eb10 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 1) (unique, 0x1000017e, 1), (unique, 0x1000017d, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x39eb10 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 1) (unique, 0x10000180, 1), (unique, 0x1000017f, 1) | — | — |
| stmt_228 | StmtNode | store | 0x39eb1c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x39eb1c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x39eb1c | 116 |
| expr_233 | ExprNode | (unique, 0x10000120, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | store | 0x39eb20 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x39eb20 | 118 |
| expr_237 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x39eb20 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | store | 0x39eb24 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4058, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x39eb24 | 121 |
| expr_243 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x39eb24 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8), (const, 0x2, 8) | — | — |
| stmt_246 | StmtNode | store | 0x39eb28 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x39eb28 | 124 |
| expr_249 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x310, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39eb28 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | call | 0x39eb2c | 126 |
| expr_253 | ExprNode | None (ram, 0x3229f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_254 | StmtNode | assignment | 0x39eb2c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x39eb38 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x39eb3c | 129 |
| expr_259 | ExprNode | None (ram, 0x39e9dc, 1) | — | — |
| stmt_260 | StmtNode | call | 0x39eb4c | 130 |
| expr_261 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | — | — |
| stmt_262 | StmtNode | return | 0x39eb4c | 131 |
| expr_263 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x39eb4c | 132 |
| expr_265 | ExprNode | (unique, 0x10000088, 8) (const, 0x816dd5, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39e9b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x39e9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x39e9b4 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x39e9bc | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x39e9bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x39e9bc | if ((unique, 0x30c00, 1)) goto (ram, 0x39eb40, 1) |  | (ram, 0x39eb40, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x39e9c0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 7 | 0x39e9c4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x39e9c4 | if ((unique, 0x31500, 1)) goto (ram, 0x39e9fc, 1) |  | (ram, 0x39e9fc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x39e9d0 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 10 | 0x39e9d0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x32, 4) | inferred |
| 11 | 0x39e9d8 | (unique, 0x23700, 8) = copy((const, 0x816dc8, 8)) | (unique, 0x23700, 8) | (const, 0x816dc8, 8) | inferred |
| 12 | 0x39e9dc | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x39e9dc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 14 | 0x39e9e0 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x39e9e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x39e9f8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x39e9f8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x39e9f8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x39e9f8 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x39e9fc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x39e9fc | if ((unique, 0x31600, 1)) goto (ram, 0x39ea08, 1) |  | (ram, 0x39ea08, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x39ea00 | (unique, 0x10000179, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000179, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x39ea00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 24 | 0x39ea00 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000179, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000179, 4), (const, 0x0, 4) | inferred |
| 25 | 0x39ea04 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000077, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000077, 1), (const, 0x0, 1) | inferred |
| 26 | 0x39ea04 | if ((unique, 0x30c00, 1)) goto (ram, 0x39eaec, 1) |  | (ram, 0x39eaec, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x39ea04 | (unique, 0x10000076, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000076, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 28 | 0x39ea04 | (unique, 0x10000077, 1) = int_and((unique, 0x10000076, 1), (const, 0x1, 1)) | (unique, 0x10000077, 1) | (unique, 0x10000076, 1), (const, 0x1, 1) | inferred |
| 29 | 0x39ea08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x39ea08 | (register, 0x4040, 4) = int_zext((unique, 0x1000007f, 1)) | (register, 0x4040, 4) | (unique, 0x1000007f, 1) | inferred |
| 31 | 0x39ea08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 32 | 0x39ea0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 33 | 0x39ea10 | if ((register, 0x108, 1)) goto (ram, 0x39eabc, 1) |  | (ram, 0x39eabc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x39ea14 | (register, 0x40b8, 4) = copy((const, 0x8, 4)) | (register, 0x40b8, 4) | (const, 0x8, 4) | inferred |
| 35 | 0x39ea1c | (unique, 0x10000085, 1) = copy((const, 0x3, 1)) | (unique, 0x10000085, 1) | (const, 0x3, 1) | inferred |
| 36 | 0x39ea20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 37 | 0x39ea24 | if ((register, 0x108, 1)) goto (ram, 0x39eacc, 1) |  | (ram, 0x39eacc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x39ea30 | (unique, 0x55e00, 4) = int_mult((unique, 0x10000081, 4), (const, 0x1010101, 4)) | (unique, 0x55e00, 4) | (unique, 0x10000081, 4), (const, 0x1010101, 4) | inferred |
| 39 | 0x39ea34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 40 | 0x39ea40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 41 | 0x39ea48 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x10000181, 8), (register, 0x40a8, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x10000181, 8),... | inferred |
| 42 | 0x39ea48 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x55e00, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x55e00, 4), (const, 0xaa, 4) | inferred |
| 43 | 0x39ea48 | (unique, 0x10000181, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x39ea4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 45 | 0x39ea58 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x10000189, 8), (register, 0x40a8, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x10000189, 8),... | inferred |
| 46 | 0x39ea58 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb5, 4) | inferred |
| 47 | 0x39ea58 | (unique, 0x10000189, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000189, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x39ea64 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x39ea64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xba, 4) | inferred |
| 50 | 0x39ea68 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x39ea68 | if ((unique, 0x31300, 1)) goto (ram, 0x39e9e4, 1) |  | (ram, 0x39e9e4, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x39ea6c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 53 | 0x39ea6c | if ((unique, 0x31500, 1)) goto (ram, 0x39ea98, 1) |  | (ram, 0x39ea98, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x39ea70 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x39ea78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x39ea78 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x39ea78 | (unique, 0x100000d8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x100000d8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 58 | 0x39ea78 | (unique, 0x10000199, 8) = (unique, 0x10000191, 8) + (register, 0x4040, 8) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (register, 0x4040, 8) | exact |
| 59 | 0x39ea78 | (unique, 0x10000191, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000d8, 8) | inferred |
| 60 | 0x39ea78 | (unique, 0xe300, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xe300, 8) | (unique, 0x10000199, 8) | inferred |
| 61 | 0x39ea7c | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 62 | 0x39ea7c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 63 | 0x39ea80 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 64 | 0x39ea84 | (register, 0x105, 1) = int_lessequal((unique, 0x10000081, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (unique, 0x10000081, 4), (unique, 0x24300, 4) | inferred |
| 65 | 0x39ea88 | if ((register, 0x105, 1)) goto (ram, 0x39eb34, 1) |  | (ram, 0x39eb34, 1), (register, 0x105, 1) | inferred |
| 66 | 0x39ea8c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 67 | 0x39ea90 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 68 | 0x39ea90 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 69 | 0x39ea94 | if ((register, 0x105, 1)) goto (ram, 0x39ea78, 1) |  | (ram, 0x39ea78, 1), (register, 0x105, 1) | inferred |
| 70 | 0x39ea98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x39ea98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 72 | 0x39ea9c | (stack, 0xffffffffffffffbc, 1) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 8) | inferred |
| 73 | 0x39eaa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 74 | 0x39eaa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000079, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 1), (const, 0x0, 1) | inferred |
| 75 | 0x39eaa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39eb04, 1) |  | (ram, 0x39eb04, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x39eaa4 | (unique, 0x10000078, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000078, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 77 | 0x39eaa4 | (unique, 0x10000079, 1) = int_and((unique, 0x10000078, 1), (const, 0x1, 1)) | (unique, 0x10000079, 1) | (unique, 0x10000078, 1), (const, 0x1, 1) | inferred |
| 78 | 0x39eaa8 | (unique, 0x100001b9, 8) = int_or((unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 79 | 0x39eaa8 | (unique, 0x100001b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b1, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x39eaa8 | (register, 0x4050, 8) = cast((unique, 0x100001b9, 8)) | (register, 0x4050, 8) | (unique, 0x100001b9, 8) | inferred |
| 81 | 0x39eab4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbc, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbc, 1) | exact |
| 82 | 0x39eab4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 83 | 0x39eab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x3, 8) | inferred |
| 84 | 0x39eab8 | branch((ram, 0x39eb10, 1)) |  | (ram, 0x39eb10, 1) | inferred |
| 85 | 0x39eab8 | (unique, 0x1000017e, 1) = copy((stack, 0xffffffffffffffbc, 1)) | (unique, 0x1000017e, 1) | (stack, 0xffffffffffffffbc, 1) | inferred |
| 86 | 0x39eab8 | (unique, 0x10000180, 1) = copy((stack, 0xffffffffffffffbc, 1)) | (unique, 0x10000180, 1) | (stack, 0xffffffffffffffbc, 1) | inferred |
| 87 | 0x39eabc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x39eabc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a3, 8) | inferred |
| 89 | 0x39eac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x39eac0 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x39eac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a0, 8) | inferred |
| 92 | 0x39eac8 | (unique, 0x10000080, 1) = int_less((const, 0x4, 4), (register, 0x4010, 4)) | (unique, 0x10000080, 1) | (const, 0x4, 4), (register, 0x4010, 4) | inferred |
| 93 | 0x39eac8 | if ((unique, 0x10000080, 1)) goto (ram, 0x39ea20, 1) |  | (ram, 0x39ea20, 1), (unique, 0x10000080, 1) | inferred |
| 94 | 0x39eac8 | (unique, 0x1000007f, 1) = phi((unique, 0x4a100, 1), (unique, 0x10000085, 1)) | (unique, 0x1000007f, 1) | (unique, 0x4a100, 1), (unique, 0x10000085, 1) | inferred |
| 95 | 0x39eac8 | (unique, 0x10000081, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x10000081, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 96 | 0x39ead8 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x10000090, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000090, 8) | inferred |
| 97 | 0x39ead8 | (unique, 0x10000090, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x10000090, 8) | (const, 0x836ac5, 8) | inferred |
| 98 | 0x39eae4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 99 | 0x39eaf4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 100 | 0x39eaf4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x150, 4) | inferred |
| 101 | 0x39eafc | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 102 | 0x39eb00 | branch((ram, 0x39e9dc, 1)) |  | (ram, 0x39e9dc, 1) | inferred |
| 103 | 0x39eb04 | (stack, 0xffffffffffffffbd, 1) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 8) | inferred |
| 104 | 0x39eb08 | (stack, 0xffffffffffffffbe, 1) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x2, 8) | inferred |
| 105 | 0x39eb0c | (unique, 0x100001a9, 8) = int_or((unique, 0x100001a1, 8), (const, 0x3, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x3, 8) | inferred |
| 106 | 0x39eb0c | (unique, 0x1000017d, 1) = copy((stack, 0xffffffffffffffbe, 1)) | (unique, 0x1000017d, 1) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 107 | 0x39eb0c | (unique, 0x1000017f, 1) = copy((stack, 0xffffffffffffffbd, 1)) | (unique, 0x1000017f, 1) | (stack, 0xffffffffffffffbd, 1) | inferred |
| 108 | 0x39eb0c | (unique, 0x100001a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a1, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x39eb0c | (register, 0x4050, 8) = cast((unique, 0x100001a9, 8)) | (register, 0x4050, 8) | (unique, 0x100001a9, 8) | inferred |
| 110 | 0x39eb10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 111 | 0x39eb10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 112 | 0x39eb10 | (register, 0x4058, 1) = phi((unique, 0x1000017e, 1), (unique, 0x1000017d, 1)) | (register, 0x4058, 1) | (unique, 0x1000017e, 1), (unique, 0x1000017d, 1) | inferred |
| 113 | 0x39eb10 | (register, 0x4048, 1) = phi((unique, 0x10000180, 1), (unique, 0x1000017f, 1)) | (register, 0x4048, 1) | (unique, 0x10000180, 1), (unique, 0x1000017f, 1) | inferred |
| 114 | 0x39eb1c | *((unique, 0x10000120, 8)) = (stack, 0xffffffffffffffbc, 1) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (stack, 0xfffffffffffff... | exact |
| 115 | 0x39eb1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 116 | 0x39eb1c | (unique, 0x10000120, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 117 | 0x39eb20 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 118 | 0x39eb20 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 119 | 0x39eb20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x1, 8) | inferred |
| 120 | 0x39eb24 | *((unique, 0xbc00, 8)) = (register, 0x4058, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4058, 1) | exact |
| 121 | 0x39eb24 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 122 | 0x39eb24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8), (const, 0x2, 8) | inferred |
| 123 | 0x39eb28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 124 | 0x39eb28 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x310, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x310, 8) | inferred |
| 125 | 0x39eb28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 126 | 0x39eb2c | (ram, 0x3229f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x3229f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 127 | 0x39eb2c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | inferred |
| 128 | 0x39eb38 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 129 | 0x39eb3c | branch((ram, 0x39e9dc, 1)) |  | (ram, 0x39e9dc, 1) | inferred |
| 130 | 0x39eb4c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000088, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | inferred |
| 131 | 0x39eb4c | return  |  | (const, 0x1, 4) | inferred |
| 132 | 0x39eb4c | (unique, 0x10000088, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x10000088, 8) | (const, 0x816dd5, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x39e994\n0x39e9bc"]
    BB1["Block 1\n0x39eb40\n0x39eb4c"]
    BB2["Block 2\n0x39e9c0\n0x39e9c4"]
    BB3["Block 3\n0x39e9fc\n0x39e9fc"]
    BB4["Block 4\n0x39ea00\n0x39ea04"]
    BB5["Block 5\n0x39ea08\n0x39ea10"]
    BB6["Block 6\n0x39eabc\n0x39eac8"]
    BB7["Block 7\n0x39ea14\n0x39ea1c"]
    BB8["Block 8\n0x39eac8\n0x39eac8"]
    BB9["Block 9\n0x39ea20\n0x39ea24"]
    BB10["Block 10\n0x39e9e4\n0x39eae8"]
    BB11["Block 11\n0x39ea28\n0x39ea68"]
    BB12["Block 12\n0x39ea6c\n0x39ea6c"]
    BB13["Block 13\n0x39ea70\n0x39ea74"]
    BB14["Block 14\n0x39ea78\n0x39ea88"]
    BB15["Block 15\n0x39eb34\n0x39eb3c"]
    BB16["Block 16\n0x39ea8c\n0x39ea94"]
    BB17["Block 17\n0x39ea98\n0x39eaa4"]
    BB18["Block 18\n0x39eb04\n0x39eb0c"]
    BB19["Block 19\n0x39eaa8\n0x39eab8"]
    BB20["Block 20\n0x39e9e4\n0x39eb30"]
    BB21["Block 21\n0x39e9e4\n0x39e9f8"]
    BB22["Block 22\n0x39eaec\n0x39eb00"]
    BB23["Block 23\n0x39e9c8\n0x39e9d8"]
    BB24["Block 24\n0x39e9dc\n0x39e9f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB21
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39e994 | 0x39e9bc | 0 | 2 |
| 1 | 0x39eb40 | 0x39eb4c | 1 | 0 |
| 2 | 0x39e9c0 | 0x39e9c4 | 1 | 2 |
| 3 | 0x39e9fc | 0x39e9fc | 1 | 2 |
| 4 | 0x39ea00 | 0x39ea04 | 1 | 2 |
| 5 | 0x39ea08 | 0x39ea10 | 2 | 2 |
| 6 | 0x39eabc | 0x39eac8 | 1 | 1 |
| 7 | 0x39ea14 | 0x39ea1c | 1 | 1 |
| 8 | 0x39eac8 | 0x39eac8 | 2 | 2 |
| 9 | 0x39ea20 | 0x39ea24 | 1 | 2 |
| 10 | 0x39e9e4 | 0x39eae8 | 2 | 0 |
| 11 | 0x39ea28 | 0x39ea68 | 1 | 2 |
| 12 | 0x39ea6c | 0x39ea6c | 1 | 2 |
| 13 | 0x39ea70 | 0x39ea74 | 1 | 1 |
| 14 | 0x39ea78 | 0x39ea88 | 2 | 2 |
| 15 | 0x39eb34 | 0x39eb3c | 1 | 1 |
| 16 | 0x39ea8c | 0x39ea94 | 1 | 2 |
| 17 | 0x39ea98 | 0x39eaa4 | 2 | 2 |
| 18 | 0x39eb04 | 0x39eb0c | 1 | 1 |
| 19 | 0x39eaa8 | 0x39eab8 | 1 | 1 |
| 20 | 0x39e9e4 | 0x39eb30 | 2 | 0 |
| 21 | 0x39e9e4 | 0x39e9f8 | 1 | 0 |
| 22 | 0x39eaec | 0x39eb00 | 1 | 1 |
| 23 | 0x39e9c8 | 0x39e9d8 | 1 | 1 |
| 24 | 0x39e9dc | 0x39e9f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x39e994\n0x39e9bf"]
    BB1["Block 1\n0x39e9c0\n0x39e9c7"]
    BB2["Block 2\n0x39e9c8\n0x39e9db"]
    BB3["Block 3\n0x39e9dc\n0x39e9e3"]
    BB4["Block 4\n0x39e9e4\n0x39e9fb"]
    BB5["Block 5\n0x39e9fc\n0x39e9ff"]
    BB6["Block 6\n0x39ea00\n0x39ea07"]
    BB7["Block 7\n0x39ea08\n0x39ea13"]
    BB8["Block 8\n0x39ea14\n0x39ea1f"]
    BB9["Block 9\n0x39ea20\n0x39ea27"]
    BB10["Block 10\n0x39ea28\n0x39ea6b"]
    BB11["Block 11\n0x39ea6c\n0x39ea6f"]
    BB12["Block 12\n0x39ea70\n0x39ea77"]
    BB13["Block 13\n0x39ea78\n0x39ea8b"]
    BB14["Block 14\n0x39ea8c\n0x39ea97"]
    BB15["Block 15\n0x39ea98\n0x39eaa7"]
    BB16["Block 16\n0x39eaa8\n0x39eabb"]
    BB17["Block 17\n0x39eabc\n0x39eacb"]
    BB18["Block 18\n0x39eacc\n0x39eaeb"]
    BB19["Block 19\n0x39eaec\n0x39eb03"]
    BB20["Block 20\n0x39eb04\n0x39eb0f"]
    BB21["Block 21\n0x39eb10\n0x39eb33"]
    BB22["Block 22\n0x39eb34\n0x39eb3f"]
    BB23["Block 23\n0x39eb40\n0x39eb4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB4
    BB19 -->|"UNCONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
    BB22 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39e994 | 0x39e9bf | 11 |
| 1 | 0x39e9c0 | 0x39e9c7 | 2 |
| 2 | 0x39e9c8 | 0x39e9db | 5 |
| 3 | 0x39e9dc | 0x39e9e3 | 2 |
| 4 | 0x39e9e4 | 0x39e9fb | 6 |
| 5 | 0x39e9fc | 0x39e9ff | 1 |
| 6 | 0x39ea00 | 0x39ea07 | 2 |
| 7 | 0x39ea08 | 0x39ea13 | 3 |
| 8 | 0x39ea14 | 0x39ea1f | 3 |
| 9 | 0x39ea20 | 0x39ea27 | 2 |
| 10 | 0x39ea28 | 0x39ea6b | 17 |
| 11 | 0x39ea6c | 0x39ea6f | 1 |
| 12 | 0x39ea70 | 0x39ea77 | 2 |
| 13 | 0x39ea78 | 0x39ea8b | 5 |
| 14 | 0x39ea8c | 0x39ea97 | 3 |
| 15 | 0x39ea98 | 0x39eaa7 | 4 |
| 16 | 0x39eaa8 | 0x39eabb | 5 |
| 17 | 0x39eabc | 0x39eacb | 4 |
| 18 | 0x39eacc | 0x39eaeb | 8 |
| 19 | 0x39eaec | 0x39eb03 | 6 |
| 20 | 0x39eb04 | 0x39eb0f | 3 |
| 21 | 0x39eb10 | 0x39eb33 | 9 |
| 22 | 0x39eb34 | 0x39eb3f | 3 |
| 23 | 0x39eb40 | 0x39eb4f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |
| 8 | 21 |
| 4 | 22 |
| 2 | 23 |
| 2 | 24 |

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
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3229f0, 8) |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_sBIT["png_handle_sBIT"]
    png_handle_sBIT_caller["png_handle_sBIT"]
    png_handle_sBIT_caller --> png_handle_sBIT
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sBIT -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_sBIT -->|"call"| png_chunk_benign_error_callee
    png_read_data_callee["png_read_data"]
    png_handle_sBIT -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_sBIT -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sBIT -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_sBIT -->|"call"| png_chunk_benign_error_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sBIT -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_sBIT -->|"call"| png_crc_finish_callee
    png_set_sBIT_callee["png_set_sBIT"]
    png_handle_sBIT -->|"call"| png_set_sBIT_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_sBIT -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_sBIT` | `—` | `0x31b2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39e9d0` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39e9e0` | No | Yes | png_chunk_benign_error |
| `png_read_data` | `—` | `0x31cf50` | `0x39ea48` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39ea58` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39ea64` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39ead8` | No | Yes | png_chunk_benign_error |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39eae4` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x39eaf4` | No | No |  |
| `png_set_sBIT` | `—` | `0x3229f0` | `0x39eb2c` | No | Yes | png_set_sBIT |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39eb4c` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea20` | — | — | DATA | No | Yes |
| `0x31b2ec` | png_handle_sBIT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a370` | — | — | INDIRECTION | No | Yes |
| `0x895668` | — | — | DATA | No | Yes |
