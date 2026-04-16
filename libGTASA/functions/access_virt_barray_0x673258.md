# Function: `access_virt_barray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673258` |
| **Signature** | `JBLOCKARRAY access_virt_barray(j_common_ptr cinfo, jvirt_barray_ptr ptr, JDIMENSION start_row, JDIMENSION num_rows, boolean writable)` |
| **Return Type** | `typedef JBLOCKARRAY JBLOCKROW *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 223 |
| **Body Range** | `0x673258` .. `0x6735d3` |

## Function Metadata

**Comment:**

JMEMMGR.C:841
DWARF DIE: cad433
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673258
 * Signature: JBLOCKARRAY access_virt_barray(j_common_ptr cinfo, jvirt_barray_ptr ptr, JDIMENSION start_row, JDIMENSION num_rows, boolean writable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: jzero_far @ 0x31c700 | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef jvirt_barray_ptr jvirt_barray_control * | typedef jvirt_barray_ptr jvirt_barray_control
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 */

/* JMEMMGR.C:841
   DWARF DIE: cad433
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JBLOCKARRAY
access_virt_barray(j_common_ptr cinfo,jvirt_barray_ptr ptr,JDIMENSION start_row,JDIMENSION num_rows,
                  boolean writable)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  boolean bVar4;
  ulong uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
                    /* Unresolved local var: JDIMENSION end_row@[???]
                       Unresolved local var: JDIMENSION undef_row@[???] */
  uVar1 = num_rows + start_row;
  if (((ptr->rows_in_array < uVar1) || (ptr->maxaccess < num_rows)) ||
     (ptr->mem_buffer == (JBLOCKARRAY)0x0)) {
    cinfo->err->msg_code = 0x16;
    (*cinfo->err->error_exit)(cinfo);
  }
  if ((start_row < ptr->cur_start_row) || (ptr->rows_in_mem + ptr->cur_start_row < uVar1)) {
    if (ptr->b_s_open == '\0') {
      cinfo->err->msg_code = 0x45;
      (*cinfo->err->error_exit)(cinfo);
    }
    if (ptr->dirty != '\0') {
                    /* Begin: inline void do_barray_io(j_common_ptr cinfo, jvirt_barray_ptr ptr,
                       boolean writing)
                       Unresolved local var: long i@[???]
                       Unresolved local var: long thisrow@[???]
                       Unresolved local var: long rows@[???]
                       Unresolved local var: long bytesperrow@[???]
                       Unresolved local var: long file_offset@[???]
                       Unresolved local var: long byte_count@[???] */
      uVar7 = ptr->rows_in_mem;
      if (uVar7 != 0) {
        uVar8 = (ulong)ptr->cur_start_row;
        uVar9 = ptr->first_undef_row - uVar8;
        uVar5 = (ulong)ptr->rowsperchunk;
        if ((ulong)uVar7 <= (ulong)ptr->rowsperchunk) {
          uVar5 = (ulong)uVar7;
        }
        if ((long)uVar9 <= (long)uVar5) {
          uVar5 = uVar9;
        }
        uVar9 = ptr->rows_in_array - uVar8;
        if ((long)uVar9 <= (long)uVar5) {
          uVar5 = uVar9;
        }
        if (0 < (long)uVar5) {
          lVar13 = 0;
          lVar14 = (ulong)ptr->blocksperrow * 0x80;
          lVar11 = lVar14 * uVar8;
          do {
            lVar12 = uVar5 * lVar14;
            (*(ptr->b_s_info).write_backing_store)
                      (cinfo,&ptr->b_s_info,ptr->mem_buffer[lVar13],lVar11,lVar12);
            uVar5 = (ulong)ptr->rowsperchunk;
            lVar13 = lVar13 + uVar5;
            if ((long)(ulong)ptr->rows_in_mem <= lVar13) break;
            uVar8 = (ulong)ptr->rows_in_mem - lVar13;
            if ((long)uVar8 <= (long)uVar5) {
              uVar5 = uVar8;
            }
            lVar2 = lVar13 + (ulong)ptr->cur_start_row;
            uVar8 = (ulong)ptr->first_undef_row - lVar2;
            if ((long)uVar8 <= (long)uVar5) {
              uVar5 = uVar8;
            }
            uVar8 = (ulong)ptr->rows_in_array - lVar2;
            if ((long)uVar8 <= (long)uVar5) {
              uVar5 = uVar8;
            }
            lVar11 = lVar12 + lVar11;
          } while (0 < (long)uVar5);
        }
      }
      ptr->dirty = '\0';
    }
    if (ptr->cur_start_row < start_row) {
      uVar3 = ptr->rows_in_mem;
      uVar5 = (ulong)uVar3;
      ptr->cur_start_row = start_row;
                    /* Begin: inline void do_barray_io(j_common_ptr cinfo, jvirt_barray_ptr ptr,
                       boolean writing)
                       Unresolved local var: long i@[???]
                       Unresolved local var: long thisrow@[???]
                       Unresolved local var: long rows@[???]
                       Unresolved local var: long bytesperrow@[???]
                       Unresolved local var: long file_offset@[???]
                       Unresolved local var: long byte_count@[???] */
      uVar7 = start_row;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: long ltemp@[???] */
      uVar3 = ptr->rows_in_mem;
      uVar5 = (ulong)uVar3;
      uVar7 = (uint)(uVar1 - uVar5);
      if ((long)(uVar1 - uVar5) < 1) {
        uVar7 = 0;
      }
      ptr->cur_start_row = uVar7;
    }
    if (uVar3 != 0) {
      uVar9 = (ulong)uVar7;
      uVar10 = ptr->first_undef_row - uVar9;
      uVar8 = (ulong)ptr->rowsperchunk;
      if (uVar5 <= ptr->rowsperchunk) {
        uVar8 = uVar5;
      }
      if ((long)uVar10 <= (long)uVar8) {
        uVar8 = uVar10;
      }
      uVar5 = ptr->rows_in_array - uVar9;
      if ((long)uVar5 <= (long)uVar8) {
        uVar8 = uVar5;
      }
      if (0 < (long)uVar8) {
        lVar13 = 0;
        lVar14 = (ulong)ptr->blocksperrow * 0x80;
        lVar11 = lVar14 * uVar9;
        do {
          lVar12 = uVar8 * lVar14;
          (*(ptr->b_s_info).read_backing_store)
                    (cinfo,&ptr->b_s_info,ptr->mem_buffer[lVar13],lVar11,lVar12);
          uVar8 = (ulong)ptr->rowsperchunk;
          lVar13 = lVar13 + uVar8;
          if ((long)(ulong)ptr->rows_in_mem <= lVar13) break;
          uVar5 = (ulong)ptr->rows_in_mem - lVar13;
          if ((long)uVar5 <= (long)uVar8) {
            uVar8 = uVar5;
          }
          lVar2 = lVar13 + (ulong)ptr->cur_start_row;
          uVar5 = (ulong)ptr->first_undef_row - lVar2;
          if ((long)uVar5 <= (long)uVar8) {
            uVar8 = uVar5;
          }
          uVar5 = (ulong)ptr->rows_in_array - lVar2;
          if ((long)uVar5 <= (long)uVar8) {
            uVar8 = uVar5;
          }
          lVar11 = lVar12 + lVar11;
        } while (0 < (long)uVar8);
      }
    }
  }
  uVar7 = ptr->first_undef_row;
  if (uVar1 <= uVar7) goto LAB_00673598;
  if (uVar7 < start_row) {
    uVar7 = start_row;
    if (writable != '\0') {
      cinfo->err->msg_code = 0x16;
      (*cinfo->err->error_exit)(cinfo);
LAB_00673514:
      bVar6 = true;
      ptr->first_undef_row = uVar1;
      goto LAB_0067351c;
    }
    bVar6 = false;
    bVar4 = ptr->pre_zero;
  }
  else {
    bVar6 = false;
    if (writable != '\0') goto LAB_00673514;
LAB_0067351c:
    bVar4 = ptr->pre_zero;
  }
  if (bVar4 == '\0') {
    if (!bVar6) {
      cinfo->err->msg_code = 0x16;
      (*cinfo->err->error_exit)(cinfo);
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: size_t bytesperrow@[???] */
    uVar7 = uVar7 - ptr->cur_start_row;
    uVar1 = uVar1 - ptr->cur_start_row;
    if (uVar7 < uVar1) {
      uVar3 = ptr->blocksperrow;
      uVar5 = (ulong)uVar7;
      do {
        jzero_far(ptr->mem_buffer[uVar5],(ulong)uVar3 << 7);
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
    }
  }
LAB_00673598:
  if (writable != '\0') {
    ptr->dirty = '\x01';
  }
  return ptr->mem_buffer + (start_row - ptr->cur_start_row);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x673278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x673280` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 3 | `0x673290` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x673290` | **CBRANCH** | `` | `(ram, 0x6732a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x673294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x673294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x673298` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 8 | `0x67329c` | **CBRANCH** | `` | `(ram, 0x6732a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6732a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 10 | `0x6732a0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6732a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x6732a4` | **CBRANCH** | `` | `(ram, 0x6732c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6732a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 14 | `0x6732a8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6732b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 16 | `0x6732b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6732b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 18 | `0x6732b8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6732bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 20 | `0x6732bc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6732c0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6732c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6732c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6732cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x6732cc` | **CBRANCH** | `` | `(ram, 0x6732e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6732d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6732d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6732d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 29 | `0x6732dc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 30 | `0x6732dc` | **CBRANCH** | `` | `(ram, 0x6734cc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6732e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x6732e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6732e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x6732e4` | **CBRANCH** | `` | `(ram, 0x673304, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6732e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 36 | `0x6732e8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6732f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45, 4)` | Store value to memory address |
| 38 | `0x6732f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6732f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 40 | `0x6732f8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6732fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 42 | `0x6732fc` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x673300` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x673304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x673304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x673308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x673308` | **CBRANCH** | `` | `(ram, 0x6733d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x67330c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x67330c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x67330c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x673310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x673310` | **CBRANCH** | `` | `(ram, 0x6733cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x673314` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x673314` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x673314` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 56 | `0x673314` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x673314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x673314` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x673318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x673318` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x673318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x67331c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x67331c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x67331c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x673324` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x48200, 8)` | Integer subtraction |
| 66 | `0x673328` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (unique, 0x47e00, 8)` | Unsigned integer less-than-or-equal (<=) |
| 67 | `0x673328` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x673328` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000471, 8), (unique, 0x10000479, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x673328` | **COPY** | `(unique, 0x10000471, 8)` | `(unique, 0x47e00, 8)` | Direct copy/assignment of a value |
| 70 | `0x673328` | **COPY** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x673330` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000495, 8), (unique, 0x1000049d, 8)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x673330` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x673330` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000451, 8), (unique, 0x10000459, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x673330` | **COPY** | `(unique, 0x10000451, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 75 | `0x673330` | **COPY** | `(unique, 0x10000459, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 76 | `0x673330` | **CAST** | `(unique, 0x10000495, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 77 | `0x673330` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 78 | `0x673334` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (unique, 0x48200, 8)` | Integer subtraction |
| 79 | `0x67333c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100004a5, 8), (unique, 0x100004ad, 8)` | Signed integer less-than-or-equal (<=) |
| 80 | `0x67333c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x67333c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000439, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x67333c` | **COPY** | `(unique, 0x10000431, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 83 | `0x67333c` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 84 | `0x67333c` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 85 | `0x67333c` | **CAST** | `(unique, 0x100004ad, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 86 | `0x673344` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100004b5, 8)` | Signed integer less-than (<) |
| 87 | `0x673344` | **CBRANCH** | `` | `(ram, 0x6733cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x673344` | **CAST** | `(unique, 0x100004b5, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 89 | `0x673348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x673348` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x673348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x67334c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x673350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x673354` | **INT_MULT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 8), (const, 0x80, 8)` | Integer multiplication |
| 95 | `0x673358` | **INT_MULT** | `(register, 0x40c0, 8)` | `(register, 0x40e0, 8), (unique, 0x48200, 8)` | Integer multiplication |
| 96 | `0x67335c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 97 | `0x67335c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x67335c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x67335c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67335c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x673360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x673360` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x673360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x673364` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer multiplication |
| 105 | `0x67336c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x67336c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x67337c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 108 | `0x673380` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 109 | `0x673380` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x673380` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 111 | `0x673380` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x673380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x673380` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x673384` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x48200, 8)` | Integer addition |
| 115 | `0x67338c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100004bd, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 116 | `0x67338c` | **CBRANCH** | `` | `(ram, 0x6733cc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 117 | `0x67338c` | **CAST** | `(unique, 0x100004bd, 8)` | `(unique, 0x47e00, 8)` | Type cast without changing bit representation |
| 118 | `0x673390` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 119 | `0x673390` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x673390` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 121 | `0x673390` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x673390` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x673390` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x673394` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x47e00, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 125 | `0x673398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x673398` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x673398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6733a0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100004c5, 8), (unique, 0x100004cd, 8)` | Signed integer less-than-or-equal (<=) |
| 129 | `0x6733a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6733a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000411, 8), (unique, 0x10000419, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6733a0` | **COPY** | `(unique, 0x10000411, 8)` | `(unique, 0x48200, 8)` | Direct copy/assignment of a value |
| 132 | `0x6733a0` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 133 | `0x6733a0` | **CAST** | `(unique, 0x100004c5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 134 | `0x6733a0` | **CAST** | `(unique, 0x100004cd, 8)` | `(unique, 0x48200, 8)` | Type cast without changing bit representation |
| 135 | `0x6733a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x47e00, 8)` | Integer addition |
| 136 | `0x6733a8` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 137 | `0x6733b0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100004d5, 8), (unique, 0x100004dd, 8)` | Signed integer less-than-or-equal (<=) |
| 138 | `0x6733b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6733b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f1, 8), (unique, 0x100003f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6733b0` | **COPY** | `(unique, 0x100003f1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 141 | `0x6733b0` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 142 | `0x6733b0` | **CAST** | `(unique, 0x100004d5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 143 | `0x6733b0` | **CAST** | `(unique, 0x100004dd, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 144 | `0x6733b4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 145 | `0x6733bc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100004e5, 8), (unique, 0x100004ed, 8)` | Signed integer less-than-or-equal (<=) |
| 146 | `0x6733bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6733bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d1, 8), (unique, 0x100003d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6733bc` | **COPY** | `(unique, 0x100003d1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 149 | `0x6733bc` | **COPY** | `(unique, 0x100003d9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 150 | `0x6733bc` | **CAST** | `(unique, 0x100004e5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 151 | `0x6733bc` | **CAST** | `(unique, 0x100004ed, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 152 | `0x6733c4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8)` | Integer addition |
| 153 | `0x6733c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (unique, 0x100004f5, 8)` | Signed integer less-than (<) |
| 154 | `0x6733c8` | **CBRANCH** | `` | `(ram, 0x67335c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6733c8` | **CAST** | `(unique, 0x100004f5, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 156 | `0x6733cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x6733cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6733d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x6733d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6733d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 161 | `0x6733d8` | **CBRANCH** | `` | `(ram, 0x6733f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6733dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x6733dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x6733dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6733e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 166 | `0x6733e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6733e8` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 168 | `0x6733f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x6733f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x6733f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6733f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x6733f8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 173 | `0x673400` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100004fd, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 174 | `0x673400` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x673400` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x673400` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x673400` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x673400` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 179 | `0x673404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 180 | `0x673404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x673408` | **INT_NOTEQUAL** | `(unique, 0x10000354, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x673408` | **CBRANCH** | `` | `(ram, 0x6734cc, 1), (unique, 0x10000354, 1)` | Conditional branch based on boolean condition |
| 183 | `0x673408` | **MULTIEQUAL** | `(unique, 0x1000034c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x673408` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(unique, 0x10000489, 4), (unique, 0x1000048d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x673408` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x673408` | **COPY** | `(unique, 0x10000489, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 187 | `0x67340c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x67340c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x67340c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x673410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x673410` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x673410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x673418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x673418` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x673418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x67341c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000355, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x673424` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer subtraction |
| 198 | `0x673428` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x1000034c, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 199 | `0x673428` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x673428` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000461, 8), (unique, 0x10000469, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x673428` | **COPY** | `(unique, 0x10000461, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 202 | `0x673428` | **COPY** | `(unique, 0x10000469, 8)` | `(unique, 0x1000034c, 8)` | Direct copy/assignment of a value |
| 203 | `0x673430` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000505, 8), (unique, 0x1000050d, 8)` | Signed integer less-than-or-equal (<=) |
| 204 | `0x673430` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x673430` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000441, 8), (unique, 0x10000449, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x673430` | **COPY** | `(unique, 0x10000441, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 207 | `0x673430` | **COPY** | `(unique, 0x10000449, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 208 | `0x673430` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 209 | `0x673430` | **CAST** | `(unique, 0x1000050d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 210 | `0x673434` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer subtraction |
| 211 | `0x67343c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000515, 8), (unique, 0x1000051d, 8)` | Signed integer less-than-or-equal (<=) |
| 212 | `0x67343c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x67343c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000421, 8), (unique, 0x10000429, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x67343c` | **COPY** | `(unique, 0x10000421, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 215 | `0x67343c` | **COPY** | `(unique, 0x10000429, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 216 | `0x67343c` | **CAST** | `(unique, 0x10000515, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 217 | `0x67343c` | **CAST** | `(unique, 0x1000051d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 218 | `0x673444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000525, 8)` | Signed integer less-than (<) |
| 219 | `0x673444` | **CBRANCH** | `` | `(ram, 0x6734cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x673444` | **CAST** | `(unique, 0x10000525, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 221 | `0x673448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x673448` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x673448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x67344c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 225 | `0x673450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x673454` | **INT_MULT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 8), (const, 0x80, 8)` | Integer multiplication |
| 227 | `0x673458` | **INT_MULT** | `(register, 0x40c0, 8)` | `(register, 0x40e0, 8), (register, 0x4048, 8)` | Integer multiplication |
| 228 | `0x67345c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 229 | `0x67345c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x67345c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x67345c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x67345c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x673460` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 234 | `0x673460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x673460` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x673464` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8)` | Integer multiplication |
| 237 | `0x67346c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x67346c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x67347c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 240 | `0x673480` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 241 | `0x673480` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x673480` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 243 | `0x673480` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x673480` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x673480` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x673484` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x48200, 8)` | Integer addition |
| 247 | `0x67348c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x1000052d, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 248 | `0x67348c` | **CBRANCH** | `` | `(ram, 0x6734cc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x67348c` | **CAST** | `(unique, 0x1000052d, 8)` | `(unique, 0x47e00, 8)` | Type cast without changing bit representation |
| 250 | `0x673490` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 251 | `0x673490` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x673490` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 253 | `0x673490` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x673490` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x673490` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x673494` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x47e00, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 257 | `0x673498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x673498` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 259 | `0x673498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6734a0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000535, 8), (unique, 0x1000053d, 8)` | Signed integer less-than-or-equal (<=) |
| 261 | `0x6734a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6734a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000401, 8), (unique, 0x10000409, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6734a0` | **COPY** | `(unique, 0x10000401, 8)` | `(unique, 0x48200, 8)` | Direct copy/assignment of a value |
| 264 | `0x6734a0` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 265 | `0x6734a0` | **CAST** | `(unique, 0x10000535, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 266 | `0x6734a0` | **CAST** | `(unique, 0x1000053d, 8)` | `(unique, 0x48200, 8)` | Type cast without changing bit representation |
| 267 | `0x6734a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x47e00, 8)` | Integer addition |
| 268 | `0x6734a8` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 269 | `0x6734b0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000545, 8), (unique, 0x1000054d, 8)` | Signed integer less-than-or-equal (<=) |
| 270 | `0x6734b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6734b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e1, 8), (unique, 0x100003e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6734b0` | **COPY** | `(unique, 0x100003e1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 273 | `0x6734b0` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 274 | `0x6734b0` | **CAST** | `(unique, 0x10000545, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 275 | `0x6734b0` | **CAST** | `(unique, 0x1000054d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 276 | `0x6734b4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 277 | `0x6734bc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000555, 8), (unique, 0x1000055d, 8)` | Signed integer less-than-or-equal (<=) |
| 278 | `0x6734bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x6734bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c1, 8), (unique, 0x100003c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6734bc` | **COPY** | `(unique, 0x100003c1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 281 | `0x6734bc` | **COPY** | `(unique, 0x100003c9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 282 | `0x6734bc` | **CAST** | `(unique, 0x10000555, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 283 | `0x6734bc` | **CAST** | `(unique, 0x1000055d, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 284 | `0x6734c4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40c0, 8)` | Integer addition |
| 285 | `0x6734c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (unique, 0x10000565, 8)` | Signed integer less-than (<) |
| 286 | `0x6734c8` | **CBRANCH** | `` | `(ram, 0x67345c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6734c8` | **CAST** | `(unique, 0x10000565, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 288 | `0x6734cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x6734cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6734d0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 291 | `0x6734d4` | **CBRANCH** | `` | `(ram, 0x673598, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6734d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 293 | `0x6734dc` | **CBRANCH** | `` | `(ram, 0x67350c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6734e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 295 | `0x6734e4` | **CBRANCH** | `` | `(ram, 0x673568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6734e4` | **COPY** | `(unique, 0x10000491, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 297 | `0x6734e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 298 | `0x6734e8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6734f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 300 | `0x6734f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6734f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 302 | `0x6734f8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6734fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 304 | `0x6734fc` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x673500` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 306 | `0x673508` | **BRANCH** | `` | `(ram, 0x673514, 1)` | Unconditional jump to target address |
| 307 | `0x673510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x673510` | **CBRANCH** | `` | `(ram, 0x67351c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x673510` | **COPY** | `(unique, 0x10000171, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x673514` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000491, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x673514` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 312 | `0x673518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 313 | `0x673518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x67351c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x67351c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x67351c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x10000171, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x67351c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x673524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x673524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x673528` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000016c, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 321 | `0x67352c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 322 | `0x673530` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 323 | `0x673534` | **CBRANCH** | `` | `(ram, 0x673598, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 324 | `0x673538` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x673538` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x673538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x67353c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x673540` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 329 | `0x673544` | **INT_LEFT** | `(register, 0x40b0, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Left bit shift |
| 330 | `0x673548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 331 | `0x673548` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x673548` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x673550` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 334 | `0x673550` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x673554` | **CALL** | `` | `(ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 336 | `0x673558` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 337 | `0x67355c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 338 | `0x673560` | **CBRANCH** | `` | `(ram, 0x673548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x673568` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 340 | `0x673570` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x673570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x673574` | **INT_EQUAL** | `(unique, 0x1000016b, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 343 | `0x673574` | **CBRANCH** | `` | `(ram, 0x673524, 1), (unique, 0x1000016b, 1)` | Conditional branch based on boolean condition |
| 344 | `0x673574` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000491, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x673574` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x673574` | **MULTIEQUAL** | `(unique, 0x10000170, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x673578` | **CBRANCH** | `` | `(ram, 0x673598, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 348 | `0x673578` | **BOOL_NEGATE** | `(unique, 0x10000173, 1)` | `(unique, 0x10000170, 1)` | Boolean NOT (logical negation) |
| 349 | `0x67357c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 350 | `0x67357c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x673588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 352 | `0x673588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x67358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 354 | `0x67358c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x673590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 356 | `0x673590` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x673594` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 358 | `0x67359c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 359 | `0x67359c` | **CBRANCH** | `` | `(ram, 0x6735a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6735a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 361 | `0x6735a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6735a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x6735a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6735ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 365 | `0x6735ac` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6735b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 367 | `0x6735c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 368 | `0x6735c8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 369 | `0x6735c8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x6735d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 99 | 2087 | 1988 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 51 | 813 | 762 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 459 | 475 | 16 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 323 | 342 | 19 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 755 | 774 | 19 |
| start_row | (register, 0x4010, 4) | ? | — | 51 | 2136 | 2085 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 835 | 2094 | 1259 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 811 | 2094 | 1283 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 396 | 2094 | 1698 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 472 | 473 | 1 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 594 | 2023 | 1429 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 592 | 2023 | 1431 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 450 | 2023 | 1573 |
| ptr | (register, 0x4008, 8) | ? | — | 2032 | 2090 | 58 |
| writable | (register, 0x4020, 1) | ? | — | 429 | 598 | 169 |
| num_rows | (register, 0x4018, 4) | ? | — | 51 | 72 | 21 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 277 | 1653 | 1376 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 709 | 1651 | 942 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 277 | 2100 | 1823 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 239 | 1653 | 1414 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 709 | 2101 | 1392 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 671 | 1651 | 980 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 247 | 253 | 6 |
| lVar14 | (register, 0x40e0, 8) | ? | — | 679 | 685 | 6 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 490 | 1624 | 1134 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1072 | 2141 | 1069 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1064 | 2149 | 1085 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1074 | 2140 | 1066 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1076 | 2138 | 1062 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1068 | 2148 | 1080 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 1070 | 2146 | 1076 |
| uVar5 | (unique, 0x48200, 8) | ? | — | 271 | 2144 | 1873 |
| uVar5 | (unique, 0x1000034c, 8) | ? | — | 622 | 2129 | 1507 |
| uVar5 | (unique, 0x100003d1, 8) | ? | — | 1064 | 2110 | 1046 |
| uVar5 | (unique, 0x100003d9, 8) | ? | — | 1064 | 2111 | 1047 |
| uVar5 | (unique, 0x100003f1, 8) | ? | — | 1068 | 2114 | 1046 |
| uVar5 | (unique, 0x100003f9, 8) | ? | — | 1068 | 2115 | 1047 |
| uVar5 | (unique, 0x10000411, 8) | ? | — | 1070 | 2118 | 1048 |
| uVar5 | (unique, 0x10000419, 8) | ? | — | 1070 | 2119 | 1049 |
| uVar5 | (unique, 0x10000431, 8) | ? | — | 1072 | 2122 | 1050 |
| uVar5 | (unique, 0x10000439, 8) | ? | — | 1072 | 2123 | 1051 |
| uVar5 | (unique, 0x10000451, 8) | ? | — | 1074 | 2126 | 1052 |
| uVar5 | (unique, 0x10000459, 8) | ? | — | 1074 | 2127 | 1053 |
| uVar5 | (unique, 0x10000471, 8) | ? | — | 1076 | 2130 | 1054 |
| uVar5 | (unique, 0x10000479, 8) | ? | — | 1076 | 2131 | 1055 |
| uVar5 | (register, 0x4040, 8) | ? | — | 253 | 1487 | 1234 |
| uVar5 | (register, 0x4040, 8) | ? | — | 812 | 2091 | 1279 |
| uVar5 | (register, 0x4040, 8) | ? | — | 397 | 2091 | 1694 |
| uVar5 | (register, 0x4048, 8) | ? | — | 732 | 2157 | 1425 |
| uVar5 | (register, 0x4048, 8) | ? | — | 774 | 2161 | 1387 |
| uVar5 | (register, 0x4050, 8) | ? | — | 641 | 2153 | 1512 |
| uVar5 | (register, 0x4050, 8) | ? | — | 759 | 2159 | 1400 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 490 | 2104 | 1614 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 474 | 1624 | 1150 |
| bVar6 | (unique, 0x10000170, 1) | ? | — | 2025 | 2027 | 2 |
| bVar6 | (unique, 0x10000171, 1) | ? | — | 2028 | 2029 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2027 | 2031 | 4 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2027 | 2028 | 1 |
| bVar6 | (register, 0x4048, 1) | ? | — | 2028 | 2030 | 2 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 834 | 2134 | 1300 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 831 | 1058 | 227 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 161 | 163 | 2 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 405 | 1735 | 1330 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 457 | 474 | 17 |
| uVar7 | (unique, 0x1000016c, 4) | ? | — | 457 | 2020 | 1563 |
| uVar7 | (unique, 0x10000355, 4) | ? | — | 610 | 2093 | 1483 |
| uVar7 | (unique, 0x10000489, 4) | ? | — | 2093 | 2134 | 41 |
| uVar7 | (unique, 0x1000048d, 4) | ? | — | 2093 | 2135 | 42 |
| uVar7 | (unique, 0x10000491, 4) | ? | — | 1735 | 2136 | 401 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1733 | 2020 | 287 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1733 | 1735 | 2 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1058 | 1516 | 458 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1071 | 2155 | 1084 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1061 | 2163 | 1102 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1073 | 2154 | 1081 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1075 | 2152 | 1077 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1067 | 2162 | 1095 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 1069 | 2160 | 1091 |
| uVar8 | (unique, 0x48200, 8) | ? | — | 170 | 248 | 78 |
| uVar8 | (unique, 0x48200, 8) | ? | — | 703 | 2158 | 1455 |
| uVar8 | (unique, 0x100003c1, 8) | ? | — | 1061 | 2108 | 1047 |
| uVar8 | (unique, 0x100003c9, 8) | ? | — | 1061 | 2109 | 1048 |
| uVar8 | (unique, 0x100003e1, 8) | ? | — | 1067 | 2112 | 1045 |
| uVar8 | (unique, 0x100003e9, 8) | ? | — | 1067 | 2113 | 1046 |
| uVar8 | (unique, 0x10000401, 8) | ? | — | 1069 | 2116 | 1047 |
| uVar8 | (unique, 0x10000409, 8) | ? | — | 1069 | 2117 | 1048 |
| uVar8 | (unique, 0x10000421, 8) | ? | — | 1071 | 2120 | 1049 |
| uVar8 | (unique, 0x10000429, 8) | ? | — | 1071 | 2121 | 1050 |
| uVar8 | (unique, 0x10000441, 8) | ? | — | 1073 | 2124 | 1051 |
| uVar8 | (unique, 0x10000449, 8) | ? | — | 1073 | 2125 | 1052 |
| uVar8 | (unique, 0x10000461, 8) | ? | — | 1075 | 2128 | 1053 |
| uVar8 | (unique, 0x10000469, 8) | ? | — | 1075 | 2129 | 1054 |
| uVar8 | (register, 0x4040, 8) | ? | — | 685 | 1485 | 800 |
| uVar8 | (register, 0x4048, 8) | ? | — | 300 | 2143 | 1843 |
| uVar8 | (register, 0x4048, 8) | ? | — | 342 | 2147 | 1805 |
| uVar8 | (register, 0x4050, 8) | ? | — | 327 | 2145 | 1818 |
| uVar9 | (register, 0x4048, 8) | ? | — | 610 | 680 | 70 |
| uVar9 | (register, 0x4050, 8) | ? | — | 209 | 2139 | 1930 |
| uVar9 | (register, 0x4058, 8) | ? | — | 188 | 2137 | 1949 |
| uVar10 | (register, 0x4058, 8) | ? | — | 620 | 2151 | 1531 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 370 | 1630 | 1260 |
| lVar11 | (unique, 0x24100, 8) | ? | — | 802 | 1628 | 826 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 265 | 1630 | 1365 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 248 | 1630 | 1382 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 697 | 1628 | 931 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 680 | 1628 | 948 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 253 | 370 | 117 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 685 | 802 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| start_row | typedef JDIMENSION uint | 1 |
| ptr | typedef jvirt_barray_ptr jvirt_barray_control * | 1 |
| writable | typedef boolean uchar | 1 |
| num_rows | typedef JDIMENSION uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x48f00, 4) | 0x673408 | INT_NOTEQUAL@0x673408 |
| bVar4 | (unique, 0x4a100, 1) | 0x673574 | INT_EQUAL@0x673574 |
| lVar13 | (register, 0x40d8, 8) | 0x67335c | PTRADD@0x67336c, INT_ADD@0x673384 |
| lVar13 | (register, 0x40d8, 8) | 0x67345c | PTRADD@0x67346c, INT_ADD@0x673484 |
| uVar5 | (unique, 0x3b500, 8) | 0x67333c | CAST@0x673344, MULTIEQUAL@0x67335c |
| uVar5 | (unique, 0x3b500, 8) | 0x6733bc | MULTIEQUAL@0x67335c, CAST@0x6733c8 |
| uVar5 | (unique, 0x3b500, 8) | 0x673330 | CAST@0x67333c, COPY@0x67333c |
| uVar5 | (unique, 0x3b500, 8) | 0x673328 | CAST@0x673330, COPY@0x673330 |
| uVar5 | (unique, 0x3b500, 8) | 0x6733b0 | CAST@0x6733bc, COPY@0x6733bc |
| uVar5 | (unique, 0x3b500, 8) | 0x6733a0 | CAST@0x6733b0, COPY@0x6733b0 |
| uVar5 | (unique, 0x1000034c, 8) | 0x673408 | INT_LESSEQUAL@0x673428, COPY@0x673428 |
| uVar5 | (register, 0x4040, 8) | 0x67335c | INT_MULT@0x673364 |
| uVar5 | (register, 0x40b8, 8) | 0x673548 | PTRADD@0x673550, INT_ADD@0x673558 |
| bVar6 | (unique, 0x10000170, 1) | 0x673574 | BOOL_NEGATE@0x673578 |
| bVar6 | (register, 0x4048, 1) | 0x67351c | MULTIEQUAL@0x673574 |
| uVar7 | (unique, 0x3b200, 4) | 0x673400 | STORE@0x673404, COPY@0x673408 |
| uVar7 | (unique, 0x1000016c, 4) | 0x673574 | INT_SUB@0x673528 |
| uVar7 | (unique, 0x10000355, 4) | 0x673408 | INT_ZEXT@0x67341c |
| uVar7 | (register, 0x4040, 4) | 0x67351c | MULTIEQUAL@0x673574 |
| uVar7 | (register, 0x4040, 4) | 0x673514 | MULTIEQUAL@0x67351c |
| uVar8 | (unique, 0x3b500, 8) | 0x67343c | CAST@0x673444, MULTIEQUAL@0x67345c |
| uVar8 | (unique, 0x3b500, 8) | 0x6734bc | MULTIEQUAL@0x67345c, CAST@0x6734c8 |
| uVar8 | (unique, 0x3b500, 8) | 0x673430 | CAST@0x67343c, COPY@0x67343c |
| uVar8 | (unique, 0x3b500, 8) | 0x673428 | CAST@0x673430, COPY@0x673430 |
| uVar8 | (unique, 0x3b500, 8) | 0x6734b0 | CAST@0x6734bc, COPY@0x6734bc |
| uVar8 | (unique, 0x3b500, 8) | 0x6734a0 | CAST@0x6734b0, COPY@0x6734b0 |
| uVar8 | (register, 0x4040, 8) | 0x67345c | INT_MULT@0x673464 |
| lVar11 | (register, 0x40c0, 8) | 0x67335c | CALLIND@0x67337c, INT_ADD@0x6733c4 |
| lVar11 | (register, 0x40c0, 8) | 0x67345c | CALLIND@0x67347c, INT_ADD@0x6734c4 |

### SSA Def-Use Graph

Nodes: 108 | Edges: 347

## Decompiler AST

Nodes: 809 | Edges: 808

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673258 | — |
| block_1 | BlockNode | B1 | 0x673294 | — |
| block_2 | BlockNode | B2 | 0x6732a0 | — |
| block_3 | BlockNode | B3 | 0x6732a8 | — |
| block_4 | BlockNode | B4 | 0x6732c4 | — |
| block_5 | BlockNode | B5 | 0x6732d0 | — |
| block_6 | BlockNode | B6 | 0x6732e0 | — |
| block_7 | BlockNode | B7 | 0x6732e8 | — |
| block_8 | BlockNode | B8 | 0x673304 | — |
| block_9 | BlockNode | B9 | 0x67330c | — |
| block_10 | BlockNode | B10 | 0x673314 | — |
| block_11 | BlockNode | B11 | 0x673328 | — |
| block_12 | BlockNode | B12 | 0x673328 | — |
| block_13 | BlockNode | B13 | 0x673330 | — |
| block_14 | BlockNode | B14 | 0x673330 | — |
| block_15 | BlockNode | B15 | 0x67333c | — |
| block_16 | BlockNode | B16 | 0x67333c | — |
| block_17 | BlockNode | B17 | 0x673348 | — |
| block_18 | BlockNode | B18 | 0x67335c | — |
| block_19 | BlockNode | B19 | 0x673390 | — |
| block_20 | BlockNode | B20 | 0x6733a0 | — |
| block_21 | BlockNode | B21 | 0x6733a0 | — |
| block_22 | BlockNode | B22 | 0x6733b0 | — |
| block_23 | BlockNode | B23 | 0x6733b0 | — |
| block_24 | BlockNode | B24 | 0x6733bc | — |
| block_25 | BlockNode | B25 | 0x6733bc | — |
| block_26 | BlockNode | B26 | 0x6733cc | — |
| block_27 | BlockNode | B27 | 0x6733d0 | — |
| block_28 | BlockNode | B28 | 0x6733f0 | — |
| block_29 | BlockNode | B29 | 0x673400 | — |
| block_30 | BlockNode | B30 | 0x673400 | — |
| block_31 | BlockNode | B31 | 0x6733dc | — |
| block_32 | BlockNode | B32 | 0x673408 | — |
| block_33 | BlockNode | B33 | 0x67340c | — |
| block_34 | BlockNode | B34 | 0x673428 | — |
| block_35 | BlockNode | B35 | 0x673428 | — |
| block_36 | BlockNode | B36 | 0x673430 | — |
| block_37 | BlockNode | B37 | 0x673430 | — |
| block_38 | BlockNode | B38 | 0x67343c | — |
| block_39 | BlockNode | B39 | 0x67343c | — |
| block_40 | BlockNode | B40 | 0x673448 | — |
| block_41 | BlockNode | B41 | 0x67345c | — |
| block_42 | BlockNode | B42 | 0x673490 | — |
| block_43 | BlockNode | B43 | 0x6734a0 | — |
| block_44 | BlockNode | B44 | 0x6734a0 | — |
| block_45 | BlockNode | B45 | 0x6734b0 | — |
| block_46 | BlockNode | B46 | 0x6734b0 | — |
| block_47 | BlockNode | B47 | 0x6734bc | — |
| block_48 | BlockNode | B48 | 0x6734bc | — |
| block_49 | BlockNode | B49 | 0x6734cc | — |
| block_50 | BlockNode | B50 | 0x6734d8 | — |
| block_51 | BlockNode | B51 | 0x67350c | — |
| block_52 | BlockNode | B52 | 0x6734e0 | — |
| block_53 | BlockNode | B53 | 0x6734e8 | — |
| block_54 | BlockNode | B54 | 0x673514 | — |
| block_55 | BlockNode | B55 | 0x67351c | — |
| block_56 | BlockNode | B56 | 0x673568 | — |
| block_57 | BlockNode | B57 | 0x673574 | — |
| block_58 | BlockNode | B58 | 0x673578 | — |
| block_59 | BlockNode | B59 | 0x67357c | — |
| block_60 | BlockNode | B60 | 0x673524 | — |
| block_61 | BlockNode | B61 | 0x673538 | — |
| block_62 | BlockNode | B62 | 0x673548 | — |
| block_63 | BlockNode | B63 | 0x673598 | — |
| block_64 | BlockNode | B64 | 0x6735a0 | — |
| block_65 | BlockNode | B65 | 0x6735a8 | — |
| stmt_0 | StmtNode | load | 0x673278 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x673278 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x673280 | 2 |
| expr_5 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x673290 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x673290 | 4 |
| expr_9 | ExprNode | None (ram, 0x6732a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x673294 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x673294 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673298 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x67329c | 8 |
| expr_17 | ExprNode | None (ram, 0x6732a8, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6732a0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6732a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6732a4 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6732a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6732c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6732a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6732a8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6732b4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6732b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6732b8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6732b8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6732bc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6732bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000361, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6732c0 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6732c4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6732c4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6732cc | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6732cc | 25 |
| expr_51 | ExprNode | None (ram, 0x6732e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6732d0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6732d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6732d4 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6732dc | 29 |
| expr_59 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6732dc | 30 |
| expr_61 | ExprNode | None (ram, 0x6734cc, 1), (unique, 0x2000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6732e0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6732e0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x26, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6732e4 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6732e4 | 34 |
| expr_69 | ExprNode | None (ram, 0x673304, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6732e8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6732e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6732f4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6732f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6732f8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6732f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6732fc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6732fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000371, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x673300 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x673304 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x673304 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x673308 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x673308 | 47 |
| expr_95 | ExprNode | None (ram, 0x6733d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x67330c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67330c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67330c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x673310 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x673310 | 52 |
| expr_105 | ExprNode | None (ram, 0x6733cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x673314 | 53 |
| expr_107 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x673314 | 54 |
| expr_109 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | load | 0x673314 | 55 |
| expr_111 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x673314 | 56 |
| expr_113 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x673314 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x673314 | 58 |
| expr_117 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | load | 0x673318 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x673318 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x673318 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x67331c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67331c | 63 |
| expr_127 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67331c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x673324 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x48200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x673328 | 66 |
| expr_133 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 8), (unique, 0x47e00, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x673328 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x673328 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000471, 8), (unique, 0x10000479, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x673328 | 69 |
| expr_139 | ExprNode | (unique, 0x10000471, 8) (unique, 0x47e00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x673328 | 70 |
| expr_141 | ExprNode | (unique, 0x10000479, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x673330 | 71 |
| expr_143 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x673330 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x673330 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000451, 8), (unique, 0x10000459, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x673330 | 74 |
| expr_149 | ExprNode | (unique, 0x10000451, 8) (unique, 0x3b500, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x673330 | 75 |
| expr_151 | ExprNode | (unique, 0x10000459, 8) (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x673330 | 76 |
| expr_153 | ExprNode | (unique, 0x10000495, 8) (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x673330 | 77 |
| expr_155 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x673334 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (register, 0x4060, 8), (unique, 0x48200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x67333c | 79 |
| expr_159 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x67333c | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x67333c | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000431, 8), (unique, 0x10000439, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x67333c | 82 |
| expr_165 | ExprNode | (unique, 0x10000431, 8) (unique, 0x3b500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67333c | 83 |
| expr_167 | ExprNode | (unique, 0x10000439, 8) (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67333c | 84 |
| expr_169 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x67333c | 85 |
| expr_171 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x3b500, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x673344 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x100004b5, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x673344 | 87 |
| expr_175 | ExprNode | None (ram, 0x6733cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x673344 | 88 |
| expr_177 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_178 | StmtNode | load | 0x673348 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x673348 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x673348 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x67334c | 92 |
| expr_185 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x673350 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x673354 | 94 |
| expr_189 | ExprNode | (register, 0x40e0, 8) (register, 0x4050, 8), (const, 0x80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x673358 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (register, 0x40e0, 8), (unique, 0x48200, 8) | — | — |
| stmt_192 | StmtNode | load | 0x67335c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x67335c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x67335c | 98 |
| expr_197 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x67335c | 99 |
| expr_199 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x67335c | 100 |
| expr_201 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x673360 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x673360 | 102 |
| expr_205 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x673360 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x673364 | 104 |
| expr_209 | ExprNode | (register, 0x40c8, 8) (register, 0x4040, 8), (register, 0x40e0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x67336c | 105 |
| expr_211 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x67336c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8... | — | — |
| stmt_214 | StmtNode | call | 0x67337c | 107 |
| expr_215 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg... | — | — |
| stmt_216 | StmtNode | load | 0x673380 | 108 |
| expr_217 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x673380 | 109 |
| expr_219 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_220 | StmtNode | load | 0x673380 | 110 |
| expr_221 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x673380 | 111 |
| expr_223 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x673380 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x673380 | 113 |
| expr_227 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x673384 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (register, 0x40d8, 8), (unique, 0x48200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67338c | 115 |
| expr_231 | ExprNode | (unique, 0x2200, 1) (unique, 0x100004bd, 8), (unique, 0x24100, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x67338c | 116 |
| expr_233 | ExprNode | None (ram, 0x6733cc, 1), (unique, 0x2200, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x67338c | 117 |
| expr_235 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x47e00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x673390 | 118 |
| expr_237 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x673390 | 119 |
| expr_239 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_240 | StmtNode | load | 0x673390 | 120 |
| expr_241 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x673390 | 121 |
| expr_243 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x673390 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x673390 | 123 |
| expr_247 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x673394 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (unique, 0x47e00, 8), (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | load | 0x673398 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x673398 | 126 |
| expr_253 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x673398 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6733a0 | 128 |
| expr_257 | ExprNode | (unique, 0x4100, 1) (unique, 0x100004c5, 8), (unique, 0x100004cd, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6733a0 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6733a0 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000411, 8), (unique, 0x10000419, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6733a0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000411, 8) (unique, 0x48200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6733a0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000419, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6733a0 | 133 |
| expr_267 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6733a0 | 134 |
| expr_269 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x48200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6733a4 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (unique, 0x47e00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6733a8 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (unique, 0x48200, 8), (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6733b0 | 137 |
| expr_275 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100004d5, 8), (unique, 0x100004dd, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x6733b0 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6733b0 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6733b0 | 140 |
| expr_281 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6733b0 | 141 |
| expr_283 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6733b0 | 142 |
| expr_285 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4050, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6733b0 | 143 |
| expr_287 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x3b500, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6733b4 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (register, 0x4060, 8), (unique, 0x24100, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6733bc | 145 |
| expr_291 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100004e5, 8), (unique, 0x100004ed, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6733bc | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6733bc | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6733bc | 148 |
| expr_297 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6733bc | 149 |
| expr_299 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6733bc | 150 |
| expr_301 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6733bc | 151 |
| expr_303 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x3b500, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6733c4 | 152 |
| expr_305 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x40c0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6733c8 | 153 |
| expr_307 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (unique, 0x100004f5, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x6733c8 | 154 |
| expr_309 | ExprNode | None (ram, 0x67335c, 1), (unique, 0x2800, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6733c8 | 155 |
| expr_311 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6733cc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6733cc | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x25, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6733d0 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6733d0 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6733d4 | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6733d8 | 161 |
| expr_323 | ExprNode | None (ram, 0x6733f0, 1), (register, 0x105, 1) | — | — |
| stmt_324 | StmtNode | load | 0x6733dc | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6733dc | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6733dc | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_330 | StmtNode | store | 0x6733e4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6733e4 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6733e8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000048d, 4) (register, 0x4010, 4) | — | — |
| stmt_336 | StmtNode | load | 0x6733f0 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6733f0 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6733f0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6733f4 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6733f8 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x673400 | 173 |
| expr_347 | ExprNode | (unique, 0x4100, 1) (unique, 0x100004fd, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x673400 | 174 |
| expr_349 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x673400 | 175 |
| expr_351 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x673400 | 176 |
| expr_353 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x673400 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x673400 | 178 |
| expr_357 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4048, 8) | — | — |
| stmt_358 | StmtNode | store | 0x673404 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x673404 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x673408 | 181 |
| expr_363 | ExprNode | (unique, 0x10000354, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x673408 | 182 |
| expr_365 | ExprNode | None (ram, 0x6734cc, 1), (unique, 0x10000354, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x673408 | 183 |
| expr_367 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x673408 | 184 |
| expr_369 | ExprNode | (unique, 0x10000355, 4) (unique, 0x10000489, 4), (unique, 0x1000048d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x673408 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x673408 | 186 |
| expr_373 | ExprNode | (unique, 0x10000489, 4) (unique, 0x3b200, 4) | — | — |
| stmt_374 | StmtNode | load | 0x67340c | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x67340c | 188 |
| expr_377 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67340c | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | load | 0x673410 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x673410 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x673410 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | load | 0x673418 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x673418 | 194 |
| expr_389 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x673418 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x67341c | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (unique, 0x10000355, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x673424 | 197 |
| expr_395 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x673428 | 198 |
| expr_397 | ExprNode | (unique, 0x3600, 1) (unique, 0x1000034c, 8), (register, 0x4050, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x673428 | 199 |
| expr_399 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x673428 | 200 |
| expr_401 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000461, 8), (unique, 0x10000469, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x673428 | 201 |
| expr_403 | ExprNode | (unique, 0x10000461, 8) (register, 0x4050, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x673428 | 202 |
| expr_405 | ExprNode | (unique, 0x10000469, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x673430 | 203 |
| expr_407 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000505, 8), (unique, 0x1000050d, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x673430 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x673430 | 205 |
| expr_411 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000441, 8), (unique, 0x10000449, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x673430 | 206 |
| expr_413 | ExprNode | (unique, 0x10000441, 8) (unique, 0x3b500, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x673430 | 207 |
| expr_415 | ExprNode | (unique, 0x10000449, 8) (register, 0x4058, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x673430 | 208 |
| expr_417 | ExprNode | (unique, 0x10000505, 8) (register, 0x4058, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x673430 | 209 |
| expr_419 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x673434 | 210 |
| expr_421 | ExprNode | (register, 0x4050, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x67343c | 211 |
| expr_423 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000515, 8), (unique, 0x1000051d, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x67343c | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x67343c | 213 |
| expr_427 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000421, 8), (unique, 0x10000429, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x67343c | 214 |
| expr_429 | ExprNode | (unique, 0x10000421, 8) (unique, 0x3b500, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x67343c | 215 |
| expr_431 | ExprNode | (unique, 0x10000429, 8) (register, 0x4050, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x67343c | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x673278 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x673280 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 3 | 0x673290 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 4 | 0x673290 | if ((unique, 0x1d00, 1)) goto (ram, 0x6732a8, 1) |  | (ram, 0x6732a8, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x673294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x673294 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x673298 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 8 | 0x67329c | if ((register, 0x105, 1)) goto (ram, 0x6732a8, 1) |  | (ram, 0x6732a8, 1), (register, 0x105, 1) | inferred |
| 9 | 0x6732a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 10 | 0x6732a0 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6732a4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6732a4 | if ((unique, 0x31400, 1)) goto (ram, 0x6732c4, 1) |  | (ram, 0x6732c4, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x6732a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 14 | 0x6732a8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6732b4 | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 16 | 0x6732b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6732b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 18 | 0x6732b8 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6732bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 20 | 0x6732bc | (unique, 0x10000361, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6732c0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6732c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6732c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 24 | 0x6732cc | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x6732cc | if ((unique, 0x1d00, 1)) goto (ram, 0x6732e0, 1) |  | (ram, 0x6732e0, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x6732d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6732d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 28 | 0x6732d4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 29 | 0x6732dc | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 30 | 0x6732dc | if ((unique, 0x2000, 1)) goto (ram, 0x6734cc, 1) |  | (ram, 0x6734cc, 1), (unique, 0x2000, 1) | inferred |
| 31 | 0x6732e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x6732e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x26, 8) | inferred |
| 33 | 0x6732e4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6732e4 | if ((unique, 0x31300, 1)) goto (ram, 0x673304, 1) |  | (ram, 0x673304, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x6732e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 36 | 0x6732e8 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6732f4 | *((unique, 0xc000, 8)) = (const, 0x45, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45, 4) | exact |
| 38 | 0x6732f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6732f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 40 | 0x6732f8 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6732fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 42 | 0x6732fc | (unique, 0x10000371, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x673300 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x673304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x673304 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 46 | 0x673308 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x673308 | if ((unique, 0x31500, 1)) goto (ram, 0x6733d0, 1) |  | (ram, 0x6733d0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x67330c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x67330c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x67330c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 51 | 0x673310 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x673310 | if ((unique, 0x31500, 1)) goto (ram, 0x6733cc, 1) |  | (ram, 0x6733cc, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x673314 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x673314 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 55 | 0x673314 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 56 | 0x673314 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 57 | 0x673314 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 58 | 0x673314 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x673318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x673318 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x673318 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 62 | 0x67331c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x67331c | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x67331c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 65 | 0x673324 | (register, 0x4058, 8) = (register, 0x4058, 8) - (unique, 0x48200, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x48200, 8) | exact |
| 66 | 0x673328 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 8), (unique, 0x47e00, 8)) | (unique, 0x3600, 1) | (register, 0x4040, 8), (unique, 0x47e00, 8) | inferred |
| 67 | 0x673328 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 68 | 0x673328 | (unique, 0x3b500, 8) = phi((unique, 0x10000471, 8), (unique, 0x10000479, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000471, 8), (unique, 0x10000479, 8) | inferred |
| 69 | 0x673328 | (unique, 0x10000471, 8) = copy((unique, 0x47e00, 8)) | (unique, 0x10000471, 8) | (unique, 0x47e00, 8) | inferred |
| 70 | 0x673328 | (unique, 0x10000479, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x673330 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000495, 8), (unique, 0x1000049d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000495, 8), (unique, 0x1000049d, 8) | inferred |
| 72 | 0x673330 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 73 | 0x673330 | (unique, 0x3b500, 8) = phi((unique, 0x10000451, 8), (unique, 0x10000459, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000451, 8), (unique, 0x10000459, 8) | inferred |
| 74 | 0x673330 | (unique, 0x10000451, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000451, 8) | (unique, 0x3b500, 8) | inferred |
| 75 | 0x673330 | (unique, 0x10000459, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000459, 8) | (register, 0x4058, 8) | inferred |
| 76 | 0x673330 | (unique, 0x10000495, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000495, 8) | (register, 0x4058, 8) | inferred |
| 77 | 0x673330 | (unique, 0x1000049d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000049d, 8) | (unique, 0x3b500, 8) | inferred |
| 78 | 0x673334 | (register, 0x4050, 8) = (register, 0x4060, 8) - (unique, 0x48200, 8) | (register, 0x4050, 8) | (register, 0x4060, 8), (unique, 0x48200, 8) | exact |
| 79 | 0x67333c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100004a5, 8), (unique, 0x100004ad, 8)) | (unique, 0x3d00, 1) | (unique, 0x100004a5, 8), (unique, 0x100004ad, 8) | inferred |
| 80 | 0x67333c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 81 | 0x67333c | (unique, 0x3b500, 8) = phi((unique, 0x10000431, 8), (unique, 0x10000439, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000431, 8), (unique, 0x10000439, 8) | inferred |
| 82 | 0x67333c | (unique, 0x10000431, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000431, 8) | (unique, 0x3b500, 8) | inferred |
| 83 | 0x67333c | (unique, 0x10000439, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000439, 8) | (register, 0x4050, 8) | inferred |
| 84 | 0x67333c | (unique, 0x100004a5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004a5, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x67333c | (unique, 0x100004ad, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004ad, 8) | (unique, 0x3b500, 8) | inferred |
| 86 | 0x673344 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x100004b5, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x100004b5, 8) | inferred |
| 87 | 0x673344 | if ((unique, 0x2400, 1)) goto (ram, 0x6733cc, 1) |  | (ram, 0x6733cc, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x673344 | (unique, 0x100004b5, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004b5, 8) | (unique, 0x3b500, 8) | inferred |
| 89 | 0x673348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x673348 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 91 | 0x673348 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 92 | 0x67334c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x673350 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 94 | 0x673354 | (register, 0x40e0, 8) = int_mult((register, 0x4050, 8), (const, 0x80, 8)) | (register, 0x40e0, 8) | (register, 0x4050, 8), (const, 0x80, 8) | inferred |
| 95 | 0x673358 | (register, 0x40c0, 8) = int_mult((register, 0x40e0, 8), (unique, 0x48200, 8)) | (register, 0x40c0, 8) | (register, 0x40e0, 8), (unique, 0x48200, 8) | inferred |
| 96 | 0x67335c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 97 | 0x67335c | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 98 | 0x67335c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 99 | 0x67335c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x24100, 8) | inferred |
| 100 | 0x67335c | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x673360 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x673360 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 103 | 0x673360 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 104 | 0x673364 | (register, 0x40c8, 8) = int_mult((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x40c8, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 105 | 0x67336c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x67336c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 107 | 0x67337c | (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x40c8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 108 | 0x673380 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 109 | 0x673380 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 110 | 0x673380 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 111 | 0x673380 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 112 | 0x673380 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 113 | 0x673380 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 114 | 0x673384 | (unique, 0x24100, 8) = (register, 0x40d8, 8) + (unique, 0x48200, 8) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (unique, 0x48200, 8) | exact |
| 115 | 0x67338c | (unique, 0x2200, 1) = int_slessequal((unique, 0x100004bd, 8), (unique, 0x24100, 8)) | (unique, 0x2200, 1) | (unique, 0x100004bd, 8), (unique, 0x24100, 8) | inferred |
| 116 | 0x67338c | if ((unique, 0x2200, 1)) goto (ram, 0x6733cc, 1) |  | (ram, 0x6733cc, 1), (unique, 0x2200, 1) | inferred |
| 117 | 0x67338c | (unique, 0x100004bd, 8) = cast((unique, 0x47e00, 8)) | (unique, 0x100004bd, 8) | (unique, 0x47e00, 8) | inferred |
| 118 | 0x673390 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 119 | 0x673390 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 120 | 0x673390 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 121 | 0x673390 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 122 | 0x673390 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 123 | 0x673390 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 124 | 0x673394 | (register, 0x4048, 8) = (unique, 0x47e00, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (unique, 0x47e00, 8), (unique, 0x24100, 8) | exact |
| 125 | 0x673398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x673398 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 127 | 0x673398 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6733a0 | (unique, 0x4100, 1) = int_slessequal((unique, 0x100004c5, 8), (unique, 0x100004cd, 8)) | (unique, 0x4100, 1) | (unique, 0x100004c5, 8), (unique, 0x100004cd, 8) | inferred |
| 129 | 0x6733a0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 130 | 0x6733a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000411, 8), (unique, 0x10000419, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000411, 8), (unique, 0x10000419, 8) | inferred |
| 131 | 0x6733a0 | (unique, 0x10000411, 8) = copy((unique, 0x48200, 8)) | (unique, 0x10000411, 8) | (unique, 0x48200, 8) | inferred |
| 132 | 0x6733a0 | (unique, 0x10000419, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000419, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x6733a0 | (unique, 0x100004c5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004c5, 8) | (register, 0x4048, 8) | inferred |
| 134 | 0x6733a0 | (unique, 0x100004cd, 8) = cast((unique, 0x48200, 8)) | (unique, 0x100004cd, 8) | (unique, 0x48200, 8) | inferred |
| 135 | 0x6733a4 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x47e00, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x47e00, 8) | exact |
| 136 | 0x6733a8 | (register, 0x4050, 8) = (unique, 0x48200, 8) - (unique, 0x24100, 8) | (register, 0x4050, 8) | (unique, 0x48200, 8), (unique, 0x24100, 8) | exact |
| 137 | 0x6733b0 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100004d5, 8), (unique, 0x100004dd, 8)) | (unique, 0x3d00, 1) | (unique, 0x100004d5, 8), (unique, 0x100004dd, 8) | inferred |
| 138 | 0x6733b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 139 | 0x6733b0 | (unique, 0x3b500, 8) = phi((unique, 0x100003f1, 8), (unique, 0x100003f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | inferred |
| 140 | 0x6733b0 | (unique, 0x100003f1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003f1, 8) | (unique, 0x3b500, 8) | inferred |
| 141 | 0x6733b0 | (unique, 0x100003f9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003f9, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x6733b0 | (unique, 0x100004d5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004d5, 8) | (register, 0x4050, 8) | inferred |
| 143 | 0x6733b0 | (unique, 0x100004dd, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004dd, 8) | (unique, 0x3b500, 8) | inferred |
| 144 | 0x6733b4 | (register, 0x4048, 8) = (register, 0x4060, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | exact |
| 145 | 0x6733bc | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100004e5, 8), (unique, 0x100004ed, 8)) | (unique, 0x3d00, 1) | (unique, 0x100004e5, 8), (unique, 0x100004ed, 8) | inferred |
| 146 | 0x6733bc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 147 | 0x6733bc | (unique, 0x3b500, 8) = phi((unique, 0x100003d1, 8), (unique, 0x100003d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | inferred |
| 148 | 0x6733bc | (unique, 0x100003d1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003d1, 8) | (unique, 0x3b500, 8) | inferred |
| 149 | 0x6733bc | (unique, 0x100003d9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003d9, 8) | (register, 0x4048, 8) | inferred |
| 150 | 0x6733bc | (unique, 0x100004e5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004e5, 8) | (register, 0x4048, 8) | inferred |
| 151 | 0x6733bc | (unique, 0x100004ed, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004ed, 8) | (unique, 0x3b500, 8) | inferred |
| 152 | 0x6733c4 | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8) | exact |
| 153 | 0x6733c8 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (unique, 0x100004f5, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (unique, 0x100004f5, 8) | inferred |
| 154 | 0x6733c8 | if ((unique, 0x2800, 1)) goto (ram, 0x67335c, 1) |  | (ram, 0x67335c, 1), (unique, 0x2800, 1) | inferred |
| 155 | 0x6733c8 | (unique, 0x100004f5, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100004f5, 8) | (unique, 0x3b500, 8) | inferred |
| 156 | 0x6733cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 157 | 0x6733cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 158 | 0x6733d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x6733d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 160 | 0x6733d4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 161 | 0x6733d8 | if ((register, 0x105, 1)) goto (ram, 0x6733f0, 1) |  | (ram, 0x6733f0, 1), (register, 0x105, 1) | inferred |
| 162 | 0x6733dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x6733dc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 164 | 0x6733dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 165 | 0x6733e4 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 166 | 0x6733e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x6733e8 | (unique, 0x1000048d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000048d, 4) | (register, 0x4010, 4) | inferred |
| 168 | 0x6733f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x6733f0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 170 | 0x6733f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 171 | 0x6733f4 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 172 | 0x6733f8 | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 173 | 0x673400 | (unique, 0x4100, 1) = int_sless((unique, 0x100004fd, 8), (const, 0x1, 8)) | (unique, 0x4100, 1) | (unique, 0x100004fd, 8), (const, 0x1, 8) | inferred |
| 174 | 0x673400 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 175 | 0x673400 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x673400 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 177 | 0x673400 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 178 | 0x673400 | (unique, 0x100004fd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004fd, 8) | (register, 0x4048, 8) | inferred |
| 179 | 0x673404 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 180 | 0x673404 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 181 | 0x673408 | (unique, 0x10000354, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000354, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x673408 | if ((unique, 0x10000354, 1)) goto (ram, 0x6734cc, 1) |  | (ram, 0x6734cc, 1), (unique, 0x10000354, 1) | inferred |
| 183 | 0x673408 | (unique, 0x1000034c, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000034c, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 184 | 0x673408 | (unique, 0x10000355, 4) = phi((unique, 0x10000489, 4), (unique, 0x1000048d, 4)) | (unique, 0x10000355, 4) | (unique, 0x10000489, 4), (unique, 0x1000048d, 4) | inferred |
| 185 | 0x673408 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x673408 | (unique, 0x10000489, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000489, 4) | (unique, 0x3b200, 4) | inferred |
| 187 | 0x67340c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x67340c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 189 | 0x67340c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 190 | 0x673410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x673410 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 192 | 0x673410 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 193 | 0x673418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x673418 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 195 | 0x673418 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 196 | 0x67341c | (register, 0x4048, 8) = int_zext((unique, 0x10000355, 4)) | (register, 0x4048, 8) | (unique, 0x10000355, 4) | inferred |
| 197 | 0x673424 | (register, 0x4058, 8) = (register, 0x4058, 8) - (register, 0x4048, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | exact |
| 198 | 0x673428 | (unique, 0x3600, 1) = int_lessequal((unique, 0x1000034c, 8), (register, 0x4050, 8)) | (unique, 0x3600, 1) | (unique, 0x1000034c, 8), (register, 0x4050, 8) | inferred |
| 199 | 0x673428 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 200 | 0x673428 | (unique, 0x3b500, 8) = phi((unique, 0x10000461, 8), (unique, 0x10000469, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000461, 8), (unique, 0x10000469, 8) | inferred |
| 201 | 0x673428 | (unique, 0x10000461, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000461, 8) | (register, 0x4050, 8) | inferred |
| 202 | 0x673428 | (unique, 0x10000469, 8) = copy((unique, 0x1000034c, 8)) | (unique, 0x10000469, 8) | (unique, 0x1000034c, 8) | inferred |
| 203 | 0x673430 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000505, 8), (unique, 0x1000050d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000505, 8), (unique, 0x1000050d, 8) | inferred |
| 204 | 0x673430 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 205 | 0x673430 | (unique, 0x3b500, 8) = phi((unique, 0x10000441, 8), (unique, 0x10000449, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000441, 8), (unique, 0x10000449, 8) | inferred |
| 206 | 0x673430 | (unique, 0x10000441, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000441, 8) | (unique, 0x3b500, 8) | inferred |
| 207 | 0x673430 | (unique, 0x10000449, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000449, 8) | (register, 0x4058, 8) | inferred |
| 208 | 0x673430 | (unique, 0x10000505, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000505, 8) | (register, 0x4058, 8) | inferred |
| 209 | 0x673430 | (unique, 0x1000050d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000050d, 8) | (unique, 0x3b500, 8) | inferred |
| 210 | 0x673434 | (register, 0x4050, 8) = (register, 0x4060, 8) - (register, 0x4048, 8) | (register, 0x4050, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 211 | 0x67343c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000515, 8), (unique, 0x1000051d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000515, 8), (unique, 0x1000051d, 8) | inferred |
| 212 | 0x67343c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 213 | 0x67343c | (unique, 0x3b500, 8) = phi((unique, 0x10000421, 8), (unique, 0x10000429, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000421, 8), (unique, 0x10000429, 8) | inferred |
| 214 | 0x67343c | (unique, 0x10000421, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000421, 8) | (unique, 0x3b500, 8) | inferred |
| 215 | 0x67343c | (unique, 0x10000429, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000429, 8) | (register, 0x4050, 8) | inferred |
| 216 | 0x67343c | (unique, 0x10000515, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000515, 8) | (register, 0x4050, 8) | inferred |
| 217 | 0x67343c | (unique, 0x1000051d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000051d, 8) | (unique, 0x3b500, 8) | inferred |
| 218 | 0x673444 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000525, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000525, 8) | inferred |
| 219 | 0x673444 | if ((unique, 0x2400, 1)) goto (ram, 0x6734cc, 1) |  | (ram, 0x6734cc, 1), (unique, 0x2400, 1) | inferred |
| 220 | 0x673444 | (unique, 0x10000525, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000525, 8) | (unique, 0x3b500, 8) | inferred |
| 221 | 0x673448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x673448 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 223 | 0x673448 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 224 | 0x67344c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 225 | 0x673450 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 226 | 0x673454 | (register, 0x40e0, 8) = int_mult((register, 0x4050, 8), (const, 0x80, 8)) | (register, 0x40e0, 8) | (register, 0x4050, 8), (const, 0x80, 8) | inferred |
| 227 | 0x673458 | (register, 0x40c0, 8) = int_mult((register, 0x40e0, 8), (register, 0x4048, 8)) | (register, 0x40c0, 8) | (register, 0x40e0, 8), (register, 0x4048, 8) | inferred |
| 228 | 0x67345c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 229 | 0x67345c | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 230 | 0x67345c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 231 | 0x67345c | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x24100, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x24100, 8) | inferred |
| 232 | 0x67345c | (unique, 0x1000029c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 233 | 0x673460 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 234 | 0x673460 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 235 | 0x673460 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 236 | 0x673464 | (register, 0x40c8, 8) = int_mult((register, 0x4040, 8), (register, 0x40e0, 8)) | (register, 0x40c8, 8) | (register, 0x4040, 8), (register, 0x40e0, 8) | inferred |
| 237 | 0x67346c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x67346c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 239 | 0x67347c | (register, 0x4050, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x40c0, 8), (register, 0x40c8, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 240 | 0x673480 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 241 | 0x673480 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 242 | 0x673480 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 243 | 0x673480 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 244 | 0x673480 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 245 | 0x673480 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 246 | 0x673484 | (unique, 0x24100, 8) = (register, 0x40d8, 8) + (unique, 0x48200, 8) | (unique, 0x24100, 8) | (register, 0x40d8, 8), (unique, 0x48200, 8) | exact |
| 247 | 0x67348c | (unique, 0x2200, 1) = int_slessequal((unique, 0x1000052d, 8), (unique, 0x24100, 8)) | (unique, 0x2200, 1) | (unique, 0x1000052d, 8), (unique, 0x24100, 8) | inferred |
| 248 | 0x67348c | if ((unique, 0x2200, 1)) goto (ram, 0x6734cc, 1) |  | (ram, 0x6734cc, 1), (unique, 0x2200, 1) | inferred |
| 249 | 0x67348c | (unique, 0x1000052d, 8) = cast((unique, 0x47e00, 8)) | (unique, 0x1000052d, 8) | (unique, 0x47e00, 8) | inferred |
| 250 | 0x673490 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 251 | 0x673490 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 252 | 0x673490 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 253 | 0x673490 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 254 | 0x673490 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 255 | 0x673490 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 256 | 0x673494 | (register, 0x4048, 8) = (unique, 0x47e00, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (unique, 0x47e00, 8), (unique, 0x24100, 8) | exact |
| 257 | 0x673498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x673498 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 259 | 0x673498 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 260 | 0x6734a0 | (unique, 0x4100, 1) = int_slessequal((unique, 0x10000535, 8), (unique, 0x1000053d, 8)) | (unique, 0x4100, 1) | (unique, 0x10000535, 8), (unique, 0x1000053d, 8) | inferred |
| 261 | 0x6734a0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 262 | 0x6734a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000401, 8), (unique, 0x10000409, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000401, 8), (unique, 0x10000409, 8) | inferred |
| 263 | 0x6734a0 | (unique, 0x10000401, 8) = copy((unique, 0x48200, 8)) | (unique, 0x10000401, 8) | (unique, 0x48200, 8) | inferred |
| 264 | 0x6734a0 | (unique, 0x10000409, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000409, 8) | (register, 0x4048, 8) | inferred |
| 265 | 0x6734a0 | (unique, 0x10000535, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000535, 8) | (register, 0x4048, 8) | inferred |
| 266 | 0x6734a0 | (unique, 0x1000053d, 8) = cast((unique, 0x48200, 8)) | (unique, 0x1000053d, 8) | (unique, 0x48200, 8) | inferred |
| 267 | 0x6734a4 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (unique, 0x47e00, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (unique, 0x47e00, 8) | exact |
| 268 | 0x6734a8 | (register, 0x4050, 8) = (unique, 0x48200, 8) - (unique, 0x24100, 8) | (register, 0x4050, 8) | (unique, 0x48200, 8), (unique, 0x24100, 8) | exact |
| 269 | 0x6734b0 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000545, 8), (unique, 0x1000054d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000545, 8), (unique, 0x1000054d, 8) | inferred |
| 270 | 0x6734b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 271 | 0x6734b0 | (unique, 0x3b500, 8) = phi((unique, 0x100003e1, 8), (unique, 0x100003e9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e1, 8), (unique, 0x100003e9, 8) | inferred |
| 272 | 0x6734b0 | (unique, 0x100003e1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003e1, 8) | (unique, 0x3b500, 8) | inferred |
| 273 | 0x6734b0 | (unique, 0x100003e9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003e9, 8) | (register, 0x4050, 8) | inferred |
| 274 | 0x6734b0 | (unique, 0x10000545, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000545, 8) | (register, 0x4050, 8) | inferred |
| 275 | 0x6734b0 | (unique, 0x1000054d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000054d, 8) | (unique, 0x3b500, 8) | inferred |
| 276 | 0x6734b4 | (register, 0x4048, 8) = (register, 0x4060, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | exact |
| 277 | 0x6734bc | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000555, 8), (unique, 0x1000055d, 8)) | (unique, 0x3d00, 1) | (unique, 0x10000555, 8), (unique, 0x1000055d, 8) | inferred |
| 278 | 0x6734bc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 279 | 0x6734bc | (unique, 0x3b500, 8) = phi((unique, 0x100003c1, 8), (unique, 0x100003c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | inferred |
| 280 | 0x6734bc | (unique, 0x100003c1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003c1, 8) | (unique, 0x3b500, 8) | inferred |
| 281 | 0x6734bc | (unique, 0x100003c9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100003c9, 8) | (register, 0x4048, 8) | inferred |
| 282 | 0x6734bc | (unique, 0x10000555, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000555, 8) | (register, 0x4048, 8) | inferred |
| 283 | 0x6734bc | (unique, 0x1000055d, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000055d, 8) | (unique, 0x3b500, 8) | inferred |
| 284 | 0x6734c4 | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40c0, 8) | exact |
| 285 | 0x6734c8 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (unique, 0x10000565, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (unique, 0x10000565, 8) | inferred |
| 286 | 0x6734c8 | if ((unique, 0x2800, 1)) goto (ram, 0x67345c, 1) |  | (ram, 0x67345c, 1), (unique, 0x2800, 1) | inferred |
| 287 | 0x6734c8 | (unique, 0x10000565, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000565, 8) | (unique, 0x3b500, 8) | inferred |
| 288 | 0x6734cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x6734cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 290 | 0x6734d0 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 291 | 0x6734d4 | if ((register, 0x105, 1)) goto (ram, 0x673598, 1) |  | (ram, 0x673598, 1), (register, 0x105, 1) | inferred |
| 292 | 0x6734d8 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 293 | 0x6734dc | if ((register, 0x105, 1)) goto (ram, 0x67350c, 1) |  | (ram, 0x67350c, 1), (register, 0x105, 1) | inferred |
| 294 | 0x6734e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 295 | 0x6734e4 | if ((unique, 0x31500, 1)) goto (ram, 0x673568, 1) |  | (ram, 0x673568, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x6734e4 | (unique, 0x10000491, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000491, 4) | (register, 0x4010, 4) | inferred |
| 297 | 0x6734e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 298 | 0x6734e8 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x6734f4 | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 300 | 0x6734f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 301 | 0x6734f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 302 | 0x6734f8 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6734fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 304 | 0x6734fc | (unique, 0x10000399, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x673500 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x673508 | branch((ram, 0x673514, 1)) |  | (ram, 0x673514, 1) | inferred |
| 307 | 0x673510 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 308 | 0x673510 | if ((unique, 0x31500, 1)) goto (ram, 0x67351c, 1) |  | (ram, 0x67351c, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x673510 | (unique, 0x10000171, 1) = copy((const, 0x0, 1)) | (unique, 0x10000171, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x673514 | (register, 0x4040, 4) = phi((unique, 0x10000491, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000491, 4), (unique, 0x48f00, 4) | inferred |
| 311 | 0x673514 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 312 | 0x673518 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 313 | 0x673518 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 314 | 0x67351c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x67351c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 316 | 0x67351c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x10000171, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x10000171, 1) | inferred |
| 317 | 0x67351c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 318 | 0x673524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x673524 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 320 | 0x673528 | (unique, 0x79a00, 4) = (unique, 0x1000016c, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000016c, 4), (unique, 0x48f00, 4) | exact |
| 321 | 0x67352c | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 322 | 0x673530 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 323 | 0x673534 | if ((register, 0x105, 1)) goto (ram, 0x673598, 1) |  | (ram, 0x673598, 1), (register, 0x105, 1) | inferred |
| 324 | 0x673538 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x673538 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 326 | 0x673538 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 327 | 0x67353c | (register, 0x40b8, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b8, 8) | (unique, 0x79a00, 4) | inferred |
| 328 | 0x673540 | (register, 0x40c0, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40c0, 8) | (unique, 0x79a00, 4) | inferred |
| 329 | 0x673544 | (register, 0x40b0, 8) = int_left((register, 0x4050, 8), (const, 0x7, 8)) | (register, 0x40b0, 8) | (register, 0x4050, 8), (const, 0x7, 8) | inferred |
| 330 | 0x673548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 331 | 0x673548 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 332 | 0x673548 | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 333 | 0x673550 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 334 | 0x673550 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 335 | 0x673554 | (ram, 0x31c700, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x31c700, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 336 | 0x673558 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 337 | 0x67355c | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x673560 | if ((register, 0x108, 1)) goto (ram, 0x673548, 1) |  | (ram, 0x673548, 1), (register, 0x108, 1) | inferred |
| 339 | 0x673568 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 340 | 0x673570 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x673570 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 342 | 0x673574 | (unique, 0x1000016b, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000016b, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 343 | 0x673574 | if ((unique, 0x1000016b, 1)) goto (ram, 0x673524, 1) |  | (ram, 0x673524, 1), (unique, 0x1000016b, 1) | inferred |
| 344 | 0x673574 | (unique, 0x1000016c, 4) = phi((unique, 0x10000491, 4), (register, 0x4040, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000491, 4), (register, 0x4040, 4) | inferred |
| 345 | 0x673574 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 346 | 0x673574 | (unique, 0x10000170, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (unique, 0x10000170, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 347 | 0x673578 | if ((unique, 0x10000173, 1)) goto (ram, 0x673598, 1) |  | (ram, 0x673598, 1), (unique, 0x10000173, 1) | inferred |
| 348 | 0x673578 | (unique, 0x10000173, 1) = bool_negate((unique, 0x10000170, 1)) | (unique, 0x10000173, 1) | (unique, 0x10000170, 1) | inferred |
| 349 | 0x67357c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 350 | 0x67357c | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x673588 | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 352 | 0x673588 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 353 | 0x67358c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 354 | 0x67358c | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x673590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 356 | 0x673590 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 357 | 0x673594 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x67359c | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 359 | 0x67359c | if ((unique, 0x31500, 1)) goto (ram, 0x6735a8, 1) |  | (ram, 0x6735a8, 1), (unique, 0x31500, 1) | inferred |
| 360 | 0x6735a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 361 | 0x6735a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x25, 8) | inferred |
| 362 | 0x6735a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x6735a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 364 | 0x6735ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 365 | 0x6735ac | (unique, 0x10000344, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6735b8 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x48f00, 4) | exact |
| 367 | 0x6735c8 | (unique, 0xab00, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0xab00, 8) | (unique, 0x79a00, 4) | inferred |
| 368 | 0x6735c8 | (register, 0x4000, 8) = copy((unique, 0x22800, 8)) | (register, 0x4000, 8) | (unique, 0x22800, 8) | inferred |
| 369 | 0x6735c8 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 370 | 0x6735d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 66 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x673258\n0x673290"]
    BB1["Block 1\n0x673294\n0x67329c"]
    BB2["Block 2\n0x6732a0\n0x6732a4"]
    BB3["Block 3\n0x6732a8\n0x6732c0"]
    BB4["Block 4\n0x6732c4\n0x6732cc"]
    BB5["Block 5\n0x6732d0\n0x6732dc"]
    BB6["Block 6\n0x6732e0\n0x6732e4"]
    BB7["Block 7\n0x6732e8\n0x673300"]
    BB8["Block 8\n0x673304\n0x673308"]
    BB9["Block 9\n0x67330c\n0x673310"]
    BB10["Block 10\n0x673314\n0x673328"]
    BB11["Block 11\n0x673328\n0x673328"]
    BB12["Block 12\n0x673328\n0x673330"]
    BB13["Block 13\n0x673330\n0x673330"]
    BB14["Block 14\n0x673330\n0x67333c"]
    BB15["Block 15\n0x67333c\n0x67333c"]
    BB16["Block 16\n0x67333c\n0x673344"]
    BB17["Block 17\n0x673348\n0x673358"]
    BB18["Block 18\n0x67335c\n0x67338c"]
    BB19["Block 19\n0x673390\n0x6733a0"]
    BB20["Block 20\n0x6733a0\n0x6733a0"]
    BB21["Block 21\n0x6733a0\n0x6733b0"]
    BB22["Block 22\n0x6733b0\n0x6733b0"]
    BB23["Block 23\n0x6733b0\n0x6733bc"]
    BB24["Block 24\n0x6733bc\n0x6733bc"]
    BB25["Block 25\n0x6733bc\n0x6733c8"]
    BB26["Block 26\n0x6733cc\n0x6733cc"]
    BB27["Block 27\n0x6733d0\n0x6733d8"]
    BB28["Block 28\n0x6733f0\n0x673400"]
    BB29["Block 29\n0x673400\n0x673400"]
    BB30["Block 30\n0x673400\n0x673408"]
    BB31["Block 31\n0x6733dc\n0x6733e8"]
    BB32["Block 32\n0x673408\n0x673408"]
    BB33["Block 33\n0x67340c\n0x673428"]
    BB34["Block 34\n0x673428\n0x673428"]
    BB35["Block 35\n0x673428\n0x673430"]
    BB36["Block 36\n0x673430\n0x673430"]
    BB37["Block 37\n0x673430\n0x67343c"]
    BB38["Block 38\n0x67343c\n0x67343c"]
    BB39["Block 39\n0x67343c\n0x673444"]
    BB40["Block 40\n0x673448\n0x673458"]
    BB41["Block 41\n0x67345c\n0x67348c"]
    BB42["Block 42\n0x673490\n0x6734a0"]
    BB43["Block 43\n0x6734a0\n0x6734a0"]
    BB44["Block 44\n0x6734a0\n0x6734b0"]
    BB45["Block 45\n0x6734b0\n0x6734b0"]
    BB46["Block 46\n0x6734b0\n0x6734bc"]
    BB47["Block 47\n0x6734bc\n0x6734bc"]
    BB48["Block 48\n0x6734bc\n0x6734c8"]
    BB49["Block 49\n0x6734cc\n0x6734d4"]
    BB50["Block 50\n0x6734d8\n0x6734dc"]
    BB51["Block 51\n0x67350c\n0x673510"]
    BB52["Block 52\n0x6734e0\n0x6734e4"]
    BB53["Block 53\n0x6734e8\n0x673508"]
    BB54["Block 54\n0x673514\n0x673518"]
    BB55["Block 55\n0x67351c\n0x673520"]
    BB56["Block 56\n0x673568\n0x673574"]
    BB57["Block 57\n0x673574\n0x673574"]
    BB58["Block 58\n0x673578\n0x673578"]
    BB59["Block 59\n0x67357c\n0x673594"]
    BB60["Block 60\n0x673524\n0x673534"]
    BB61["Block 61\n0x673538\n0x673544"]
    BB62["Block 62\n0x673548\n0x673560"]
    BB63["Block 63\n0x673598\n0x67359c"]
    BB64["Block 64\n0x6735a0\n0x6735a4"]
    BB65["Block 65\n0x6735a8\n0x6735d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB49
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB18
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB41
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB63
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673258 | 0x673290 | 0 | 2 |
| 1 | 0x673294 | 0x67329c | 1 | 2 |
| 2 | 0x6732a0 | 0x6732a4 | 1 | 2 |
| 3 | 0x6732a8 | 0x6732c0 | 3 | 1 |
| 4 | 0x6732c4 | 0x6732cc | 2 | 2 |
| 5 | 0x6732d0 | 0x6732dc | 1 | 2 |
| 6 | 0x6732e0 | 0x6732e4 | 2 | 2 |
| 7 | 0x6732e8 | 0x673300 | 1 | 1 |
| 8 | 0x673304 | 0x673308 | 2 | 2 |
| 9 | 0x67330c | 0x673310 | 1 | 2 |
| 10 | 0x673314 | 0x673328 | 1 | 2 |
| 11 | 0x673328 | 0x673328 | 1 | 1 |
| 12 | 0x673328 | 0x673330 | 2 | 2 |
| 13 | 0x673330 | 0x673330 | 1 | 1 |
| 14 | 0x673330 | 0x67333c | 2 | 2 |
| 15 | 0x67333c | 0x67333c | 1 | 1 |
| 16 | 0x67333c | 0x673344 | 2 | 2 |
| 17 | 0x673348 | 0x673358 | 1 | 1 |
| 18 | 0x67335c | 0x67338c | 2 | 2 |
| 19 | 0x673390 | 0x6733a0 | 1 | 2 |
| 20 | 0x6733a0 | 0x6733a0 | 1 | 1 |
| 21 | 0x6733a0 | 0x6733b0 | 2 | 2 |
| 22 | 0x6733b0 | 0x6733b0 | 1 | 1 |
| 23 | 0x6733b0 | 0x6733bc | 2 | 2 |
| 24 | 0x6733bc | 0x6733bc | 1 | 1 |
| 25 | 0x6733bc | 0x6733c8 | 2 | 2 |
| 26 | 0x6733cc | 0x6733cc | 4 | 1 |
| 27 | 0x6733d0 | 0x6733d8 | 2 | 2 |
| 28 | 0x6733f0 | 0x673400 | 1 | 2 |
| 29 | 0x673400 | 0x673400 | 1 | 1 |
| 30 | 0x673400 | 0x673408 | 2 | 1 |
| 31 | 0x6733dc | 0x6733e8 | 1 | 1 |
| 32 | 0x673408 | 0x673408 | 2 | 2 |
| 33 | 0x67340c | 0x673428 | 1 | 2 |
| 34 | 0x673428 | 0x673428 | 1 | 1 |
| 35 | 0x673428 | 0x673430 | 2 | 2 |
| 36 | 0x673430 | 0x673430 | 1 | 1 |
| 37 | 0x673430 | 0x67343c | 2 | 2 |
| 38 | 0x67343c | 0x67343c | 1 | 1 |
| 39 | 0x67343c | 0x673444 | 2 | 2 |
| 40 | 0x673448 | 0x673458 | 1 | 1 |
| 41 | 0x67345c | 0x67348c | 2 | 2 |
| 42 | 0x673490 | 0x6734a0 | 1 | 2 |
| 43 | 0x6734a0 | 0x6734a0 | 1 | 1 |
| 44 | 0x6734a0 | 0x6734b0 | 2 | 2 |
| 45 | 0x6734b0 | 0x6734b0 | 1 | 1 |
| 46 | 0x6734b0 | 0x6734bc | 2 | 2 |
| 47 | 0x6734bc | 0x6734bc | 1 | 1 |
| 48 | 0x6734bc | 0x6734c8 | 2 | 2 |
| 49 | 0x6734cc | 0x6734d4 | 5 | 2 |
| 50 | 0x6734d8 | 0x6734dc | 1 | 2 |
| 51 | 0x67350c | 0x673510 | 1 | 2 |
| 52 | 0x6734e0 | 0x6734e4 | 1 | 2 |
| 53 | 0x6734e8 | 0x673508 | 1 | 1 |
| 54 | 0x673514 | 0x673518 | 2 | 1 |
| 55 | 0x67351c | 0x673520 | 2 | 1 |
| 56 | 0x673568 | 0x673574 | 1 | 1 |
| 57 | 0x673574 | 0x673574 | 2 | 2 |
| 58 | 0x673578 | 0x673578 | 1 | 2 |
| 59 | 0x67357c | 0x673594 | 1 | 1 |
| 60 | 0x673524 | 0x673534 | 1 | 2 |
| 61 | 0x673538 | 0x673544 | 1 | 1 |
| 62 | 0x673548 | 0x673560 | 2 | 2 |
| 63 | 0x673598 | 0x67359c | 5 | 2 |
| 64 | 0x6735a0 | 0x6735a4 | 1 | 1 |
| 65 | 0x6735a8 | 0x6735d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x673258\n0x673293"]
    BB1["Block 1\n0x673294\n0x67329f"]
    BB2["Block 2\n0x6732a0\n0x6732a7"]
    BB3["Block 3\n0x6732a8\n0x6732c3"]
    BB4["Block 4\n0x6732c4\n0x6732cf"]
    BB5["Block 5\n0x6732d0\n0x6732df"]
    BB6["Block 6\n0x6732e0\n0x6732e7"]
    BB7["Block 7\n0x6732e8\n0x673303"]
    BB8["Block 8\n0x673304\n0x67330b"]
    BB9["Block 9\n0x67330c\n0x673313"]
    BB10["Block 10\n0x673314\n0x673347"]
    BB11["Block 11\n0x673348\n0x67335b"]
    BB12["Block 12\n0x67335c\n0x67338f"]
    BB13["Block 13\n0x673390\n0x6733cb"]
    BB14["Block 14\n0x6733cc\n0x6733cf"]
    BB15["Block 15\n0x6733d0\n0x6733db"]
    BB16["Block 16\n0x6733dc\n0x6733eb"]
    BB17["Block 17\n0x6733ec\n0x6733ef"]
    BB18["Block 18\n0x6733f0\n0x67340b"]
    BB19["Block 19\n0x67340c\n0x673447"]
    BB20["Block 20\n0x673448\n0x67345b"]
    BB21["Block 21\n0x67345c\n0x67348f"]
    BB22["Block 22\n0x673490\n0x6734cb"]
    BB23["Block 23\n0x6734cc\n0x6734d7"]
    BB24["Block 24\n0x6734d8\n0x6734df"]
    BB25["Block 25\n0x6734e0\n0x6734e7"]
    BB26["Block 26\n0x6734e8\n0x67350b"]
    BB27["Block 27\n0x67350c\n0x673513"]
    BB28["Block 28\n0x673514\n0x67351b"]
    BB29["Block 29\n0x67351c\n0x673523"]
    BB30["Block 30\n0x673524\n0x673537"]
    BB31["Block 31\n0x673538\n0x673547"]
    BB32["Block 32\n0x673548\n0x673563"]
    BB33["Block 33\n0x673564\n0x673567"]
    BB34["Block 34\n0x673568\n0x673577"]
    BB35["Block 35\n0x673578\n0x67357b"]
    BB36["Block 36\n0x67357c\n0x673597"]
    BB37["Block 37\n0x673598\n0x67359f"]
    BB38["Block 38\n0x6735a0\n0x6735a7"]
    BB39["Block 39\n0x6735a8\n0x6735d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB30
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673258 | 0x673293 | 15 |
| 1 | 0x673294 | 0x67329f | 3 |
| 2 | 0x6732a0 | 0x6732a7 | 2 |
| 3 | 0x6732a8 | 0x6732c3 | 7 |
| 4 | 0x6732c4 | 0x6732cf | 3 |
| 5 | 0x6732d0 | 0x6732df | 4 |
| 6 | 0x6732e0 | 0x6732e7 | 2 |
| 7 | 0x6732e8 | 0x673303 | 7 |
| 8 | 0x673304 | 0x67330b | 2 |
| 9 | 0x67330c | 0x673313 | 2 |
| 10 | 0x673314 | 0x673347 | 13 |
| 11 | 0x673348 | 0x67335b | 5 |
| 12 | 0x67335c | 0x67338f | 13 |
| 13 | 0x673390 | 0x6733cb | 15 |
| 14 | 0x6733cc | 0x6733cf | 1 |
| 15 | 0x6733d0 | 0x6733db | 3 |
| 16 | 0x6733dc | 0x6733eb | 4 |
| 17 | 0x6733ec | 0x6733ef | 1 |
| 18 | 0x6733f0 | 0x67340b | 7 |
| 19 | 0x67340c | 0x673447 | 15 |
| 20 | 0x673448 | 0x67345b | 5 |
| 21 | 0x67345c | 0x67348f | 13 |
| 22 | 0x673490 | 0x6734cb | 15 |
| 23 | 0x6734cc | 0x6734d7 | 3 |
| 24 | 0x6734d8 | 0x6734df | 2 |
| 25 | 0x6734e0 | 0x6734e7 | 2 |
| 26 | 0x6734e8 | 0x67350b | 9 |
| 27 | 0x67350c | 0x673513 | 2 |
| 28 | 0x673514 | 0x67351b | 2 |
| 29 | 0x67351c | 0x673523 | 2 |
| 30 | 0x673524 | 0x673537 | 5 |
| 31 | 0x673538 | 0x673547 | 4 |
| 32 | 0x673548 | 0x673563 | 7 |
| 33 | 0x673564 | 0x673567 | 1 |
| 34 | 0x673568 | 0x673577 | 4 |
| 35 | 0x673578 | 0x67357b | 1 |
| 36 | 0x67357c | 0x673597 | 7 |
| 37 | 0x673598 | 0x67359f | 2 |
| 38 | 0x6735a0 | 0x6735a7 | 2 |
| 39 | 0x6735a8 | 0x6735d3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 16 | 17 |
| 18 | 19 |
| 27 | 28 |
| 27 | 31 |
| 32 | 33 |
| 39 | 40 |
| 41 | 42 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 50 | 54 |
| 50 | 55 |
| 52 | 56 |
| 50 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 61 | 62 |
| 49 | 63 |
| 63 | 64 |
| 63 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | start_row | typedef JDIMENSION uint |
| parameter | ptr | typedef jvirt_barray_ptr jvirt_barray... |
| parameter | writable | typedef boolean uchar |
| parameter | num_rows | typedef JDIMENSION uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    access_virt_barray["access_virt_barray"]
    None_callee[""]
    access_virt_barray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_barray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_barray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_barray --->|"indirect"| None_callee
    None_callee[""]
    access_virt_barray --->|"indirect"| None_callee
    jzero_far_callee["jzero_far"]
    access_virt_barray -->|"call"| jzero_far_callee
    None_callee[""]
    access_virt_barray --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6732c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x673300` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x67337c` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x67347c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x673500` | Yes | No |  |
| `jzero_far` | `—` | `0x31c700` | `0x673554` | No | Yes | jzero_far |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x673594` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bcf8` | — | — | INDIRECTION | No | Yes |
| `0x8de638` | — | — | DATA | No | Yes |
| `0x672224` | jinit_memory_mgr | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | access_virt_barray | — | WRITE | Yes | Yes |
