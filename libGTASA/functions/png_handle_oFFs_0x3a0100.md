# Function: `png_handle_oFFs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a0100` |
| **Signature** | `void png_handle_oFFs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x3a0100` .. `0x3a026f` |

## Function Metadata

**Comment:**

pngrutil.c:2183
DWARF DIE: 180873
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a0100
 * Signature: void png_handle_oFFs(png_structrp png_ptr, png_inforp info_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_set_oFFs @ 0x31ef00 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngrutil.c:2183
   DWARF DIE: 180873
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_handle_oFFs(png_structrp png_ptr,png_inforp info_ptr,png_uint_32 length)

{
  long lVar1;
  int iVar2;
  char *error_message;
  uint offset_x;
  uint offset_y;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  long local_38;
  
                    /* Unresolved local var: png_byte[9] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int unit_type@[???]
                       Unresolved local var: png_int_32 offset_y@[???]
                       Unresolved local var: png_int_32 offset_x@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((png_ptr->mode & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(png_ptr,"missing IHDR");
  }
  if ((png_ptr->mode >> 2 & 1) == 0) {
    if ((info_ptr == (png_inforp)0x0) || ((info_ptr->valid & 0x100) == 0)) {
      if (length == 9) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
        png_read_data(png_ptr,&local_44,9);
        png_calculate_crc(png_ptr,&local_44,9);
        iVar2 = png_crc_finish(png_ptr,0);
        if (iVar2 == 0) {
          offset_x = (uint)local_44 << 0x18 | (uint)local_43 << 0x10 | (uint)local_42 << 8 |
                     (uint)local_41;
          if ((char)local_44 < '\0') {
            offset_x = -(-offset_x & 0x7fffffff);
          }
          offset_y = (uint)local_40 << 0x18 | (uint)local_3f << 0x10 | (uint)local_3e << 8 |
                     (uint)local_3d;
          if ((char)local_40 < '\0') {
            offset_y = -(-offset_y & 0x7fffffff);
          }
          png_set_oFFs(png_ptr,info_ptr,offset_x,offset_y,(uint)local_3c);
        }
        goto LAB_003a0238;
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
LAB_003a0238:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a0114` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3a0118` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3a0118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a0118` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 4 | `0x3a0128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3a0128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a012c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x3a012c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x3a012c` | **CBRANCH** | `` | `(ram, 0x3a025c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3a0130` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x3a0130` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x3a0130` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3a0130` | **CBRANCH** | `` | `(ram, 0x3a01ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a0134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x3a0134` | **CBRANCH** | `` | `(ram, 0x3a0140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a0138` | **LOAD** | `(unique, 0x10000109, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 16 | `0x3a0138` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3a013c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b0, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x3a013c` | **CBRANCH** | `` | `(ram, 0x3a021c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3a013c` | **INT_AND** | `(unique, 0x100000b0, 1)` | `(unique, 0x10000109, 4), (const, 0x100, 4)` | Bitwise AND |
| 20 | `0x3a0140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 21 | `0x3a0144` | **CBRANCH** | `` | `(ram, 0x3a0204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a0148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3a0154` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 24 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3a0154` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3a0158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a0164` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 36 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3a0164` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3a0170` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 47 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3a0170` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3a0174` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x3a0174` | **CBRANCH** | `` | `(ram, 0x3a0238, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3a0188` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 60 | `0x3a0188` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffbc, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3a018c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 62 | `0x3a018c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 63 | `0x3a018c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffffbd, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3a0190` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 65 | `0x3a0190` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 66 | `0x3a0190` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffffbe, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3a0194` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 68 | `0x3a0194` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffffbf, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3a0198` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000115, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 70 | `0x3a0198` | **CBRANCH** | `` | `(ram, 0x3a01a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3a0198` | **CAST** | `(unique, 0x10000115, 1)` | `(stack, 0xffffffffffffffbc, 1)` | Type cast without changing bit representation |
| 72 | `0x3a019c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x5a100, 4)` | Two's complement negation (unary minus) |
| 73 | `0x3a01a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 74 | `0x3a01a4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 75 | `0x3a01a8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x5a100, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a01b8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x18, 4)` | Left bit shift |
| 77 | `0x3a01b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc0, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x3a01bc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 79 | `0x3a01bc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 80 | `0x3a01bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffffc1, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x3a01c0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Left bit shift |
| 82 | `0x3a01c0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 83 | `0x3a01c0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffffc2, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3a01c4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4058, 4)` | Bitwise OR |
| 85 | `0x3a01c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffffc3, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x3a01c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000116, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 87 | `0x3a01c8` | **CBRANCH** | `` | `(ram, 0x3a01d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3a01c8` | **CAST** | `(unique, 0x10000116, 1)` | `(stack, 0xffffffffffffffc0, 1)` | Type cast without changing bit representation |
| 89 | `0x3a01cc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x5a100, 4)` | Two's complement negation (unary minus) |
| 90 | `0x3a01d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 91 | `0x3a01d4` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 92 | `0x3a01d8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x5a100, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3a01e4` | **CALL** | `` | `(ram, 0x31ef00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 94 | `0x3a01e4` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffffc4, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x3a01e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3a01e8` | **BRANCH** | `` | `(ram, 0x3a0238, 1)` | Unconditional jump to target address |
| 97 | `0x3a01f4` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 98 | `0x3a01f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3a01fc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x816dc8, 8)` | Direct copy/assignment of a value |
| 100 | `0x3a0200` | **BRANCH** | `` | `(ram, 0x3a0230, 1)` | Unconditional jump to target address |
| 101 | `0x3a020c` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 102 | `0x3a020c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3a0214` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836ac5, 8)` | Direct copy/assignment of a value |
| 104 | `0x3a0218` | **BRANCH** | `` | `(ram, 0x3a0230, 1)` | Unconditional jump to target address |
| 105 | `0x3a0224` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4)` | Direct function call |
| 106 | `0x3a0224` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3a022c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815575, 8)` | Direct copy/assignment of a value |
| 108 | `0x3a0230` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3a0230` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3a0234` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 111 | `0x3a0234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3a0238` | **INT_ADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 113 | `0x3a0238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x3a0238` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3a0238` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 116 | `0x3a0240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 117 | `0x3a0244` | **CBRANCH** | `` | `(ram, 0x3a026c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3a0258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x3a0268` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 120 | `0x3a0268` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 121 | `0x3a0268` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3a0268` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x816dd5, 8)` | Direct copy/assignment of a value |
| 123 | `0x3a026c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 124 | `0x3a026c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 125 | `0x3a026c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset_x | (unique, 0x56900, 4) | ? | — | 152 | 706 | 554 |
| offset_x | (unique, 0x5a100, 4) | ? | — | 141 | 706 | 565 |
| offset_x | (register, 0x4010, 4) | ? | — | 221 | 706 | 485 |
| error_message | (unique, 0x23700, 8) | ? | — | 273 | 549 | 276 |
| error_message | (unique, 0x23700, 8) | ? | — | 289 | 549 | 260 |
| error_message | (register, 0x4008, 8) | ? | — | 280 | 549 | 269 |
| error_message | (register, 0x4008, 8) | ? | — | 304 | 549 | 245 |
| offset_y | (unique, 0x56900, 4) | ? | — | 213 | 721 | 508 |
| offset_y | (unique, 0x5a100, 4) | ? | — | 202 | 721 | 519 |
| offset_y | (register, 0x4018, 4) | ? | — | 221 | 721 | 500 |
| iVar2 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 23 | 344 | 321 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 767 | 767 | 0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 767 | 768 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 768 | 769 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 640 | 769 | 129 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 779 | 779 | 0 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 779 | 780 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 780 | 781 | 1 |
| local_41 | (stack, 0xffffffffffffffbf, 1) | ? | — | 654 | 781 | 127 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 743 | 743 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 743 | 744 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 744 | 745 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 603 | 931 | 328 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 755 | 755 | 0 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 755 | 756 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 756 | 757 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 626 | 757 | 131 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 815 | 815 | 0 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 815 | 816 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 816 | 817 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 641 | 817 | 176 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 827 | 827 | 0 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 827 | 828 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 828 | 829 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 655 | 829 | 174 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 791 | 791 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 791 | 792 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 792 | 793 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 607 | 932 | 325 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 803 | 803 | 0 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 803 | 804 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 804 | 805 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 627 | 805 | 178 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 839 | 839 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 839 | 840 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 840 | 841 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 587 | 841 | 254 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 851 | 827 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 851 | 852 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 852 | 853 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 853 | 856 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 854 | 856 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 847 | 857 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 849 | 857 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 848 | 857 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 850 | 857 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 850 | 856 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 231 | 856 | 625 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 846 | 846 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 855 | 855 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 74 | 925 | 851 |
| info_ptr | (register, 0x4008, 8) | ? | — | 42 | 926 | 884 |
| length | (register, 0x4010, 4) | ? | — | 57 | 296 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| offset_x | (register, 0x4010, 4) | 0x3a01a8 | CALL@0x3a01e4 |
| error_message | (register, 0x4008, 8) | 0x3a0230 | CALL@0x3a0234 |
| offset_y | (register, 0x4018, 4) | 0x3a01d8 | CALL@0x3a01e4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a0230 | INDIRECT@0x3a0234 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3a0238 | INT_EQUAL@0x3a0240, INDIRECT@0x3a026c |

### SSA Def-Use Graph

Nodes: 64 | Edges: 139

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a0100 | — |
| block_1 | BlockNode | B1 | 0x3a025c | — |
| block_2 | BlockNode | B2 | 0x3a0130 | — |
| block_3 | BlockNode | B3 | 0x3a01ec | — |
| block_4 | BlockNode | B4 | 0x3a0134 | — |
| block_5 | BlockNode | B5 | 0x3a0138 | — |
| block_6 | BlockNode | B6 | 0x3a021c | — |
| block_7 | BlockNode | B7 | 0x3a0140 | — |
| block_8 | BlockNode | B8 | 0x3a0204 | — |
| block_9 | BlockNode | B9 | 0x3a0230 | — |
| block_10 | BlockNode | B10 | 0x3a0148 | — |
| block_11 | BlockNode | B11 | 0x3a0178 | — |
| block_12 | BlockNode | B12 | 0x3a019c | — |
| block_13 | BlockNode | B13 | 0x3a01a8 | — |
| block_14 | BlockNode | B14 | 0x3a01cc | — |
| block_15 | BlockNode | B15 | 0x3a01d8 | — |
| block_16 | BlockNode | B16 | 0x3a0238 | — |
| block_17 | BlockNode | B17 | 0x3a026c | — |
| block_18 | BlockNode | B18 | 0x3a0248 | — |
| stmt_0 | StmtNode | call | 0x3a0114 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a0118 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a0118 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a0118 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a0128 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a0128 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a012c | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a012c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3a012c | 8 |
| expr_17 | ExprNode | None (ram, 0x3a025c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a0130 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a0130 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a0130 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3a0130 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a01ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a0134 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a0134 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a0140, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3a0138 | 15 |
| expr_31 | ExprNode | (unique, 0x10000109, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a0138 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a013c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b0, 1), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3a013c | 18 |
| expr_37 | ExprNode | None (ram, 0x3a021c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a013c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x10000109, 4), (const, 0x100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a0140 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a0144 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a0204, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a0148 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3a0154 | 23 |
| expr_47 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a0154 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a0154 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a0154 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a0154 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a0154 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a0154 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a0154 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a0154 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a0154 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a0154 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a0158 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3a0164 | 35 |
| expr_71 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x3a0164 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a0164 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a0164 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a0164 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a0164 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a0164 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a0164 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a0164 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a0164 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a0164 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3a0170 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a0170 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x5a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a0170 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a0170 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a0170 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbf, 1) (stack, 0xffffffffffffffbf, 1), (const, 0x5a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a0170 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a0170 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x5a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a0170 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x5a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a0170 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x5a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a0170 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a0170 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a0174 | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3a0174 | 58 |
| expr_117 | ExprNode | None (ram, 0x3a0238, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a0188 | 59 |
| expr_119 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a0188 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a018c | 61 |
| expr_123 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a018c | 62 |
| expr_125 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a018c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffffbd, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a0190 | 64 |
| expr_129 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a0190 | 65 |
| expr_131 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a0190 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a0194 | 67 |
| expr_135 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a0194 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 4) (stack, 0xffffffffffffffbf, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a0198 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000115, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3a0198 | 70 |
| expr_141 | ExprNode | None (ram, 0x3a01a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a0198 | 71 |
| expr_143 | ExprNode | (unique, 0x10000115, 1) (stack, 0xffffffffffffffbc, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a019c | 72 |
| expr_145 | ExprNode | (unique, 0x56900, 4) (unique, 0x5a100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a01a0 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (unique, 0x56900, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a01a4 | 74 |
| expr_149 | ExprNode | (unique, 0x56900, 4) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a01a8 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 4) (unique, 0x5a100, 4), (unique, 0x56900, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a01b8 | 76 |
| expr_153 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x18, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a01b8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a01bc | 78 |
| expr_157 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a01bc | 79 |
| expr_159 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a01bc | 80 |
| expr_161 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffffc1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a01c0 | 81 |
| expr_163 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a01c0 | 82 |
| expr_165 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a01c0 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffffc2, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a01c4 | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4058, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a01c4 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (stack, 0xffffffffffffffc3, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a01c8 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000116, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3a01c8 | 87 |
| expr_175 | ExprNode | None (ram, 0x3a01d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a01c8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000116, 1) (stack, 0xffffffffffffffc0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a01cc | 89 |
| expr_179 | ExprNode | (unique, 0x56900, 4) (unique, 0x5a100, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a01d0 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (unique, 0x56900, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a01d4 | 91 |
| expr_183 | ExprNode | (unique, 0x56900, 4) (unique, 0x24300, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a01d8 | 92 |
| expr_185 | ExprNode | (register, 0x4018, 4) (unique, 0x5a100, 4), (unique, 0x56900, 4) | — | — |
| stmt_186 | StmtNode | call | 0x3a01e4 | 93 |
| expr_187 | ExprNode | None (ram, 0x31ef00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_188 | StmtNode | assignment | 0x3a01e4 | 94 |
| expr_189 | ExprNode | (register, 0x4020, 4) (stack, 0xffffffffffffffc4, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a01e4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdd, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3a01e8 | 96 |
| expr_193 | ExprNode | None (ram, 0x3a0238, 1) | — | — |
| stmt_194 | StmtNode | call | 0x3a01f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a01f4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x128, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a01fc | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x816dc8, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3a0200 | 100 |
| expr_201 | ExprNode | None (ram, 0x3a0230, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3a020c | 101 |
| expr_203 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a020c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x10c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a0214 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (const, 0x836ac5, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3a0218 | 104 |
| expr_209 | ExprNode | None (ram, 0x3a0230, 1) | — | — |
| stmt_210 | StmtNode | call | 0x3a0224 | 105 |
| expr_211 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a0224 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x11c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3a022c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (const, 0x815575, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a0230 | 108 |
| expr_217 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a0230 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | call | 0x3a0234 | 110 |
| expr_221 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a0234 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x118, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a0238 | 112 |
| expr_225 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3a0238 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a0238 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x3a0238 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a0240 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3a0244 | 117 |
| expr_235 | ExprNode | None (ram, 0x3a026c, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | return | 0x3a0258 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x3a0268 | 119 |
| expr_239 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3a0268 | 120 |
| expr_241 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a0268 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x13c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a0268 | 122 |
| expr_245 | ExprNode | (unique, 0x100000d9, 8) (const, 0x816dd5, 8) | — | — |
| stmt_246 | StmtNode | call | 0x3a026c | 123 |
| expr_247 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3a026c | 124 |
| expr_249 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a026c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x106, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a0114 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3a0118 | (unique, 0x1000010d, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x1000010d, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x3a0118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a0118 | (unique, 0xc200, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8) | inferred |
| 4 | 0x3a0128 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3a0128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 6 | 0x3a012c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3a012c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3a012c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a025c, 1) |  | (ram, 0x3a025c, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3a0130 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3a0130 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3a0130 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3a0130 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a01ec, 1) |  | (ram, 0x3a01ec, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3a0134 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3a0134 | if ((unique, 0x31600, 1)) goto (ram, 0x3a0140, 1) |  | (ram, 0x3a0140, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3a0138 | (unique, 0x10000109, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 16 | 0x3a0138 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3a013c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b0, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000b0, 1), (const, 0x0, 4) | inferred |
| 18 | 0x3a013c | if ((unique, 0x30c00, 1)) goto (ram, 0x3a021c, 1) |  | (ram, 0x3a021c, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x3a013c | (unique, 0x100000b0, 1) = int_and((unique, 0x10000109, 4), (const, 0x100, 4)) | (unique, 0x100000b0, 1) | (unique, 0x10000109, 4), (const, 0x100, 4) | inferred |
| 20 | 0x3a0140 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9, 4) | inferred |
| 21 | 0x3a0144 | if ((register, 0x108, 1)) goto (ram, 0x3a0204, 1) |  | (ram, 0x3a0204, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3a0148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 23 | 0x3a0154 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 24 | 0x3a0154 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x4a, 4) | inferred |
| 25 | 0x3a0154 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x4a, 4) | inferred |
| 26 | 0x3a0154 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x4a, 4) | inferred |
| 27 | 0x3a0154 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x4a, 4) | inferred |
| 28 | 0x3a0154 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x4a, 4) | inferred |
| 29 | 0x3a0154 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x3a0154 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x4a, 4) | inferred |
| 31 | 0x3a0154 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x4a, 4) | inferred |
| 32 | 0x3a0154 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x4a, 4) | inferred |
| 33 | 0x3a0154 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x3a0158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 35 | 0x3a0164 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x9, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 36 | 0x3a0164 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x55, 4) | inferred |
| 37 | 0x3a0164 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x55, 4) | inferred |
| 38 | 0x3a0164 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x55, 4) | inferred |
| 39 | 0x3a0164 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x55, 4) | inferred |
| 40 | 0x3a0164 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x55, 4) | inferred |
| 41 | 0x3a0164 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x55, 4) | inferred |
| 42 | 0x3a0164 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x55, 4) | inferred |
| 43 | 0x3a0164 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x55, 4) | inferred |
| 44 | 0x3a0164 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x55, 4) | inferred |
| 45 | 0x3a0164 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | inferred |
| 46 | 0x3a0170 | (register, 0x4000, 4) = (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3a0170 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x5a, 4) | inferred |
| 48 | 0x3a0170 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x5a, 4) | inferred |
| 49 | 0x3a0170 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x5a, 4) | inferred |
| 50 | 0x3a0170 | (stack, 0xffffffffffffffbf, 1) = indirect((stack, 0xffffffffffffffbf, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbf, 1) | (stack, 0xffffffffffffffbf, 1), (const, 0x5a, 4) | inferred |
| 51 | 0x3a0170 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x5a, 4) | inferred |
| 52 | 0x3a0170 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x5a, 4) | inferred |
| 53 | 0x3a0170 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x5a, 4) | inferred |
| 54 | 0x3a0170 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x5a, 4) | inferred |
| 55 | 0x3a0170 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x5a, 4) | inferred |
| 56 | 0x3a0170 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | inferred |
| 57 | 0x3a0174 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x3a0174 | if ((unique, 0x31300, 1)) goto (ram, 0x3a0238, 1) |  | (ram, 0x3a0238, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x3a0188 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 60 | 0x3a0188 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffbc, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffbc, 1) | inferred |
| 61 | 0x3a018c | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 62 | 0x3a018c | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 63 | 0x3a018c | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffffbd, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffffbd, 1) | inferred |
| 64 | 0x3a0190 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 65 | 0x3a0190 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 66 | 0x3a0190 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffffbe, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 67 | 0x3a0194 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 68 | 0x3a0194 | (register, 0x4058, 4) = int_zext((stack, 0xffffffffffffffbf, 1)) | (register, 0x4058, 4) | (stack, 0xffffffffffffffbf, 1) | inferred |
| 69 | 0x3a0198 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000115, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000115, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3a0198 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a01a8, 1) |  | (ram, 0x3a01a8, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x3a0198 | (unique, 0x10000115, 1) = cast((stack, 0xffffffffffffffbc, 1)) | (unique, 0x10000115, 1) | (stack, 0xffffffffffffffbc, 1) | inferred |
| 72 | 0x3a019c | (unique, 0x56900, 4) = int_2comp((unique, 0x5a100, 4)) | (unique, 0x56900, 4) | (unique, 0x5a100, 4) | inferred |
| 73 | 0x3a01a0 | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x7fffffff, 4) | inferred |
| 74 | 0x3a01a4 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 75 | 0x3a01a8 | (register, 0x4010, 4) = phi((unique, 0x5a100, 4), (unique, 0x56900, 4)) | (register, 0x4010, 4) | (unique, 0x5a100, 4), (unique, 0x56900, 4) | inferred |
| 76 | 0x3a01b8 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x18, 4) | inferred |
| 77 | 0x3a01b8 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffc0, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc0, 1) | inferred |
| 78 | 0x3a01bc | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 79 | 0x3a01bc | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 80 | 0x3a01bc | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffffc1, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffffc1, 1) | inferred |
| 81 | 0x3a01c0 | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 82 | 0x3a01c0 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 83 | 0x3a01c0 | (register, 0x4050, 4) = int_zext((stack, 0xffffffffffffffc2, 1)) | (register, 0x4050, 4) | (stack, 0xffffffffffffffc2, 1) | inferred |
| 84 | 0x3a01c4 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4058, 4) | inferred |
| 85 | 0x3a01c4 | (register, 0x4058, 4) = int_zext((stack, 0xffffffffffffffc3, 1)) | (register, 0x4058, 4) | (stack, 0xffffffffffffffc3, 1) | inferred |
| 86 | 0x3a01c8 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000116, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000116, 1), (const, 0x0, 1) | inferred |
| 87 | 0x3a01c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3a01d8, 1) |  | (ram, 0x3a01d8, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x3a01c8 | (unique, 0x10000116, 1) = cast((stack, 0xffffffffffffffc0, 1)) | (unique, 0x10000116, 1) | (stack, 0xffffffffffffffc0, 1) | inferred |
| 89 | 0x3a01cc | (unique, 0x56900, 4) = int_2comp((unique, 0x5a100, 4)) | (unique, 0x56900, 4) | (unique, 0x5a100, 4) | inferred |
| 90 | 0x3a01d0 | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x7fffffff, 4) | inferred |
| 91 | 0x3a01d4 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 92 | 0x3a01d8 | (register, 0x4018, 4) = phi((unique, 0x5a100, 4), (unique, 0x56900, 4)) | (register, 0x4018, 4) | (unique, 0x5a100, 4), (unique, 0x56900, 4) | inferred |
| 93 | 0x3a01e4 | (ram, 0x31ef00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x31ef00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 94 | 0x3a01e4 | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffffc4, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffffc4, 1) | inferred |
| 95 | 0x3a01e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdd, 4) | inferred |
| 96 | 0x3a01e8 | branch((ram, 0x3a0238, 1)) |  | (ram, 0x3a0238, 1) | inferred |
| 97 | 0x3a01f4 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 98 | 0x3a01f4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x128, 4) | inferred |
| 99 | 0x3a01fc | (register, 0x4008, 8) = copy((const, 0x816dc8, 8)) | (register, 0x4008, 8) | (const, 0x816dc8, 8) | inferred |
| 100 | 0x3a0200 | branch((ram, 0x3a0230, 1)) |  | (ram, 0x3a0230, 1) | inferred |
| 101 | 0x3a020c | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 102 | 0x3a020c | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x10c, 4) | inferred |
| 103 | 0x3a0214 | (unique, 0x23700, 8) = copy((const, 0x836ac5, 8)) | (unique, 0x23700, 8) | (const, 0x836ac5, 8) | inferred |
| 104 | 0x3a0218 | branch((ram, 0x3a0230, 1)) |  | (ram, 0x3a0230, 1) | inferred |
| 105 | 0x3a0224 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4010, 4) | inferred |
| 106 | 0x3a0224 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x11c, 4) | inferred |
| 107 | 0x3a022c | (unique, 0x23700, 8) = copy((const, 0x815575, 8)) | (unique, 0x23700, 8) | (const, 0x815575, 8) | inferred |
| 108 | 0x3a0230 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x3a0230 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 110 | 0x3a0234 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x3a0234 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x118, 4) | inferred |
| 112 | 0x3a0238 | (unique, 0x10000117, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000117, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 113 | 0x3a0238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x3a0238 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 115 | 0x3a0238 | (unique, 0xc200, 8) = cast((unique, 0x10000117, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8) | inferred |
| 116 | 0x3a0240 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 117 | 0x3a0244 | if ((register, 0x108, 1)) goto (ram, 0x3a026c, 1) |  | (ram, 0x3a026c, 1), (register, 0x108, 1) | inferred |
| 118 | 0x3a0258 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x3a0268 | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100000d9, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100000d9, 8) | inferred |
| 120 | 0x3a0268 | return  |  | (const, 0x1, 4) | inferred |
| 121 | 0x3a0268 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x13c, 4) | inferred |
| 122 | 0x3a0268 | (unique, 0x100000d9, 8) = copy((const, 0x816dd5, 8)) | (unique, 0x100000d9, 8) | (const, 0x816dd5, 8) | inferred |
| 123 | 0x3a026c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 124 | 0x3a026c | return  |  | (const, 0x1, 4) | inferred |
| 125 | 0x3a026c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x106, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -65 | local_41 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0100\n0x3a012c"]
    BB1["Block 1\n0x3a025c\n0x3a0268"]
    BB2["Block 2\n0x3a0130\n0x3a0130"]
    BB3["Block 3\n0x3a01ec\n0x3a0200"]
    BB4["Block 4\n0x3a0134\n0x3a0134"]
    BB5["Block 5\n0x3a0138\n0x3a013c"]
    BB6["Block 6\n0x3a021c\n0x3a022c"]
    BB7["Block 7\n0x3a0140\n0x3a0144"]
    BB8["Block 8\n0x3a0204\n0x3a0218"]
    BB9["Block 9\n0x3a0230\n0x3a0234"]
    BB10["Block 10\n0x3a0148\n0x3a0174"]
    BB11["Block 11\n0x3a0178\n0x3a0198"]
    BB12["Block 12\n0x3a019c\n0x3a01a4"]
    BB13["Block 13\n0x3a01a8\n0x3a01c8"]
    BB14["Block 14\n0x3a01cc\n0x3a01d4"]
    BB15["Block 15\n0x3a01d8\n0x3a01e8"]
    BB16["Block 16\n0x3a0238\n0x3a0244"]
    BB17["Block 17\n0x3a026c\n0x3a026c"]
    BB18["Block 18\n0x3a0248\n0x3a0258"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a0100 | 0x3a012c | 0 | 2 |
| 1 | 0x3a025c | 0x3a0268 | 1 | 0 |
| 2 | 0x3a0130 | 0x3a0130 | 1 | 2 |
| 3 | 0x3a01ec | 0x3a0200 | 1 | 1 |
| 4 | 0x3a0134 | 0x3a0134 | 1 | 2 |
| 5 | 0x3a0138 | 0x3a013c | 1 | 2 |
| 6 | 0x3a021c | 0x3a022c | 1 | 1 |
| 7 | 0x3a0140 | 0x3a0144 | 2 | 2 |
| 8 | 0x3a0204 | 0x3a0218 | 1 | 1 |
| 9 | 0x3a0230 | 0x3a0234 | 3 | 1 |
| 10 | 0x3a0148 | 0x3a0174 | 1 | 2 |
| 11 | 0x3a0178 | 0x3a0198 | 1 | 2 |
| 12 | 0x3a019c | 0x3a01a4 | 1 | 1 |
| 13 | 0x3a01a8 | 0x3a01c8 | 2 | 2 |
| 14 | 0x3a01cc | 0x3a01d4 | 1 | 1 |
| 15 | 0x3a01d8 | 0x3a01e8 | 2 | 1 |
| 16 | 0x3a0238 | 0x3a0244 | 3 | 2 |
| 17 | 0x3a026c | 0x3a026c | 1 | 0 |
| 18 | 0x3a0248 | 0x3a0258 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3a0100\n0x3a012f"]
    BB1["Block 1\n0x3a0130\n0x3a0133"]
    BB2["Block 2\n0x3a0134\n0x3a0137"]
    BB3["Block 3\n0x3a0138\n0x3a013f"]
    BB4["Block 4\n0x3a0140\n0x3a0147"]
    BB5["Block 5\n0x3a0148\n0x3a0177"]
    BB6["Block 6\n0x3a0178\n0x3a019b"]
    BB7["Block 7\n0x3a019c\n0x3a01a7"]
    BB8["Block 8\n0x3a01a8\n0x3a01cb"]
    BB9["Block 9\n0x3a01cc\n0x3a01d7"]
    BB10["Block 10\n0x3a01d8\n0x3a01eb"]
    BB11["Block 11\n0x3a01ec\n0x3a0203"]
    BB12["Block 12\n0x3a0204\n0x3a021b"]
    BB13["Block 13\n0x3a021c\n0x3a022f"]
    BB14["Block 14\n0x3a0230\n0x3a0237"]
    BB15["Block 15\n0x3a0238\n0x3a0247"]
    BB16["Block 16\n0x3a0248\n0x3a025b"]
    BB17["Block 17\n0x3a025c\n0x3a026b"]
    BB18["Block 18\n0x3a026c\n0x3a026f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a0100 | 0x3a012f | 12 |
| 1 | 0x3a0130 | 0x3a0133 | 1 |
| 2 | 0x3a0134 | 0x3a0137 | 1 |
| 3 | 0x3a0138 | 0x3a013f | 2 |
| 4 | 0x3a0140 | 0x3a0147 | 2 |
| 5 | 0x3a0148 | 0x3a0177 | 12 |
| 6 | 0x3a0178 | 0x3a019b | 9 |
| 7 | 0x3a019c | 0x3a01a7 | 3 |
| 8 | 0x3a01a8 | 0x3a01cb | 9 |
| 9 | 0x3a01cc | 0x3a01d7 | 3 |
| 10 | 0x3a01d8 | 0x3a01eb | 5 |
| 11 | 0x3a01ec | 0x3a0203 | 6 |
| 12 | 0x3a0204 | 0x3a021b | 6 |
| 13 | 0x3a021c | 0x3a022f | 5 |
| 14 | 0x3a0230 | 0x3a0237 | 2 |
| 15 | 0x3a0238 | 0x3a0247 | 4 |
| 16 | 0x3a0248 | 0x3a025b | 5 |
| 17 | 0x3a025c | 0x3a026b | 4 |
| 18 | 0x3a026c | 0x3a026f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 2 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 2 | 16 |
| 16 | 17 |
| 16 | 18 |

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
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x31ef00, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fe80, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_handle_oFFs["png_handle_oFFs"]
    png_handle_oFFs_caller["png_handle_oFFs"]
    png_handle_oFFs_caller --> png_handle_oFFs
    None_callee[""]
    png_handle_oFFs -->|"call"| None_callee
    png_read_data_callee["png_read_data"]
    png_handle_oFFs -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_handle_oFFs -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_oFFs -->|"call"| png_crc_finish_callee
    png_set_oFFs_callee["png_set_oFFs"]
    png_handle_oFFs -->|"call"| png_set_oFFs_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_oFFs -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_oFFs -->|"call"| png_crc_finish_callee
    png_crc_finish_callee["png_crc_finish"]
    png_handle_oFFs -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_handle_oFFs -->|"call"| png_chunk_benign_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_handle_oFFs -->|"call"| png_chunk_error_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_handle_oFFs -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_oFFs` | `—` | `0x322a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3a0114` | No | No |  |
| `png_read_data` | `—` | `0x31cf50` | `0x3a0154` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a0164` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0170` | No | No |  |
| `png_set_oFFs` | `—` | `0x31ef00` | `0x3a01e4` | No | Yes | png_set_oFFs |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a01f4` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a020c` | No | No |  |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a0224` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a0234` | No | Yes | png_chunk_benign_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x3a0268` | No | Yes | png_chunk_error |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3a026c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425b0` | — | — | DATA | No | Yes |
| `0x322a0c` | png_handle_oFFs | — | COMPUTED_CALL | Yes | Yes |
| `0x86a3d0` | — | — | INDIRECTION | No | Yes |
| `0x895838` | — | — | DATA | No | Yes |
